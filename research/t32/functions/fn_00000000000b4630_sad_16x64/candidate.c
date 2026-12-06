int sad_16x64(char *arg1, int arg2, char *arg3, int arg4)
{
	int i = 64;
	int result = 0;

	do {
		char *p = arg1;
		char *q = arg3;
		char *end = arg1 + 16;

		do {
			int a = (unsigned char)*p;
			int b = (unsigned char)*q;
			int d = a - b;
			int mask = d >> 31;

			result += (d ^ mask) - mask;
			p++;
			q++;
		} while (p != end);

		i--;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
