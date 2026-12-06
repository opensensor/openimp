int sad_32x24(char *arg1, int arg2, char *arg3, int arg4)
{
	int result = 0;
	int i = 24;

	do {
		char *p = arg1;
		char *q = arg3;
		char *end = arg1 + 32;

		do {
			int b = (unsigned char)*q;
			int a = (unsigned char)*p;
			int d = a - b;
			int m = d >> 31;

			p++;
			q++;

			result += (d ^ m) - m;
		} while (p != end);

		i--;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
