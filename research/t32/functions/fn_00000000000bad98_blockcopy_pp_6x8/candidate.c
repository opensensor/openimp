char *blockcopy_pp_6x8(int arg1, int arg2, char *arg3, int arg4)
{
	char *j;
	int i;

	for (i = 8; i != 0; i--) {
		char *dst = (char *)arg1;
		char *end = arg3 + 6;

		j = arg3;
		do {
			char c = *j++;
			*dst++ = c;
		} while (j != end);

		arg1 += arg2;
		arg3 += arg4;
	}

	return j;
}
