#ifndef LIB_BITAPI_H
#define LIB_BITAPI_H

#define DWORD_BITS 32
#define WORD_BITS  16
#define BYTE_BITS  8

#define DWORD_MASK (DWORD_BITS - 1)
#define WORD_MASK  (WORD_BITS - 1)
#define BYTE_MASK  (BYTE_BITS - 1)

#define BIT_LENGTH DWORD_BITS

bool is_split_by_dword(uint32_t st, uint32_t ed);

bool is_aligned_to_dword(uint32_t addr);

bool is_aligned_to_word(uint32_t addr);

bool is_aligned_to_byte(uint32_t addr);

uint32_t align_to_dword(uint32_t addr);

uint32_t align_to_word(uint32_t addr);

uint32_t align_to_byte(uint32_t addr);

uint32_t align_to_nearest_width(uint32_t addr);

uint32_t align_to_nearest_width_by(uint32_t addr, uint32_t size);

uint32_t align_addr_to_bottom(uint32_t addr);

/* return a integer with all 1 in [st, ed), 0 else. */
uint32_t get_mask(uint32_t st, uint32_t ed);

#endif
