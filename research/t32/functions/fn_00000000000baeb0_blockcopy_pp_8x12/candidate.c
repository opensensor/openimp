char *blockcopy_pp_8x12(int arg1, int arg2, char *arg3, int arg4)
{
	char *j = arg3;
	int i;

	for (i = 12; i != 0; i--) {
		char *dst = (char *)arg1;
		char *limit = arg3 + 8;

		j = arg3;
		do {
			char c = *j;
			dst++;
			j++;
			*--dst = c;
		} while (j != limit);

		arg1 += arg2;
		arg3 += arg4;
	}

	return j;
}
