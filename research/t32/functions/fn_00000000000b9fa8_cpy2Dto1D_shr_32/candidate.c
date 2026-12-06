int16_t cpy2Dto1D_shr_32(int32_t arg1, int16_t *arg2, int32_t arg3, int32_t arg4)
{
	int16_t *dst = (int16_t *)(uintptr_t)arg1;
	int16_t *dst_end = (int16_t *)((uintptr_t)arg1 + 2048);
	int16_t *src = arg2;
	int16_t round = (int16_t)(1 << (arg4 - 1));
	int16_t result;

	do {
		int16_t *s = src;
		int16_t *s_end = src + 32;
		int16_t *d = dst;

		do {
			result = (int16_t)((*s + round) >> arg4);
			*d = result;
			s++;
			d++;
		} while (s != s_end);

		dst += 32;
		src += arg3;
	} while (dst != dst_end);

	return result;
}
