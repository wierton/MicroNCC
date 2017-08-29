#ifndef FRONT_CONSTANT_H
#define FRONT_CONSTANT_H

#include "elf/elfio.h"

typedef struct exp_value_t {
	union {
		/* width: for copy */
		int8_t  _8;
		int16_t _16;
		int32_t _32;
		int64_t _64;
		/* type: for calculation */
		int8_t    i8;
		uint8_t   u8;
		int16_t   i16;
		uint16_t  u16;
		int32_t   i32;
		uint32_t  u32;
		int64_t   i64;
		uint64_t  u64;
		float     f32;
		double    f64;
		uintptr_t addr;
		char*	  string;
		symbol_t*    sym;
	};
} exp_value_t;


char *value_format(int bt, exp_value_t value);

#endif
