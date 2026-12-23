#ifndef COMMON_H
#define COMMON_H

/* some common macros will be defined in this file  */

// #define YYDEBUG 1
// #define DEBUG
// #define DEBUG2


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
typedef int ncc_offset_t;
typedef unsigned char bool;

#define true 1
#define false 0
#define INT_MAX 2147483647
#define UINT_MAX 0xFFFFFFFF 

/* some struct */
typedef struct node_t node_t;
typedef struct type_t type_t;
typedef struct reg_info_t reg_info_t;

/*common header files*/
#include "proj-lib/debug.h"
#include "proj-lib/vector.h"
#include "proj-lib/bpool.h"
#include "proj-lib/strop.h"
#include "proj-lib/hash.h"
#include "proj-lib/stream.h"
#include "proj-lib/bitapi.h"
#include "proj-lib/queue.h"
#include "proj-lib/list.h"
#include "proj-lib/array.h"
#include "proj-lib/trie.h"
#include "front/scope.h"
#include "front/node.h"
#include "entry/opt.h"
#include "mem/mem.h"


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

int __attribute__((noinline)) set_break();

/* finite state machine */
#define GO(s) goto _state_ ## s
#define STATE(s) _state_ ## s:

#endif
