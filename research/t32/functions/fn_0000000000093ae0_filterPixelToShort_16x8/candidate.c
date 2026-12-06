int filterPixelToShort_16x8(unsigned char *src, int src_stride, short *dst, int dst_stride)
{
	int rows;
	int cols;
	int byte_stride;
	int value;

	byte_stride = dst_stride << 1;

	for (rows = 8; rows != 0; rows--) {
		unsigned char *s = src;
		short *d = dst;
		short *end = dst + 16;

		do {
			value = (int)*s;
			d = d + 1;
			s = s + 1;
			value = (value << 6) - 8192;
			*(d - 1) = (short)value;
		} while (end != d);

		src = src + src_stride;
		dst = (short *)((char *)dst + byte_stride);
	}

	return value;
}
