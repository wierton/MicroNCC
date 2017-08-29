#include "bitapi.h"


uint32_t align_to(uint32_t addr, uint32_t align) {
	if(align == 0) return addr;

	ASSERT(((align - 1) & align) == 0, "should be aligned to the power of 2\n");

	uint32_t new_addr = (addr + align - 1) & (~(align - 1));
	return new_addr;
}

bool is_split_by_word(uint32_t st, uint32_t ed) {
	return (st & ~WORD_MASK) != (ed & ~WORD_MASK);
}

bool is_aligned_to_word(uint32_t addr) {
	return !( addr & WORD_MASK );
}

bool is_aligned_to_hword(uint32_t addr) {
	return !( addr & HWORD_MASK );
}

bool is_aligned_to_byte(uint32_t addr) {
	return !( addr & BYTE_MASK );
}

uint32_t align_to_word(uint32_t addr) {
	return (addr + WORD_MASK) & (~ WORD_MASK);
}

uint32_t align_to_hword(uint32_t addr) {
	return (addr + HWORD_MASK) & (~ HWORD_MASK);
}

uint32_t align_to_byte(uint32_t addr) {
	return (addr + BYTE_MASK) & (~ BYTE_MASK);
}

uint32_t align_to_nearest_width(uint32_t addr) {
	if(addr <= BYTE_BITS)
		return align_to_byte(addr);
	else if(addr <= HWORD_BITS)
		return align_to_hword(addr);
	else
		return align_to_word(addr);
}

uint32_t align_to_nearest_width_by(uint32_t addr, uint32_t size) {
	if(size <= BYTE_BITS)
		return align_to_byte(addr);
	else if(size <= HWORD_BITS)
		return align_to_hword(addr);
	else
		return align_to_word(addr);
}

uint32_t align_addr_to_bottom(uint32_t addr) {
	return addr & (~ ( BIT_LENGTH - 1 ) );
}

/* return a integer with all 1 in [st, ed), 0 else. */
uint32_t get_mask(uint8_t st, uint8_t ed) {
	return ( ( (1 << (ed - 1) ) << 1) - 1 ) & ( ~( (1 << st) - 1 ) );
}

/* write [1, 31] bytes */
void write_bits(void *p, uint32_t val, uint32_t bits_offset, uint32_t bits_size) {
	uint32_t *buf = (uint32_t *)p;

	uint32_t mask = get_mask(bits_offset, bits_offset + bits_size);

	*buf = (*buf & ~mask) | ( (val << bits_offset) & mask);
}
