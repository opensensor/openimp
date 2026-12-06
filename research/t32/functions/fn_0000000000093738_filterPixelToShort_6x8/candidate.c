int filterPixelToShort_6x8(char *src, int stride, short *dst, int width)
{
	int i;
	int val = 0;

	for (i = 8; i != 0; i--) {
		char *s = src;
		short *d = dst;
		short *end = dst + 6;

		do {
			val = ((int)(unsigned char)*s << 6) - 8192;
			*d++ = val;
			s++;
		} while (d != end);

		src += stride;
		dst += width;
	}

	return val;
}
