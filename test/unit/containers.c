#include "unit.h"

enum { STEPS = 65536 };

void test_array(void) {
	array(int) v;
	array_init(v);
	int expected[STEPS];
	size_t n = 0;
	for (int i = 0; i < STEPS; i++) {
		int value = rand();
		if (rand() % 16 == 0 && n) {
			CHECK(array_pop(v) == expected[--n]);
		} else {
			expected[n++] = value;
			array_push(v, value);
		}
	}
	CHECK(array_size(v) == n);
	CHECK(!memcmp(v, expected, n * sizeof(int)));
	array_free(v);
}

void test_vector(void) {
	vec_t v;
	vector_init(&v, sizeof(int));
	int expected[STEPS];
	size_t n = 0;
	for (int i = 0; i < STEPS; i++) {
		int value = rand();
		if (rand() % 16 == 0 && n) {
			CHECK(*(int *)vector_pop(&v) == expected[--n]);
		} else {
			expected[n++] = value;
			vector_push(&v, &value);
		}
	}
	CHECK(vector_size(&v) == n);
	CHECK(!memcmp(vector_ptr(&v), expected, n * sizeof(int)));
	vector_free(&v);
}

void test_queue(void) {
	queue_t q;
	queue_init(&q, sizeof(int));
	CHECK(queue_pop(&q) == NULL);
	int expected[STEPS];
	size_t head = 0, tail = 0;
	for (int i = 0; i < STEPS || head < tail; i++) {
		if (i >= STEPS || (rand() % 16 == 0 && head < tail)) {
			int *p = queue_pop(&q);
			CHECK(p && *p == expected[head++]);
			free(p);
		} else {
			int value = rand();
			expected[tail++] = value;
			queue_push(&q, &value);
		}
	}
	CHECK(queue_size(&q) == 0);
}

void test_stream(void) {
	stream_t stream;
	stream_init(&stream);
	uint8_t bytes[256];
	for (int i = 0; i < 256; i++)
		bytes[i] = i;
	for (size_t pos = 0; pos < sizeof(bytes);) {
		size_t n = 1 + rand() % (sizeof(bytes) - pos);
		stream_write(&stream, bytes + pos, n);
		pos += n;
		CHECK(stream_tell(&stream) == pos);
	}
	CHECK(!memcmp(stream_ptr(&stream), bytes, sizeof(bytes)));
	stream_free(&stream);
}

extern int (*hash_func)(const uint8_t *, size_t);
int bkdr_hash(const uint8_t *, size_t);

static int collide(const uint8_t *key, size_t size) { return bkdr_hash(key, size) % 3; }

void test_hash(void) {
	const char *testcase[] = {
		"\x01", "\x02", "\x03", "\x04",			"\x05",	 "\x06",	   "\x07",
		"1",	".1",	"2",	".2",			"3",	 ".3",		   "4",
		".4",	"5",	".5",	"hello",		"world", "!@#$%^&*()", "[]{};':\",.<>",
		"+-*/", "~",	"\0",	"\x12\x34\x56",
	};

	hash_func = collide;
	hash_table_t ht;
	hash_init(&ht);
	size_t n = COUNT_OF(testcase) - 1;
	for (size_t i = 0; i < n; i++)
		hash_push(&ht, testcase[i], strlen(testcase[i]), testcase[i + 1]);
	CHECK(vector_size(&ht.full) == 3);
	for (size_t i = 0; i < n; i++) {
		const char *key = testcase[i];
		CHECK(hash_get(&ht, key, strlen(key)) == testcase[i + 1]);
		hash_delete(&ht, key, strlen(key));
		CHECK(hash_get(&ht, key, strlen(key)) == NULL);
		hash_push(&ht, key, strlen(key), testcase[i + 1]);
	}
	hash_destroy_element(&ht);
	for (size_t i = 0; i < n; i++) {
		hash_delete(&ht, testcase[i], strlen(testcase[i]));
		CHECK(hash_get(&ht, testcase[i], strlen(testcase[i])) == NULL);
	}
	for (int i = 0; i < HASH_SIZE; i++)
		CHECK(!ht.pool[i]);
	CHECK(vector_size(&ht.full) == 0);
	hash_free(&ht);
	hash_func = bkdr_hash;
}
