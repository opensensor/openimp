void integral_init12v_c(int32_t *arg1, int32_t arg2)
{
	int32_t *i;
	int32_t *src;
	int32_t *end;
	int32_t diff;

	if (arg2 <= 0)
		return;

	i = arg1;
	src = arg1 + arg2 * 12;
	end = arg1 + arg2;

	do {
		diff = *src - *i;
		i++;
		src++;
		((void **)i)[-1] = diff;
	} while (i != end);
}
