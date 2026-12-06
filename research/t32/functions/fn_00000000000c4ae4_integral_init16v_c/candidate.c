void integral_init16v_c(int *arg1, int arg2)
{
	int *dst;
	int *src;
	int *end;

	if (arg2 <= 0)
		return;

	dst = arg1;
	src = arg1 + arg2 * 16;
	end = arg1 + arg2;

	while (dst != end) {
		*dst = *src - *dst;
		dst++;
		src++;
	}
}
