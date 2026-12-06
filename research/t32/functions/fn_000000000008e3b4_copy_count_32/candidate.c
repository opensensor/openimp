int32_t copy_count_32(int32_t dst, int16_t *src, int32_t n)
{
	int32_t result = 0;
	int32_t dst_end = dst + 2048;

	do {
		int16_t *d = (int16_t *)dst;
		int16_t *s = src;
		int16_t *src_end = src + 32;

		do {
			int16_t v = *s;

			*d = v;
			d += 1;
			s += 1;
			result += (v > 0) ? 1 : 0;
		} while (s != src_end);

		src += n;
		dst += 64;
	} while (dst != dst_end);

	return result;
}
