int init_bpool(void);
int init_hash(void);

int init_library(void) {
	init_bpool();
	init_hash();
	return 0;
}
