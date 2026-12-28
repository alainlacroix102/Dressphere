PYTHON   ?= .venv/bin/python
CROSS    ?= mips-linux-gnu-
# FFX-2 game code was built with Sony EE-GCC 2.9-ee-991111-01, mostly as C (see README).
# (991111 gives identical code except that it does not pad div.s with nops.)
COMPILER ?= ee-gcc2.9-991111-01
CC1      := $(firstword $(wildcard tools/compilers/$(COMPILER)/lib/gcc-lib/ee/*/cc1))
CC1PLUS  := $(firstword $(wildcard tools/compilers/$(COMPILER)/lib/gcc-lib/ee/*/cc1plus))
CPP      := cpp
AS       := $(CROSS)as
LD       := $(CROSS)ld
OBJCOPY  := $(CROSS)objcopy

TARGET   := SLUS_206.72
BUILD    := build
LDSCRIPT := $(BUILD)/$(TARGET).ld
ELF      := $(BUILD)/$(TARGET).elf
ROM      := $(BUILD)/$(TARGET).rom
BASEROM  := iso/$(TARGET).rom

CPPFLAGS := -undef -nostdinc -P -Iinclude -Isrc -D__GNUC__=2 -D__mips__ -D_LANGUAGE_C
CC1FLAGS := -quiet -O2 -G0
ASFLAGS  := -EL -march=r5900 -mabi=eabi -G0 -no-pad-sections -Iinclude

# src/strcat.c is spliced into main.s, not linked as its own object
# src/*/*.inc.c are included by src/main.c (one translation unit)
C_SRCS   := $(filter-out src/strcat.c %.inc.c,$(shell find src -name '*.c' 2>/dev/null))
ASM_SRCS := $(shell find asm/data -name '*.s' 2>/dev/null)
OBJS     := $(C_SRCS:%.c=$(BUILD)/%.o) $(ASM_SRCS:%.s=$(BUILD)/%.o)

.PHONY: all check split progress syscalls clean

all: $(ROM)

check: $(ROM)
	@cmp -s $(ROM) $(BASEROM) && echo "OK: $(ROM) matches $(BASEROM)" || \
	  { echo "MISMATCH: $(ROM) differs from $(BASEROM)"; exit 1; }

NONMATCH := $(shell find asm/nonmatchings -name '*.s' 2>/dev/null)
$(BUILD)/src/main.o: $(NONMATCH) $(shell find src -name '*.inc.c') $(wildcard include/*.h) include/labels.inc tools/fix_cc_asm.py config/align_jumps.txt tools/splice_eh.py config/eh_functions.txt src/cxx.cpp config/cxx_splice.txt config/fp_functions.txt config/o1_functions.txt src/strcat.c config/strcat_splice.txt

$(BUILD)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CPP) $(CPPFLAGS) $< -o $(BUILD)/$*.i
	@# independent compiles of the same file, run together; each must succeed
	$(CC1) $(CC1FLAGS) $(BUILD)/$*.i -o $(BUILD)/$*.s & a=$$!; \
	$(CC1) $(CC1FLAGS) -fexceptions $(BUILD)/$*.i -o $(BUILD)/$*.eh.s >/dev/null 2>&1 & b=$$!; \
	$(CC1) -quiet -O1 -G0 -fno-omit-frame-pointer $(BUILD)/$*.i -o $(BUILD)/$*.fp.s >/dev/null 2>&1 & c=$$!; \
	$(CC1) -quiet -O1 -G0 -fschedule-insns2 $(BUILD)/$*.i -o $(BUILD)/$*.o1.s >/dev/null 2>&1 & d=$$!; \
	r=0; for p in $$a $$b $$c $$d; do wait $$p || r=1; done; exit $$r
	python3 tools/splice_eh.py $(BUILD)/$*.s $(BUILD)/$*.eh.s config/eh_functions.txt
	$(if $(filter src/main,$*),$(CC1PLUS) $(CC1FLAGS) -fexceptions src/cxx.cpp -o $(BUILD)/$*.cxx.s)
	$(if $(filter src/main,$*),python3 tools/splice_eh.py $(BUILD)/$*.s $(BUILD)/$*.cxx.s config/cxx_splice.txt 8000000)
	$(if $(filter src/main,$*),$(CPP) $(CPPFLAGS) src/strcat.c -o $(BUILD)/$*.strcat.i)
	$(if $(filter src/main,$*),$(CC1) $(CC1FLAGS) $(BUILD)/$*.strcat.i -o $(BUILD)/$*.strcat.s)
	$(if $(filter src/main,$*),python3 tools/splice_eh.py $(BUILD)/$*.s $(BUILD)/$*.strcat.s config/strcat_splice.txt 5000000)
	python3 tools/splice_eh.py $(BUILD)/$*.s $(BUILD)/$*.fp.s config/fp_functions.txt 7000000
	python3 tools/splice_eh.py $(BUILD)/$*.s $(BUILD)/$*.o1.s config/o1_functions.txt 6000000
	python3 tools/fix_cc_asm.py $(BUILD)/$*.s
	$(AS) $(ASFLAGS) $(BUILD)/$*.s -o $@

$(BUILD)/%.o: %.s
	@mkdir -p $(dir $@)
	$(AS) $(ASFLAGS) $< -o $@

$(ELF): $(OBJS) $(LDSCRIPT)
	$(LD) -EL -T $(LDSCRIPT) -T config/linker_script_extra.ld \
	  -T $(BUILD)/undefined_funcs_auto.txt -T $(BUILD)/undefined_syms_auto.txt \
	  -Map $(BUILD)/$(TARGET).map --no-check-sections -o $@

$(ROM): $(ELF)
	$(OBJCOPY) -O binary --gap-fill=0x00 $< $@

split:
	$(PYTHON) -m splat split ffx2.yaml
	python3 tools/fix_vu_asm.py asm
	python3 tools/patch_ld.py $(LDSCRIPT)
	sed -i 's/^\.macro jlabel label, visibility=local/.macro jlabel label, visibility=global/' include/labels.inc include/macro.inc

syscalls:
	python3 tools/identify_syscalls.py config/syms/ps2sdk_syscallnr.h > config/syms/syscalls.txt

progress:
	python3 tools/progress.py

clean:
	rm -rf $(BUILD)/src $(BUILD)/asm $(ELF) $(ROM)
