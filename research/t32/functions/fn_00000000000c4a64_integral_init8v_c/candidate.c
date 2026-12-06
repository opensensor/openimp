void integral_init8v_c(int *arg1, int arg2)
{
	int *i;
	int *src;
	int *end;
	int v;

	if (arg2 <= 0)
		return;

	i = arg1;
	src = arg1 + arg2 * 8;
	end = arg1 + arg2;

	do {
		v = *src - *i;
		*i = v;
		i++;
		src++;
	} while (i != end);
}
