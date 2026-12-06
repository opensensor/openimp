int32_t filterPixelToShort_12x16(char *src, int32_t stride, int32_t dst, int32_t dstride)
{
    int i = 0;
	int32_t val = 0;

	dstride <<= 1;

	for (int i = 16; i != 0; i--) {
		char *s = src;
		int32_t p = dst;
		int32_t end = dst + 24;

		do {
			val = (int32_t)(unsigned char)*s << 6;
			p += 2;
			s += 1;
			val -= 8192;
			*(int16_t *)(p - 2) = (int16_t)val;
		} while (p != end);

		src += stride;
		dst += dstride;
	}

	return val;
}
