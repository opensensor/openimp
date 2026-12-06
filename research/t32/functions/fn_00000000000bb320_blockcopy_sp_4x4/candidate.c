int16_t *blockcopy_sp_4x4(int32_t arg1, int32_t arg2, int16_t *arg3, int32_t arg4)
{
	int16_t *j;
	int16_t *end;
	char *d;
	int32_t i;

	arg4 <<= 1;

	for (i = 4; i != 0; i--) {
		j = arg3;
		d = (char *)arg1;
		end = arg3 + 4;

		do {
			*d++ = (char)*j;
			j++;
		} while (j != end);

		arg1 += arg2;
		arg3 = (int16_t *)((char *)arg3 + arg4);
	}

	return j;
}
