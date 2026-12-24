#pragma once

#define CHECK(expr)                                                           \
	do {                                                                      \
		if (!(expr)) {                                                        \
			fprintf(stderr, "%s:%d: %s failed\n", __FILE__, __LINE__, #expr); \
			exit(EXIT_FAILURE);                                               \
		}                                                                     \
	} while (0)

#define COUNT_OF(a) (sizeof(a) / sizeof((a)[0]))
#define RUN(test)            \
	do {                     \
		test();              \
		puts("PASS " #test); \
	} while (0)

void test_array(void);
void test_vector(void);
void test_queue(void);
void test_stream(void);
void test_hash(void);
void test_lexical(void);
void test_basic_types(void);
void test_type_system(void);
void test_constant(void);
void test_qualifiers(void);
void test_macro_definitions(void);
void test_macro_expansion(void);
