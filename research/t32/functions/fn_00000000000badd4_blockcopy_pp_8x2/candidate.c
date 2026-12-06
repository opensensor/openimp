int blockcopy_pp_8x2(char *dst, int n, const char *src, int off)
{
	const char *s = src;
	char *d = dst;
	int c;

	do {
		c = *s++;
		*d++ = (char)c;
	} while (s != src + 8);

	s = src + off;
	d = dst + n;

	do {
		c = *s++;
		*d++ = (char)c;
	} while (s != src + off + 8);

	return c;
}
