int filterPixelToShort_16x12(unsigned char *src, int srcStride, short *dst, int dstStride)
{
	int rows;

	for (rows = 12; rows != 0; rows--) {
		unsigned char *s = src;
		short *d = dst;
		short *end = dst + 16;

		do {
			*d++ = (*s++ << 6) - 8192;
		} while (d != end);

		src += srcStride;
		dst += dstStride;
	}
}
