char *blockcopy_pp_32x64(int dst, int dstride, char *src, int sstride)
{
	int i;
	char *s;
	char *d;
	unsigned char c;

	for (i = 64; i != 0; i--) {
		char *end = src + 32;

		s = src;
		d = (char *)dst;
		do {
			c = *s;
			d++;
			s++;
		} while (s != end);
		*d = c;

		dst += dstride;
		src += sstride;
	}

	return s;
}
