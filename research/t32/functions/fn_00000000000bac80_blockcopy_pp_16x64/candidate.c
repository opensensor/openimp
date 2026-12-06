char *blockcopy_pp_16x64(int arg1, int arg2, char *arg3, int arg4)
{
	char *j = arg3;
	int i;

	for (i = 64; i != 0; i--) {
		char *dst = (char *)arg1;
		char *end = arg3 + 16;

		j = arg3;
		do {
			*dst++ = *j++;
		} while (j != end);

		arg1 = arg1 + arg2;
		arg3 = arg3 + arg4;
	}

	return j;
}
