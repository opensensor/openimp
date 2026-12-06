char *blockcopy_pp_8x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	char *j;
	char *d;
	char *e;
	int32_t i;

	for (i = 8; i != 0; i--) {
		d = (char *)arg1;
		j = arg3;
		e = j + 8;

		do {
			*d++ = *j++;
		} while (e != j);

		arg1 += arg2;
		arg3 += arg4;
	}

	return j;
}
