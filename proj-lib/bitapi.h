#ifndef LIB_BITAPI_H
#define LIB_BITAPI_H

#define DWORD_BITS 64

#define WORD_POWER   5
#define HWORD_POWER  4
#define BYTE_POWER   3

#define WORD_BITS   (1 << WORD_POWER)
#define HWORD_BITS  (1 << HWORD_POWER)
#define BYTE_BITS   (1 << BYTE_POWER)

#define WORD_BYTES  (WORD_BITS  / BYTE_BITS)
#define HWORD_BYTES (HWORD_BITS / BYTE_BITS)
#define BYTE_BYTES  (BYTE_BITS  / BYTE_BITS)

#define WORD_MASK   (WORD_BITS - 1)
#define HWORD_MASK  (HWORD_BITS - 1)
#define BYTE_MASK   (BYTE_BITS - 1)

#define BIT_LENGTH DWORD_BITS

uint32_t align_to(uint32_t addr, uint32_t align);

bool is_split_by_word(uint32_t st, uint32_t ed); 

bool is_aligned_to_word(uint32_t addr); 

bool is_aligned_to_hword(uint32_t addr); 

bool is_aligned_to_byte(uint32_t addr); 

uint32_t align_to_word(uint32_t addr); 

uint32_t align_to_hword(uint32_t addr); 

uint32_t align_to_byte(uint32_t addr); 

uint32_t align_to_nearest_width(uint32_t addr); 

uint32_t align_to_nearest_width_by(uint32_t addr, uint32_t size); 

uint32_t align_addr_to_bottom(uint32_t addr); 

/* return a integer with all 1 in [st, ed);, 0 else. */
uint32_t get_mask(uint8_t st, uint8_t ed); 

/* write [1, 31] bytes */
void write_bits(void *p, uint32_t val, uint32_t bits_offset, uint32_t bits_size); 

#endif
