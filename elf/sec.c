#include "elfio.h"


void elfsec_init(section_t *this) {
	memset(this, 0, sizeof(section_t));
	elfsec_init_content(this);
}

void elfsec_init_content(section_t *this) {
	list_init(this->rels);
	list_init(this->symbols);

	stream_init(&this->content);
	if(this->sh_type == SHT_STRTAB)
		elfsec_write_binary_data(this, "", 1);
}

void elfsec_free(section_t *this) {
	stream_free(&this->content);
}

size_t elfsec_write_binary_data(section_t *this, void *p, size_t size) {
	size_t addr = stream_tell(&( this->content) );
	stream_write(&( this->content ), p, size);
	return addr;
}

void elfsec_write_relocation_data(section_t *this, rel_t *rel) {
	list_append(this->rels, rel);
}

void elfsec_write_symbol_data(section_t *this, symbol_t *sym) {
	list_append(this->symbols, sym);
}


stream_t *elfsec_get_stream(section_t *this) {
	return &( this->content );
}

size_t elfsec_get_size(section_t *this) {
	switch(this->sh_type) {
		case SHT_REL:    return list_size(this->rels) * sizeof(Elf32_Rel);
		case SHT_SYMTAB: return list_size(this->symbols) * sizeof(Elf32_Sym) + sizeof(Elf32_Sym);
		default:         return stream_tell(&( this->content ));
	}
	return 0;
}
