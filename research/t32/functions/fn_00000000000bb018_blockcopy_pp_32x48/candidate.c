char *blockcopy_pp_32x48(char *dst, int dstride, char *src, int sstride)
{
	char *s, *d, *end;
	unsigned char c;
	int i;

	for (i = 48; i != 0; i--) {
		s = src;
		d = dst;
		end = src + 32;
		do {
			c = *s++;
			*d++ = c;
		} while (s != end);
		dst += dstride;
		src += sstride;
	}

	return s;
}
