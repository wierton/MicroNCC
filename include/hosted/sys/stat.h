// Linux x86-64 glibc ABI
struct stat {
	unsigned long st_dev, st_ino, st_nlink;
	unsigned st_mode, st_uid, st_gid;
	int pad;
	unsigned long st_rdev;
	long st_size, st_blksize, st_blocks;
	long timestamps[6], reserved[3];
};
int stat(const char *, struct stat *);
#define S_ISREG(m) (((m) & 0170000) == 0100000)
