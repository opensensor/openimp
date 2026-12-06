int32_t copy_count_8(int32_t arg1, int16_t *arg2, int32_t arg3)
{
	int16_t *dst = (int16_t *)arg1;
	int16_t *dst_end = dst + 64;
	int32_t result = 0;

	do {
		int16_t *d = dst;
		int16_t *s = arg2;
		int16_t *s_end = s + 8;

		do {
			*d = *s;
			result += (*s != 0);
			d++;
			s++;
		} while (s != s_end);

		dst += 8;
		arg2 += arg3;
	} while (dst != dst_end);

	return result;
}
