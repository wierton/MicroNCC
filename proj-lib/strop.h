#ifndef LIB_STROP_H
#define LIB_STROP_H

bool is_alpha(char ch);
bool is_number(char ch);

/* return a format string which stored in memory alloced by malloc */
char *sformat(const char *format, ...);

/* return a format string which stored in temporary buffer which can be reused */
char *sformat_t(const char *format, ...);

/* repeat `dup` times of given string `str` */
char *strmul(char *s, size_t dup);

/* add two string */
char *stradd(char *s, char *t);

/* join all string in `strlist` by `delim` */
char *strjoin(char **strlist, int size, char *delim);

/* replace `ch` in string by `rep` */
char *strrep(const char *string, char ch, const char *rep);

/* return number of `ch` in `strin` */
int strcnt(const char *strin, char ch);

/* return a sub-string of `strin` which start with `ch` */
char *strseek(const char *strin, char ch);

/* return a lower case copy of a word */
char *strcwl(char **ps);

/* return a integer */
uint32_t struint(char **ps);

int64_t strint(char **ps, bool *overflow);

/* return a copy of parameter `string` */
char *copy_string(const char *s);

/* return a copy of input string which length is len + 1 */
char *copy_string_l(const char *s, size_t len);

/* dump the memory */
void hexdump(const char *buf, int len);

char *erase_path(char *path);

#endif
