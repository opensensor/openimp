char *blockcopy_pp_16x16(int arg1, int arg2, char *arg3, int arg4)
{
	char *j = arg3;
	int i;

	for (i = 16; i != 0; i--) {
		char *p = (char *)arg1;

		for (j = arg3; j != arg3 + 16; j++)
			*p++ = *j;

		arg1 += arg2;
		arg3 += arg4;
	}

	return j;
}
