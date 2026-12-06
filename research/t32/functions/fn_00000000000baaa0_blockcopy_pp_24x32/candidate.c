char *blockcopy_pp_24x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t i = 32;
	char *j = arg3;

	do {
		char *d;
		char *end;

		j = arg3;
		d = (char *)arg1;
		end = arg3 + 24;

		do {
			*d++ = *j++;
		} while (end != j);

		i--;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return j;
}
