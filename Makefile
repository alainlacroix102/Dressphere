PYTHON   ?= .venv/bin/python
CROSS    ?= mips-linux-gnu-
# FFX-2 game code was built as C++ with Sony EE-GCC 2.9 (see README).
COMPILER ?= ee-gcc2.9-991111
CC1      := $(firstword $(wildcard tools/compilers/$(COMPILER)/lib/gcc-lib/ee/*/cc1plus))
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

CPPFLAGS := -undef -nostdinc -P -Iinclude -Isrc -D__GNUC__=2 -D__mips__ -D__cplusplus=1 -D_LANGUAGE_C_PLUS_PLUS
CC1FLAGS := -quiet -O2 -G0
ASFLAGS  := -EL -march=r5900 -mabi=eabi -G0 -no-pad-sections -Iinclude

C_SRCS   := $(shell find src -name '*.c' 2>/dev/null)
ASM_SRCS := $(shell find asm/data -name '*.s' 2>/dev/null)
OBJS     := $(C_SRCS:%.c=$(BUILD)/%.o) $(ASM_SRCS:%.s=$(BUILD)/%.o)

.PHONY: all check split progress syscalls clean

all: $(ROM)

check: $(ROM)
	@cmp -s $(ROM) $(BASEROM) && echo "OK: $(ROM) matches $(BASEROM)" || \
	  { echo "MISMATCH: $(ROM) differs from $(BASEROM)"; exit 1; }

NONMATCH := $(shell find asm/nonmatchings -name '*.s' 2>/dev/null)
$(BUILD)/src/main.o: $(NONMATCH) include/common.h include/include_asm.h include/labels.inc

$(BUILD)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CPP) $(CPPFLAGS) $< -o $(BUILD)/$*.i
	$(CC1) $(CC1FLAGS) $(BUILD)/$*.i -o $(BUILD)/$*.s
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
