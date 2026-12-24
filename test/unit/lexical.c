#include "unit.h"

char *register_string(const char *);
int next_number(char **, int);

void test_lexical(void) {
	const char *ss[] = {
		"\"Hello World!\"",
		"\"prefix\"\"\\n\\r\\t\\\\suffix\"",
		"\"prefix\" \r\n  \t  \"suffix\"",
		"\"pre\\\"fix\"  \t\n \"suf\\\"fix\"",
		"\"\\x48\\x65\\x6c\\x6c\\x6f\\x20\\x57\\x6f\\x72\\x6c\\x64\\x21\"",
		"\"\\0110\\0145\\0154\\0154\\0157\\040\\0127\\0157\\0162\\0154\\0144\\041\""};
	const char *ans[] = {"Hello World!",	 "prefix\n\r\t\\suffix", "prefixsuffix",
						 "pre\"fixsuf\"fix", "Hello World!",		 "Hello World!"};

	for (size_t i = 0; i < COUNT_OF(ss); i++) {
		char *decoded = register_string(ss[i]);
		CHECK(!strcmp(decoded, ans[i]));
		free(decoded);
	}

	const char *ns[] = {
		"12345678", "98765432", "87654321", "7654321", "7fa", "6ffaewr",
	};

	const int nas[] = {
		01234567, 12345678, 0x12345678, 00, 98765432, 0x98765432, 00, 87654321, 0x87654321,
		07654321, 7654321,	0x7654321,	07, 7,		  0x7fa,	  06, 6,		0x6ffae,
	};

	const int bases[] = {8, 10, 16};
	for (size_t i = 0; i < COUNT_OF(ns); i++) {
		for (size_t j = 0; j < COUNT_OF(bases); j++) {
			char *p = (char *)ns[i];
			CHECK((unsigned)next_number(&p, bases[j]) == (unsigned)nas[3 * i + j]);
		}
	}
}
