char *blockcopy_pp_16x12(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	char *j = arg3;
	char *end = arg3 + 16;
	int32_t i = 12;

	do {
		char *dst = (char *)arg1;

		while (j != end)
			*dst++ = *j++;

		arg1 += arg2;
		arg3 += arg4;
	} while (--i);

	return j;
}
