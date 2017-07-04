#ifndef COMMON_H
#define COMMON_H

/* some common macro will be defined in this file  */

#define __DEBUG__
// #define __DEBUG_2__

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
typedef int off_t;
typedef unsigned char bool;

#define true 1
#define false 0
#define INT_MAX 2147483647
#define UINT_MAX 0xFFFFFFFF 



/*common header files*/
#include "lib/debug.h"
#include "lib/vector.h"
#include "lib/bpool.h"
#include "lib/strop.h"
#include "lib/hash.h"
#include "lib/queue.h"
#include "entry/opt.h"

#define MAX(a, b) ((a) > (b) ? (a) : (b))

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

#define ASSERT(cond, ...) do {		\
	if(!(cond)) {						\
		fprintf(stderr, __VA_ARGS__);	\
		exit(-1);						\
	}									\
} while(0)


/* finite state machine */
#define GOTO(s) goto _state_ ## s
#define STATE(s) _state_ ## s:

#endif
