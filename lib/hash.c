//#include "common.h"

#define TEST_HASH_SIZE 3

typedef int (*hash_func_t)(const uint8_t*, size_t);

hash_func_t hash_func = NULL;

int bkdr_hash(const uint8_t *keybuf, size_t size) {
	int h = 0;
    for(int i = 0; i < size; i++) {
        h = h * 131 + keybuf[i];
    }
    return (h & 0x7FFFFFFF) % HASH_SIZE;
}

int test_hash(const uint8_t *keybuf, size_t size) {
	return bkdr_hash(keybuf, size) % TEST_HASH_SIZE;
}

void hash_init(hash_table_t *ht) {
	memset(ht, 0, sizeof(hash_table_t));
	vector_init(&(ht->full), sizeof(int));
}

void hash_push(hash_table_t *ht, const void *keybuf, size_t size, const void *value) {
	int key = hash_func(keybuf, size);
	if(!ht->pool[key]) vector_push(&(ht->full), &key);

	hash_element_t *he = (hash_element_t *)zalloc(sizeof(hash_element_t));

	he->keybuf = (void *)keybuf;
	he->size = size;
	he->next = ht->pool[key];
	he->value = (void *)value;
	ht->pool[key] = he;
	/**/
}

void *hash_get(hash_table_t *ht, const void *keybuf, size_t size) {
	int key = hash_func(keybuf, size);
	hash_element_t *he = ht->pool[key];
	while(he) {
		if(he->size == size && memcmp(he->keybuf, keybuf, size) == 0) {
			return he->value;
		}
		he = he->next;
	}
	return NULL;
}

void hash_delete(hash_table_t *ht, const void *keybuf, size_t size) {
	int key = hash_func(keybuf, size);
	hash_element_t *he = ht->pool[key];
	hash_element_t *phe = NULL;
	while(he) {
		if(he->size == size && memcmp(he->keybuf, keybuf, size) == 0) {
			// logd("hash delete: %s\n", (char *)keybuf);
			if(phe) phe->next = he->next;
			else ht->pool[key] = he->next;
			break;
		}
		phe = he;
		he = he->next;
	}
}

static void free_hash_slot(hash_element_t *he) {
	while(he) {
		hash_element_t *curhe = he;
		he = he->next;
		free(curhe);
	}
}

/*use vector full to record how many slots are in use*/
void hash_destroy_element(hash_table_t *ht) {
	size_t vec_n = vector_size(&(ht->full));
	if(vec_n * 4 > HASH_SIZE) {
		for(int i = 0; i < HASH_SIZE; i++)
			free_hash_slot(ht->pool[i]);
		memset(&(ht->pool), 0, sizeof(ht->pool));
	}else{
		int *p = ht->full.p;
		for(int i = 0; i < vec_n; i++) {
			free_hash_slot(ht->pool[p[i]]);
			ht->pool[p[i]] = NULL;
		}
	}

	vector_clear(&(ht->full));
}


void hash_free(hash_table_t *ht) {
	hash_destroy_element(ht);
	vector_free(&(ht->full));
}

void free_hash() {

}

int init_hash() {
#ifdef __DEBUG__
	UNIT_TEST_START;
	hash_func = test_hash;

	const char *testcase[] = {
		"\x01", "\x02", "\x03", "\x04", "\x05", "\x06", "\x07",
		"1", ".1", "2", ".2", "3", ".3", "4", ".4", "5", ".5",
		"hello", "world", "!@#$%^&*()", "[]{};':\",.<>", "+-*/",
		"~", "\0", "\x12\x34\x56",
	};

	const int testcase_size = sizeof(testcase)/sizeof(testcase[0]) - 1;

	hash_table_t ht;
	hash_init(&ht);
	for(int i = 0; i < testcase_size; i++) {
		hash_push(&ht, (void *)testcase[i], strlen(testcase[i]), testcase[i + 1]);
	}

	UNIT_TEST_ASSERT(vector_size(&(ht.full)) == TEST_HASH_SIZE, "inconsistent size %lu <> %d.", vector_size(&(ht.full)), TEST_HASH_SIZE);

	for(int i = 0; i < testcase_size; i++) {
		void * val = hash_get(&ht, (void*)testcase[i], strlen(testcase[i]));
		UNIT_TEST_ASSERT(val == (void*)testcase[i + 1], "fail at hash_get, case '%s' at %d\n", testcase[i], i);
	}

	for(int i = 0; i < testcase_size; i++) {
		int j = rand() % testcase_size;
		hash_delete(&ht, (void*)testcase[j], strlen(testcase[j]));
		void * val = hash_get(&ht, (void*)testcase[j], strlen(testcase[j]));
		UNIT_TEST_ASSERT(val == NULL, "fail at hash_delete, case '%s' at %d\n", testcase[j], j);
		hash_push(&ht, (void *)testcase[j], strlen(testcase[j]), testcase[j + 1]);
	}

	hash_destroy_element(&ht);
	for(int i = 0; i < testcase_size; i++) {
		int j = rand() % testcase_size;
		hash_delete(&ht, (void*)testcase[j], strlen(testcase[j]));
	}

	for(int i = 0; i < testcase_size; i++){
		void *val = hash_get(&ht, (void*)testcase[i], strlen(testcase[i]));
		UNIT_TEST_ASSERT(val == NULL, "fail at case '%s'.", testcase[i]);
	}
	
	for(int i = 0; i < HASH_SIZE; i++) {
		UNIT_TEST_ASSERT(ht.pool[i] == NULL, "fail at hash_destroy element.");
	}

	UNIT_TEST_ASSERT(vector_size(&(ht.full)) == 0, "inconsistent size %lu <> 0.", vector_size(&(ht.full)));

	hash_free(&ht);

	UNIT_TEST_END;
#endif

	/*reset hash_func to default hash function*/
	hash_func = bkdr_hash;
	return 0;
}
