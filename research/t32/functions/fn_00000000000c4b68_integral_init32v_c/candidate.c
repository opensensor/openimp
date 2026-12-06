void integral_init32v_c(int32_t *arg1, int32_t arg2)
{
	if (arg2 <= 0)
		return;

	int32_t *dst = arg1;
	int32_t *src = arg1 + arg2 * 32;
	int32_t *end = arg1 + arg2;

	do {
		int32_t v = *src - *dst;
		*dst = v;
		dst++;
		src++;
	} while (dst != end);
}
