int cpy2Dto1D_shr_4(int16_t *dst, int16_t *src, int32_t stride, int32_t shift)
{
	const int16_t *dst_end = dst + 16;
	const int16_t round = (int16_t)(1 << (shift - 1));
	int result = 0;

	do {
		const int16_t *s = src;
		const int16_t *s_end = src + 4;
		int16_t *d = dst;

		do {
			result = (*s + round) >> shift;
			*d = (int16_t)result;
			d++;
			s++;
		} while (s != s_end);

		dst += 4;
		src += stride;
	} while (dst != dst_end);

	return result;
}
