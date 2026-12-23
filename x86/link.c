#include "native.h"
#include <errno.h>
#include <sys/wait.h>
#include <unistd.h>

static vec_t options;

void link_option(char flag, const char *value) {
	if (!options.unit_size) vector_init(&options, sizeof(char *));
	char *option = malloc(strlen(value) + 3);
	sprintf(option, "-%c%s", flag, value);
	vector_push(&options, &option);
}

bool link_requested(void) { return options.unit_size != 0; }

// The target is Linux x86-64 with the glibc startup ABI.
static char *startup(const char *name) {
	const char *dirs[] = {"/usr/lib/x86_64-linux-gnu", "/usr/lib64", "/usr/lib"};
	for (size_t i = 0; i < sizeof dirs / sizeof *dirs; ++i) {
		char *path = malloc(strlen(dirs[i]) + strlen(name) + 2);
		sprintf(path, "%s/%s", dirs[i], name);
		if (!access(path, R_OK)) return path;
		free(path);
	}
	loge("missing %s: install the glibc development files\n", name);
}

static bool run_ld(char **argv) {
	pid_t pid = fork();
	if (pid < 0) {
		perror("fork");
		return false;
	}
	if (!pid) {
		execvp(argv[0], argv);
		perror("ld");
		_exit(127);
	}
	int status;
	while (waitpid(pid, &status, 0) < 0) {
		if (errno == EINTR) continue;
		perror("waitpid");
		return false;
	}
	return WIFEXITED(status) && WEXITSTATUS(status) == 0;
}

static char *directory, *object, *program;

static void cleanup(void) {
	if (program) unlink(program);
	if (object) unlink(object);
	if (directory) rmdir(directory);
}

void link_program(const char *output, stream_t *text) {
	char *crt1 = startup("crt1.o"), *crti = startup("crti.o"), *crtn = startup("crtn.o");
	// Use a private directory beside the destination so the final rename is atomic.
	const char *slash = strrchr(output, '/');
	char *dir = malloc(strlen(output) + 24);
	sprintf(dir, "%.*s.ncc-XXXXXX", slash ? (int)(slash - output + 1) : 0, output);
	directory = mkdtemp(dir);
	if (!directory) loge("%s: %s\n", output, strerror(errno));
	atexit(cleanup);
	object = malloc(strlen(dir) + 16);
	program = malloc(strlen(dir) + 16);
	sprintf(object, "%s/unit.o", dir);
	sprintf(program, "%s/program", dir);
	object_write(object, text);

	size_t count = link_requested() ? vector_size(&options) : 0;
	char **argv = calloc(count + 18, sizeof(char *));
	size_t n = 0;
	argv[n++] = "ld";
	argv[n++] = "-m";
	argv[n++] = "elf_x86_64";
	argv[n++] = "-dynamic-linker";
	argv[n++] = "/lib64/ld-linux-x86-64.so.2";
	argv[n++] = "-z";
	argv[n++] = "noexecstack";
	argv[n++] = "-o";
	argv[n++] = program;
	argv[n++] = crt1;
	argv[n++] = crti;
	argv[n++] = object;
	for (size_t i = 0; i < count; ++i)
		argv[n++] = ((char **)vector_ptr(&options))[i];
	argv[n++] = "-lc";
	argv[n++] = crtn;
	if (!run_ld(argv)) loge("link failed for %s\n", output);
	if (rename(program, output)) loge("%s: %s\n", output, strerror(errno));
	free(argv);
}
