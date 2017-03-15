void write_log(char *s) {
	FILE *fp = fopen("a.log", "a+");
	fwrite(s, strlen(s), 1, fp);
	fclose(fp);
}
