/*
 * some functions for string operation which C library didn't support.
 */

bool is_alpha(char ch) {
	return ('a' <= ch && ch <= 'z') || ('A' <= ch && ch <= 'Z');
}

bool is_number(char ch) {
	return '0' <= ch && ch <= '9';
}

bool is_hex(char ch) {
	return is_number(ch) || ('a' <= ch && ch <= 'f') || ('A' <= ch && ch <= 'F');
}

char *sformat(const char *format, ...) {
	char *ret_str = (char *)get_memory_pointer();
	va_list ap;
	va_start(ap, format);
	int len = vsprintf(ret_str, format, ap);
	return (char *)require_memory(len + 1);
}

/* function:
 *		return a format string which stored in temporary buffer
 * It dont't guarantee the timeliness of return string.
 * What can be ensured is that the memory won't be changed
 * until the next call of get_memory_pointer
 * */
char *sformat_t(const char *format, ...) {
	char *ret_str = (char *)get_memory_pointer();
	va_list ap;
	va_start(ap, format);
	int len = vsprintf(ret_str, format, ap);
	push_bstream_state(len + 1);
	return ret_str;
}

/*
 * repeat target string	`str` `dup` times
 */
char *strmul(char *s, size_t dup) {
	char *p = malloc(strlen(s) * dup + 1), *ret = p;
	while(dup --> 0) {
		char *ps = s;
		while((*p ++ = *ps ++));
		p --;
	}
	*p = 0;
	return ret;
}


/*
 * concat two strings
 */
char *stradd(char *s, char *t) {
	int slen = strlen(s);
	int dlen = strlen(t);

	char *ret = malloc(slen + dlen + 1);

	strcpy(ret, s);
	strcpy(ret + slen, t);
	return ret;
}


/*
 * join a list of string `strlist` by `delim`
 */
char *strjoin(char **strlist, int size, char *delim) {
	char *p = get_memory_pointer();
	char *base = p;
	int delimlen = strlen(delim);
	for(int i = 0; i < size; i++) {
		strcpy(p, strlist[i]);
		p += strlen(strlist[i]);
		if(i != size - 1) {
			strcpy(p, delim);
			p += delimlen;
		}
	}
	return require_memory((size_t)p - (size_t)base + 1);
}

/*
 * replace `ch` in `string` by `rep`
 */
char *strrep(const char *string, char ch, const char *rep) {
	int i = 0, p = 0;
	char *buf = get_memory_pointer();
	while(string[i]) {
		if(string[i] == ch) {
			int q = 0;
			while(rep[q]) {
				buf[p ++] = rep[q ++];
			}
		}else{
			buf[p ++] = string[i];
		}
		i ++;
	}
	buf[p ++] = 0;
	return require_memory(strlen(buf) + 1);
}

/*
 * count the numbers of `ch` in `strin`
 */
int strcnt(const char *strin, char ch) {
	int ret = 0;
	char *p = (char*)strin;
	do{ret+=(*p==ch);}while(*p++);
	return ret;
}

/*
 * return a sub-string of `strin` which start with `ch`
 */
char *strseek(const char *strin, char ch) {
	while(*strin && *strin != ch) {
		strin ++;
	}
	if(*strin == ch)
		return (char *)strin;
	else
		return NULL;
}

/* copy a word from a string and set each character to lower case */
char *strcwl(char **ps) {
	int cnt = 0;
	char *s = *ps;

	while(is_alpha(*s) || is_number(*s)) {
		cnt ++;
		s ++;
	}

	s = *ps;
	*ps += cnt;

	char *ret_s = malloc(sizeof(char) * cnt + 1);

	ret_s[cnt --] = 0;

	while(cnt >= 0) {
		if('A' <= s[cnt] && s[cnt] <= 'Z')
			ret_s[cnt] = s[cnt] - 'A' + 'a';
		else
			ret_s[cnt] = s[cnt];
		cnt --;
	}

	return ret_s;
}

uint32_t struint(char **ps) {
	char *s = *ps;
	uint32_t ret = 0;

	while('0' <= *s && *s <= '9') {
		ret = ret * 10 + *s - '0';
		s ++;
	}
	*ps = s;
	return ret;
}


/*
 * return a copy of input string which length is len + 1
 */
char *copy_string_l(const char *s, size_t len) {
	if(!s) return NULL;
	char *ret = malloc(len + 1);
	memcpy(ret, s, len);
	ret[len] = 0;
	return ret;
}

/*
 * return a copy of parameter `string`
 */
char *copy_string(const char *s) {
	return copy_string_l(s, strlen(s));
}

int module_log(const char *format, ...) {	
	va_list ap;
	va_start(ap, format);
	int len = 0;
#ifdef DEBUG_MODULE
	if(strcmp(__FILE__, DEBUG_MODULE) == 0) {
		len = vfprintf(stderr, format, ap);
	}
#endif
	return len;
}


int64_t strint(char **ps, bool *overflow) {
	bool is_neg = false;
	int base = 10;
	int64_t ret = 0;
	char *s = *ps;

	if(*s == '0') {
		s ++;
		if(*s == 'x' || *s == 'X') {
			s ++;
			base = 16;
		} else {
			base = 8;
		}
	} else if(*s == '-') {
		s ++;
		is_neg = true;
	}

	while(*s) {
		int ch = *s;

		switch(base) {
			case 16:
				if('0' <= ch && ch <= '9')
					ret = ret * 16 + ch - '0';
				else if('a' <= ch && ch <= 'f')
					ret = ret * 16 + ch + 10 - 'a';
				else if('A' <= ch && ch <= 'F')
					ret = ret * 16 + ch + 10 -'A';
				else
					goto exit_loop;
				break;
			case 8:
			case 10:
				if('0' <= ch && ch < '0' + base) {
					ret = ret * base + ch - '0';
				} else {
					goto exit_loop;
				}
				break;
		}

		if(ret < 0 && (ret != 0x8000000000000000ll || !is_neg) && overflow)
			*overflow = true;

		s++;
	}

exit_loop:

	if(is_neg) ret = -ret;

	*ps = s;

	return ret;
}

void hexdump(const char *buf, int len) {
	int i, j;
	for(i = 0; i < len; i+=8) {
		printf("%02hx: ", i);
		for(j = i; j < i+8; j++) {
			printf(j<len?"%02hhx ":"   ", buf[j]);
		}

		printf("|");

		for(j = i; j < i+8; j++) {
			if(32 <= buf[j] && buf[j] <= 126)
				printf(j<len?"%c":" ", buf[j]);
			else
				printf(j<len?".":" ");
		}
		printf("|\n");
	}
}

char *erase_path(char *path) {
	char *ret = path;
	char *s = path;
	while(*s) {
		if(*s == '/')
			ret = s + 1;
		s ++;
	}
	return ret;
}


