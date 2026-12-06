int16_t *cpy1Dto2D_shl_4(int16_t *dst, int16_t *src, int stride, int shift)
{
	int16_t *end = src + 16;
	int16_t *s;

	do {
		int16_t *d = dst;

		s = src;
		src += 4;

		do {
			*d++ = *s++ << shift;
		} while (s != src);

		dst += stride;
	} while (src != end);

	return s;
}
