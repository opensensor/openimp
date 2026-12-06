void filterPixelToShort_6x16(char *src, int src_stride, short *dst, int dst_stride)
{
	int i;

	for (i = 16; i != 0; i--) {
		char *s = src;
		short *d = dst;
		short *end = dst + 6;

		do {
			int v = ((unsigned char)*s++ << 6) - 8192;
			*d++ = v;
		} while (d != end);

		src += src_stride;
		dst += dst_stride;
	}
}
