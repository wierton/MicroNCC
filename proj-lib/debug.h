#ifndef DEBUG_H
#define DEBUG_H

extern void *watchpoint;

#define WATCH(a) watchpoint = &(a)

/* reset terminal style and color */
#define VT_RESET           "\033[0m"

/*output style*/
#define VT_STYLE_BOLD      "\033[1m"
#define VT_STYLE_DARK      "\033[2m"
#define VT_STYLE_BACK      "\033[3m"
#define VT_STYLE_UNDERLINE "\033[4m"

/*output color*/
#define VT_COLOR_BLACK     "\033[30m"
#define VT_COLOR_RED       "\033[31m"
#define VT_COLOR_GREEN     "\033[32m"
#define VT_COLOR_YELLOW    "\033[33m"
#define VT_COLOR_BLUE      "\033[34m"
#define VT_COLOR_PURPLE    "\033[35m"
#define VT_COLOR_SKYBLUE   "\033[36m"
#define VT_COLOR_WHITE     "\033[37m"
#define VT_COLOR_NORMAL    "\033[38m"


#define ERROR_PREFIX    VT_COLOR_RED    "[ERROR] "    VT_RESET
#define WARNING_PREFIX  VT_COLOR_YELLOW "[WARNING] "  VT_RESET
#define DEBUG_PREFIX    VT_COLOR_BLUE   "[DEBUG] "    VT_RESET


#define veprintf(fmt...) vfprintf (stderr, fmt)
#define eprintf(fmt...) fprintf (stderr, fmt)

#define ASSERT(cond, ...) do {						\
	if(!(cond)) {									\
		eprintf(ERROR_PREFIX __VA_ARGS__);	        \
		abort();									\
	}												\
} while(0)


/* [error] */
#define loge(fmt, ...) do {						\
	eprintf(ERROR_PREFIX fmt, ## __VA_ARGS__);  \
	exit(-1);									\
} while(0)

/* [warning] */
#define logw(fmt, ...) do {							 \
	eprintf(WARNING_PREFIX "%s:%d: " VT_STYLE_BOLD VT_COLOR_WHITE fmt VT_RESET, __func__, __LINE__, ## __VA_ARGS__);	\
} while(0)

/* [info] */
#define logi(...) eprintf(__VA_ARGS__)

/* temporary */
#define logl() \
	eprintf(DEBUG_PREFIX "line: %d, func:%s\n", __LINE__, __func__)


/* [debug] */
#ifdef DEBUG
#  define logd(fmt, ...) \
	eprintf(DEBUG_PREFIX "%s:%d: " fmt, __FILE__, __LINE__, ## __VA_ARGS__)
#else
#  define logd(...) do{}while(0)
#endif

/* [LEVEL_2] */
#ifdef DEBUG2
#  define logd2(fmt, ...) \
	eprintf(DEBUG_PREFIX " %s: %d: " fmt, __FILE__, __LINE__, ## __VA_ARGS__);
#else
#  define logd2(...) do{}while(0)
#endif


#define logC(vt_escape, fmt, ...) \
	eprintf(vt_escape fmt VT_RESET, ##__VA_ARGS__)



/* test template */
#define __TEST_START__(info) \
	eprintf(VT_COLOR_BLUE "[%-5s test] " VT_RESET "func:%s, line:%d...", #info, __func__, __LINE__);

#define __TEST_AVOID__(info, cond)						 \
	if(cond) {											 \
		logC(VT_COLOR_RED, "FAIL\n");					 \
		logw(#cond " should not be true, test failed!"); \
		exit(0);										 \
	}

#define __TEST_EQUAL__(info, a, b)						 \
	if((a) != (b)) {									 \
		logC(VT_COLOR_RED, "FAIL\n");					 \
		logw(#a "=%d <> %d=" #b ", test failed!\n", (int)(a), (int)(b));													\
		exit(0);										 \
	}

#define __TEST_FLOAT_EQUAL__(info, a, b)					 \
	if((a) != (b)) {									 \
		logC(VT_COLOR_RED, "FAIL\n");					 \
		logw(#a "=%f <> %f=" #b ", test failed!\n", (double)(a), (double)(b));													\
		exit(0);										 \
	}

#define __TEST_STR_EQUAL__(info, a, b)					 \
	if(strcmp((a), (b)) != 0) {							 \
		logC(VT_COLOR_RED, "FAIL\n");					 \
		logw( "%s <> %s, test failed!\n", a, b);		 \
		exit(0);										 \
	}

#define __TEST_FAIL__(info) do {						 \
	logC(VT_COLOR_RED, "FAIL\n");						 \
	exit(0);											 \
}while(0);

#define __TEST_ASSERT__(info, cond, ...)				 \
	if(!(cond)) {										 \
		logC(VT_COLOR_RED, "FAIL\n");					 \
		logw(__VA_ARGS__);								 \
		exit(0);										 \
	}

#define __TEST_END__(info) \
	logC(VT_COLOR_GREEN, "PASS\n")



/* state test */
#define STATE_TEST_START       __TEST_START__(state);

#define STATE_TEST_AVOID(cond) __TEST_AVOID__(state, cond);

#define STATE_TEST_EQUAL(a, b) __TEST_EQUAL__(state, a, b);

#define STATE_TEST_END         __TEST_END__(state);


/* unit test */
#define UNIT_TEST_START             __TEST_START__(unit);

#define UNIT_TEST_AVOID(cond)       __TEST_AVOID__(unit, cond);

#define UNIT_TEST_ASSERT(cond, ...) __TEST_ASSERT__(unit, cond, __VA_ARGS__);

#define UNIT_TEST_EQUAL(a, b)       __TEST_EQUAL__(unit, a, b);

#define UNIT_TEST_FLOAT_EQUAL(a, b) __TEST_FLOAT_EQUAL__(unit, a, b);

#define UNIT_TEST_STR_EQUAL(a, b)   __TEST_STR_EQUAL__(unit, a, b);

#define UNIT_TEST_FAIL              __TEST_FAIL__(unit);

#define UNIT_TEST_END               __TEST_END__(unit);


/* some other macro */
#define SAVE_CURSOR()      eprintf("\033[s")
#define LOAD_CURSOR()      eprintf("\033[u")
#define CURSOR_UP(step)    eprintf("\033[%dA", step)
#define CURSOR_DOWN(step)  eprintf("\033[%dB", step)
#define CURSOR_LEFT(step)  eprintf("\033[%dC", step)
#define CURSOR_RIGHT(step) eprintf("\033[%dD", step)

#endif
