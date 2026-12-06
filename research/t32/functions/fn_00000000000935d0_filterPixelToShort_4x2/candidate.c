int filterPixelToShort_4x2(unsigned char *src, int srcStride, short *dst, int dstStride)
{
	int value;
	int rows;

	for (rows = 2; rows != 0; rows--) {
		unsigned char *s = src;
		short *out = dst;
		short *end = dst + 4;

		do {
			value = (*s++ << 6) - 8192;
			*out++ = (short)value;
		} while (out != end);

		src += srcStride;
		dst += dstStride;
	}

	return value;
}
