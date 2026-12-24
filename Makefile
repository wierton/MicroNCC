CC := gcc
LD := ld
BRANCH_FLAGS := -fprofile-arcs -ftest-coverage --coverage -lgcov
CFLAGS := -c -I. -std=c11 -D_POSIX_C_SOURCE=200809L -O0 -Wall -MMD -MP -include common.h -ggdb
LDFLAGS := -r
OBJ_DIR := build
COMPILER := ncc
ALL_PARTS := front proj-lib entry mips x86

.PHONY: branch-cover count run run-preprocessor clean gdb $(ALL_PARTS)

all: $(COMPILER)

TESTCASE ?= test/runtime/native.c

include Makefile.build
include $(patsubst %,%/Makefile.part,$(ALL_PARTS))

$(foreach part,$(ALL_PARTS),$(eval $(part): $($(part)_PART_OBJ)))

# final target file: executable file
$(COMPILER): $(foreach part,$(ALL_PARTS),$($(part)_PART_OBJ))
	@$(CC) $^ -o $(COMPILER)

gdb: $(COMPILER)
	@gdb --args $(COMPILER) $(TESTCASE) -o $(OBJ_DIR)/a.o

run: $(COMPILER)
	@./$(COMPILER) $(TESTCASE) -o $(OBJ_DIR)/a.out
	@./$(OBJ_DIR)/a.out

run-preprocessor: $(COMPILER)
	@./$(COMPILER) -E $(TESTCASE)

clean:
	rm -rf $(OBJ_DIR) $(COMPILER) *.gcno *.gcda *.gcov

clear:
	@for i in $$(seq 0 100);do echo ;done

branch-cover:clean
	@mkdir -p $(OBJ_DIR)
	@gcc $(foreach part,$(ALL_PARTS), $(shell find "$(part)" -name "*.c")) -include common.h -std=c11 -D_POSIX_C_SOURCE=200809L $(BRANCH_FLAGS) -o $(COMPILER)
	@./$(COMPILER)

count:
	@printf "total lines: "
	@find . -name "*.c" -or -name "*.h" -or -name "*.l" -or -name "*.y" | sed "s/\(\.\/test.*\|\.\/front\/lexical.c\|\.\/front\/syntax.c\|\.\/front\/syntax.h\)//g" | xargs cat | wc -l

.PHONY: check stress
check: $(COMPILER) stress check-unit
	@./test/native.sh
	@$(PYTHON) test/check.py

stress: $(COMPILER)
	@$(PYTHON) test/stress.py

include smoke/Makefile.part

BOOT_DIR := build/self-bootstrap
BOOT_NCC := $(abspath $(BOOT_DIR)/stage3/ncc)
BOOT_SMOKE_FLAGS = --ncc "$(BOOT_NCC)" --generator "$(FUZZ_GEN)" --jobs $(JOBS) --cc "$(REF_CC)"
BOOT_SOURCES := $(sort $(foreach part,$(ALL_PARTS),$($(part)_CFILES)))
BOOT_OBJECTS := $(BOOT_SOURCES:.c=.o)
BOOT_LIB := /usr/lib/x86_64-linux-gnu

include test/unit/Makefile.part

.PHONY: self-bootstrap
self-bootstrap: $(FUZZ_GEN)
	@$(MAKE) --no-print-directory OBJ_DIR=$(BOOT_DIR)/stage1 \
	    COMPILER=$(BOOT_DIR)/stage1/ncc $(BOOT_DIR)/stage1/ncc
	@set -e; for stage in $(BOOT_DIR)/stage1 $(BOOT_DIR)/stage2 $(BOOT_DIR)/stage3; do \
		mkdir -p "$$stage"; \
		test -d "$$stage/sysroot" || ln -s ../../../sysroot "$$stage/sysroot"; \
	done
	@set -e; \
	crt=$$(dirname "$$($(CC) -print-file-name=crtbegin.o)"); \
	prev=$(BOOT_DIR)/stage1; \
	for stage in $(BOOT_DIR)/stage2 $(BOOT_DIR)/stage3; do \
		mkdir -p $(addprefix $$stage/,$(sort $(dir $(BOOT_SOURCES)))); \
		for f in $(BOOT_SOURCES); do \
			echo "$$prev/ncc  $$f -> $$stage"; \
			out=$$stage/$${f%.c}; \
			printf '%s\n' '#define _POSIX_C_SOURCE 200809L' '#define __STDC_VERSION__ 201112L' \
			    '#include "common.h"' "#include \"$$f\"" > "$$out.c"; \
			"$$prev/ncc" -S -I. -I"$${f%/*}" -Isysroot/include/x86/asm -Isysroot/include "$$out.c" -o "$$out.s"; \
			$(AS) --64 "$$out.s" -o "$$out.o"; \
		done; \
		$(LD) -dynamic-linker /lib64/ld-linux-x86-64.so.2 -o "$$stage/ncc" \
		    $(BOOT_LIB)/crt1.o $(BOOT_LIB)/crti.o "$$crt/crtbegin.o" \
		    $(addprefix $$stage/,$(BOOT_OBJECTS)) -lc "$$crt/crtend.o" $(BOOT_LIB)/crtn.o; \
		prev=$$stage; \
	done
	@set -e; for f in $(BOOT_OBJECTS) ncc; do \
		cmp "$(BOOT_DIR)/stage2/$$f" "$(BOOT_DIR)/stage3/$$f"; \
	done
	@echo "Fixed point verified for $(words $(BOOT_OBJECTS)) objects and ncc"
	@$(CC) $(UNIT_FLAGS) $(UNIT_SRC) $(BOOT_UNIT_OBJECTS) -o $(BOOT_DIR)/stage3/unit
	@$(BOOT_DIR)/stage3/unit
	@NCC="$(BOOT_NCC)" ./test/native.sh
	@NCC="$(BOOT_NCC)" $(PYTHON) test/check.py -v
	@$(PYTHON) smoke/run.py 180 --seed 0 --depth 5 --profile all $(BOOT_SMOKE_FLAGS)
	@$(PYTHON) smoke/run.py 5 --seed 0 --depth 1 --profile layout $(BOOT_SMOKE_FLAGS)
	@$(PYTHON) smoke/run.py 120 --seed 0 --depth 5 --profile layout $(BOOT_SMOKE_FLAGS)
