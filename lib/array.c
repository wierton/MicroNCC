#include "array.h"


int init_array()
{
#ifdef __DEBUG__
	UNIT_TEST_START;

	array(int) v;

	const int test_size = 65536;
	int ans[test_size], pans = 0, num;
	array_init(v);
	for(int i = 0; i < test_size; i++) {
		num = rand();
		if(rand()%16==0 && pans > 0) {
			pans --;
			array_pop(v);
		}else{
			ans[pans++] = num;
			array_push(v, num);
		}
	}

	/*test push operation*/
	for(int i = 0; i < pans; i++) {
		UNIT_TEST_ASSERT(v[i] == ans[i], \
			"\nfail at case #%d, should be '%d' but got '%d'", i, ans[i], v[i]);
	}

	UNIT_TEST_ASSERT(pans == array_size(v), \
			"\ntest failed: inconsistent array size..");
	array_free(v);
	UNIT_TEST_END;

#endif
	return 0;
}
