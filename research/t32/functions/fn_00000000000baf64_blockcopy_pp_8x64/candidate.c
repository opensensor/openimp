char *blockcopy_pp_8x64(char *dst, int dstride, char *src, int sstride)
{
	int i;
	char *s;

	for (i = 64; i != 0; i--) {
		char *d = dst;
		char *e;

		s = src;
		e = src + 8;

		do {
			*d++ = *s++;
		} while (s != e);

		dst += dstride;
		src += sstride;
	}

	return s;
}
