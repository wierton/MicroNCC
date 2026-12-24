#include "unit.h"

int init_library(void);
int init_front(void);

// Link the front end without the command-line driver.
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
	return 0;
}
