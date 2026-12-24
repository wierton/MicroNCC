CC := gcc
LD := ld
BRANCH_FLAGS := -fprofile-arcs -ftest-coverage --coverage -lgcov
CFLAGS := -c -I. -std=c11 -D_POSIX_C_SOURCE=200809L -O0 -Wall -MMD -MP -include common.h -ggdb
LDFLAGS := -r
OBJ_DIR := build
COMPILER := ncc
ALL_PARTS := front proj-lib entry mips x86 hosted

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
check: $(COMPILER) stress
	@./test/native.sh
	@$(PYTHON) test/check.py

stress: $(COMPILER)
	@$(PYTHON) test/stress.py

include fuzz/Makefile.part

BOOT_DIR := build/self-bootstrap
BOOT_SOURCES := $(foreach part,$(ALL_PARTS),$($(part)_CFILES))

.PHONY: self-bootstrap
self-bootstrap:
	@$(MAKE) --no-print-directory OBJ_DIR=$(BOOT_DIR)/stage1 \
	    COMPILER=$(BOOT_DIR)/stage1/ncc $(BOOT_DIR)/stage1/ncc
	@$(PYTHON) test/bootstrap.py $(shell $(CC) -print-file-name=crtbegin.o) $(BOOT_SOURCES)
	@NCC="$(abspath $(BOOT_DIR)/stage3/ncc)" ./test/native.sh
	@NCC="$(abspath $(BOOT_DIR)/stage3/ncc)" $(PYTHON) test/check.py
