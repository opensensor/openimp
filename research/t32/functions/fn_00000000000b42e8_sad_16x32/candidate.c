int sad_16x32(char *arg1, int arg2, char *arg3, int arg4)
{
	int result = 0;
	int i = 32;

	do {
		char *p = arg1;
		char *q = arg3;
		char *end = arg1 + 16;

		do {
			int a = (unsigned char)*q;
			int b = (unsigned char)*p;
			int d;
			int m;

			p++;
			q++;
			d = b - a;
			m = d >> 31;
			result += (d ^ m) - m;
		} while (p != end);

		i--;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
