#ifndef COMMON_H
#define COMMON_H

/* some common macro will be defined in this file  */

#define __DEBUG__
#define __DEBUG_LEVEL_2__
#define DEBUG_MODULE "front/seman.c"

#define __32__

/* some common header files will be included here. */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <assert.h>
#include <stdarg.h>
#include <malloc.h>

/*since bool isn't valid datatype in c*/
/*define some basic type*/
#define true 1
#define false 0
#define INT_MAX 2147483647
#define UINT_MAX 0xFFFFFFFF 

//#define __DEBUG_LEX__

/*common header files*/
#include "lib/debug.h"
#include "lib/vector.h"
#include "lib/bpool.h"
#include "lib/strop.h"
#include "lib/hash.h"
#include "lib/queue.h"
#include "entry/opt.h"

#define MAKE_WORD(a, b) ((a) << 8 | b)
#define WORD_PART1(a) (((a) >> 8) & 0xff)
#define WORD_PART2(a) ((a) & 0xff)

#define MAKE_DWORD2(a, b) ((a) << 16 | (b))
#define MAKE_DWORD4(a, b, c, d) ((a) << 24 | (b) << 16 | (c) << 8 | (d))
#define DWORD2_PART1(a) (((a)>>16) & 0xffff)
#define DWORD2_PART2(a) ((a) & 0xffff)
#define DWORD4_PART1(a) (((a)>>24) & 0xff)
#define DWORD4_PART2(a) (((a)>>16) & 0xff)
#define DWORD4_PART3(a) (((a)>> 8) & 0xff)
#define DWORD4_PART4(a) ((a) & 0xff)

#endif
 
#ifndef DEBUG_H
#define DEBUG_H

#include "error.h"

/*output style*/
#define YYLOG_STYLE_NORMAL    "0"
#define YYLOG_STYLE_BOLD      "1"
#define YYLOG_STYLE_DARK      "2"
#define YYLOG_STYLE_BACK      "3"
#define YYLOG_STYLE_UNDERLINE "4"

/*output color*/
#define YYLOG_COLOR_BLACK    "30"
#define YYLOG_COLOR_RED      "31"
#define YYLOG_COLOR_GREEN    "32"
#define YYLOG_COLOR_YELLOW   "33"
#define YYLOG_COLOR_BLUE     "34"
#define YYLOG_COLOR_PURPLE   "35"
#define YYLOG_COLOR_SKYBLUE  "36"
#define YYLOG_COLOR_WHITE    "37"
#define YYLOG_COLOR_NORMAL   "38"

#define veprintf(fmt...) vfprintf (stderr, fmt)
#define eprintf(fmt...) fprintf (stderr, fmt)

#define loge(fmt, ...) do {\
	eprintf("\033[" YYLOG_STYLE_BOLD ";" YYLOG_COLOR_RED "m" fmt "\033[0m", ## __VA_ARGS__); \
	exit(-1); \
} while(0)

#define logw(fmt, ...) do { \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_YELLOW "m[WARNING] \033[0m" "%s:%d: " "\033[" YYLOG_STYLE_BOLD ";" YYLOG_COLOR_WHITE "m" fmt "\033[0m", __func__, __LINE__, ## __VA_ARGS__); \
} while(0)

#ifdef DEBUG_MODULE
#define logi(...) do { \
	if(strcmp(__FILE__, DEBUG_MODULE) == 0) { \
		eprintf(__VA_ARGS__); \
	} \
} while(0)
#else
#define logi(...) eprintf(__VA_ARGS__)
#endif

#define logl() \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_BLUE "m[DEBUG] \033[0m" "line: %d, func:%s\n", __LINE__, __func__)

#ifdef __DEBUG__
#define logd(fmt, ...) \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_BLUE "m[DEBUG] \033[0m" "%s:%d: " fmt, __func__, __LINE__, ## __VA_ARGS__)
#else
#define logd(...) do{}while(0)
#endif

#ifdef __DEBUG_LEVEL_2__
#ifdef DEBUG_MODULE
#define logd2(fmt, ...) do {\
	if(strcmp(__FILE__, DEBUG_MODULE) == 0) { \
		eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_BLUE "m[DEBUG]\033[0m %s: %d: " fmt, __FILE__, __LINE__, ## __VA_ARGS__); \
	} \
}while(0)
#else
#define logd2(fmt, ...) \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_BLUE "m[DEBUG]\033[0m %s: %d: " fmt, __FILE__, __LINE__, ## __VA_ARGS__);
#endif
#else
#define logd2(...) do{}while(0)
#endif

