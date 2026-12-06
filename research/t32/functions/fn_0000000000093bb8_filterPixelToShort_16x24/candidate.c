int filterPixelToShort_16x24(unsigned char *src, int src_stride, short *dst, int dst_stride)
{
	int i;
	int val;

	for (i = 24; i != 0; i--) {
		unsigned char *s = src;
		short *d = dst;
		short *end = dst + 16;

		do {
			val = ((int)*s << 6) - 8192;
			s++;
			d++;
			*(d - 1) = val;
		} while (d != end);

		src += src_stride;
		dst += dst_stride;
	}

	return val;
}
