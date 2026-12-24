#include "unit.h"

int init_library(void);
int init_front(void);

// The legacy type tables describe the MIPS32 data model.
char *global_current_filename = "<unit>";
bool get_cmd_onoff(int arg) { return arg == CmdMipsTarget; }

int main(void) {
	srand(1);
	init_library();
	RUN(test_array);
	RUN(test_vector);
	RUN(test_queue);
	RUN(test_stream);
	RUN(test_hash);
	init_front();
	RUN(test_lexical);
	RUN(test_basic_types);
	RUN(test_type_system);
	RUN(test_constant);
	RUN(test_qualifiers);
	RUN(test_macro_definitions);
	RUN(test_macro_expansion);
	return 0;
}
