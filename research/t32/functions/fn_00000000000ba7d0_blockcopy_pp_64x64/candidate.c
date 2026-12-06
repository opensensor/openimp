char *blockcopy_pp_64x64(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t i = 64;
	char *j;
	char *d;
	char *end;

	do {
		j = arg3;
		d = (char *)arg1;
		end = arg3 + 64;

		do {
			*d++ = *j++;
		} while (j != end);

		arg1 += arg2;
		arg3 += arg4;
		i--;
	} while (i != 0);

	return j;
}
