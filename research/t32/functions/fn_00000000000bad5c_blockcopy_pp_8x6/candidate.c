char *blockcopy_pp_8x6(int arg1, int arg2, char *arg3, int arg4)
{
	int i;
	char *j;
	char *d;
	char *end;

	for (i = 6; i != 0; i--) {
		j = arg3;
		d = (char *)arg1;
		end = arg3 + 8;

		do {
			char c = *j++;
			*d++ = c;
		} while (j != end);

		arg1 += arg2;
		arg3 += arg4;
	}

	return j;
}
