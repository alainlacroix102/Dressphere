PYTHON ?= .venv/bin/python

.PHONY: split progress syscalls
split:
	$(PYTHON) -m splat split ffx2.yaml

syscalls:
	python3 tools/identify_syscalls.py config/syms/ps2sdk_syscallnr.h > config/syms/syscalls.txt

progress:
	python3 tools/progress.py