#ifdef __DEBUG_LEVEL_2__
#ifdef DEBUG_MODULE
#define logdw(fmt, ...) do { \
	if(strcmp(__FILE__, DEBUG_MODULE) == 0) { \
		eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_YELLOW "m[DEBUG] \033[0m" "%s:%d:\n\t" "\033[" YYLOG_STYLE_BOLD ";" YYLOG_COLOR_WHITE "m" fmt "\033[0m", __func__, __LINE__, ## __VA_ARGS__); \
	} \
} while(0)
#else
#define logdw(fmt, ...) \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_YELLOW "m[DEBUG] \033[0m" "%s:%d:\n\t" "\033[" YYLOG_STYLE_BOLD ";" YYLOG_COLOR_WHITE "m" fmt "\033[0m", __func__, __LINE__, ## __VA_ARGS__)
#endif
#else
#define logdw(...) do {} while(0)
#endif

#define logG(...) do { \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_GREEN "m"); \
	eprintf(__VA_ARGS__); \
	eprintf("\033[0m"); \
} while(0)

#define logR(...) do { \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_RED "m"); \
	eprintf(__VA_ARGS__); \
	eprintf("\033[0m"); \
} while(0)


#define __TEST_START__(info)\
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_BLUE "m[%-5s test]\033[0m func:%s, line:%d...", #info, __func__, __LINE__);

#define __TEST_AVOID__(info, cond) \
	if(cond) {\
		logR("FAIL\n"); \
		logw(#cond " should not be true, test failed!"); \
		exit(0); \
	}

#define __TEST_EQUAL__(info, a, b) \
	if((a) != (b)) {\
		logR("FAIL\n"); \
		logw(#a " <> " #b ", test failed!\n"); \
		exit(0); \
	}

#define __TEST_STR_EQUAL__(info, a, b) \
	if(strcmp((a), (b)) != 0) {\
		logR("FAIL\n"); \
		logw( "%s <> %s, test failed!\n", a, b); \
		exit(0); \
	}

#define __TEST_FAIL__(info) do {\
	logR("FAIL\n"); \
	exit(0); \
}while(0);

#define __TEST_ASSERT__(info, cond, ...) \
	if(!(cond)) { \
		logR("FAIL\n"); \
		logw(__VA_ARGS__); \
		exit(0); \
	}

#define __TEST_END__(info) \
	logG("PASS\n");


#define STATE_TEST_START \
	__TEST_START__(state);

#define STATE_TEST_AVOID(cond) \
	__TEST_AVOID__(state, cond);

#define STATE_TEST_EQUAL(a, b) \
	__TEST_EQUAL__(state, a, b);

#define STATE_TEST_END \
	__TEST_END__(state);



#define UNIT_TEST_START \
	__TEST_START__(unit);

#define UNIT_TEST_AVOID(cond) \
	__TEST_AVOID__(unit, cond);

#define UNIT_TEST_ASSERT(cond, ...) \
	__TEST_ASSERT__(unit, cond, __VA_ARGS__);

#define UNIT_TEST_EQUAL(a, b) \
	__TEST_EQUAL__(unit, a, b);

#define UNIT_TEST_STR_EQUAL(a, b) \
	__TEST_STR_EQUAL__(unit, a, b);

#define UNIT_TEST_FAIL \
	__TEST_FAIL__(unit);

#define UNIT_TEST_END \
	__TEST_END__(unit);

#endif

int main() {
	__FILE__; // just for test
	UNIT_TEST_START;
	UNIT_TEST_EQUAL(1, 1);
#if defined(COMMON_H) && defined __DEBUG__ && (1+2*3/2)
	eprintf("hello");
	for(int i = 0; i < 10; i++) {
		UNIT_TEST_ASSERT(i == i, "this should be true");
	}
#endif

#if 0
	logw("world");
#else
#  warning "warning test"
#  warning "warning test"
#  warning "warning test"
#  warning "warning test"
	logdw("hello world");
#endif
	UNIT_TEST_END;
}

#  error "error test"
int a;
#  error "error test"
int b;
#  error "error test"
int c;
