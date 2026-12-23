#include "image.h"
#include <errno.h>
#include <fcntl.h>
#include <unistd.h>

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
