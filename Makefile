CC := gcc
LD := ld
UNIT_TEST_FLAGS := -fprofile-arcs -ftest-coverage --coverage -lgcov
CFLAGS := -c -std=c11 -O0 -Wall -ggdb -MMD -include common.h # -m32
LDFLAGS := -r # -m elf_i386 -nostdlib
OBJ_DIR := output
# COMPILER := $(OBJ_DIR)/MicroNCC
COMPILER := parser
# add your module name here
ALL_PARTS := front lib entry

.PHONY: unit-test count run run-preprocessor clean gdb $(ALL_PARTS)

all: $(COMPILER)

# use your own testcase
# TESTCASE := test/more.c
TESTCASE := test/macro_test.c

include Makefile.build
include $(patsubst %,%/Makefile.part,$(ALL_PARTS))

$(foreach part,$(ALL_PARTS),$(eval $(part): $($(part)_PART_OBJ)))

# final target file: executable file
$(COMPILER): $(foreach part,$(ALL_PARTS),$($(part)_PART_OBJ))
	@$(CC) $^ -o $(COMPILER)

gdb: $(COMPILER)
	@gdb --args $(COMPILER) $(TESTCASE)

run: $(COMPILER)
	@./$(COMPILER) $(TESTCASE)

run-preprocessor: $(COMPILER)
	@./$(COMPILER) -E $(TESTCASE)

clean:
	rm -rf $(OBJ_DIR) *.gcno *.gcda *.gcov

unit-test:clean
	@mkdir -p $(OBJ_DIR)
	@gcc $(foreach part,$(ALL_PARTS), $(shell find "$(part)" -name "*.c")) -include common.h -std=c11 -fno-builtin -fno-stack-protector -ggdb $(UNIT_TEST_FLAGS) -o $(COMPILER)
	@./$(COMPILER);

count:
	@printf "total lines: "
	@find . -name "*.c" -or -name "*.h" -or -name "*.l" -or -name "*.y" | sed "s/\(\.\/test.*\|\.\/front\/lexical.c\|\.\/front\/syntax.c\|\.\/front\/syntax.h\)//g" | xargs cat | wc -l
