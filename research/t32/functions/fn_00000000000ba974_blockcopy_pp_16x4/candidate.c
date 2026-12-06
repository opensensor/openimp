char *blockcopy_pp_16x4(int arg1, int arg2, char *arg3, int arg4)
{
	char *j;
	int i;

	for (i = 4; i != 0; i--) {
		char *dst = (char *)arg1;
		char *end;

		j = arg3;
		end = arg3 + 16;

		do {
			*dst++ = *j++;
		} while (j != end);

		arg1 += arg2;
		arg3 += arg4;
	}

	return j;
}
