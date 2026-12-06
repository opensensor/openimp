int filterPixelToShort_8x6(unsigned char *src, int src_stride, short *dst,
			   int dst_stride)
{
	int i;
	int val;

	for (i = 6; i != 0; i--) {
		unsigned char *s = src;
		short *out = dst;
		short *end = dst + 8;

		do {
			val = (*s++ << 6) - 8192;
			*out++ = (short)val;
		} while (out != end);

		src += src_stride;
		dst += dst_stride;
	}

	return val;
}
