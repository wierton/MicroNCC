#include "native.h"
#include <elf.h>
#include <errno.h>
#include <fcntl.h>
#include <unistd.h>

// The kernel loads the entire image as one read-only executable segment.
// No interpreter, dynamic linker or section table is needed.
struct image_header {
	Elf64_Ehdr elf;
	Elf64_Phdr segments[2];
};

static bool write_all(int fd, const uint8_t *p, size_t n) {
	while (n) {
		ssize_t done = write(fd, p, n);
		if (done < 0 && errno == EINTR) continue;
		if (done <= 0) return false;
		p += done;
		n -= done;
	}
	return true;
}

void x86_write_elf(const char *path, const stream_t *code) {
	const uint64_t base = 0x400000;
	struct image_header h = {
	    .elf =
	        {
	            .e_ident = {ELFMAG0, ELFMAG1, ELFMAG2, ELFMAG3, ELFCLASS64, ELFDATA2LSB,
	                        EV_CURRENT},
	            .e_type = ET_EXEC,
	            .e_machine = EM_X86_64,
	            .e_version = EV_CURRENT,
	            .e_entry = base + sizeof h,
	            .e_ehsize = sizeof(Elf64_Ehdr),
	            .e_phoff = sizeof(Elf64_Ehdr),
	            .e_phentsize = sizeof(Elf64_Phdr),
	            .e_phnum = 2,
	        },
	    .segments =
	        {
	            {.p_type = PT_LOAD,
	             .p_flags = PF_R | PF_X,
	             .p_vaddr = base,
	             .p_paddr = base,
	             .p_align = 4096,
	             .p_filesz = sizeof h + code->size,
	             .p_memsz = sizeof h + code->size},
	            {.p_type = PT_GNU_STACK, .p_flags = PF_R | PF_W, .p_align = 16},
	        },
	};

	write_image(path, &h, sizeof h, code);
}

void write_image(const char *path, const void *header, size_t length, const stream_t *code) {
	// Publish only complete images. Respect umask and never truncate a
	// previous executable when a write fails.
	char *tmp = malloc(strlen(path) + 32);
	if (!tmp) loge("out of memory\n");
	sprintf(tmp, "%s.tmp.%ld", path, (long)getpid());
	int fd = open(tmp, O_WRONLY | O_CREAT | O_EXCL, header ? 0777 : 0666);
	if (fd < 0) loge("%s: %s\n", path, strerror(errno));
	bool ok = write_all(fd, header, length) && write_all(fd, code->p, code->size);
	if (close(fd) || !ok || rename(tmp, path)) {
		int err = errno;
		unlink(tmp);
		loge("%s: %s\n", path, strerror(err));
	}
	free(tmp);
}
