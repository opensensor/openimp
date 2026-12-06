int sad_16x8(char *arg1, int arg2, char *arg3, int arg4)
{
	unsigned char *a = (unsigned char *)arg1;
	unsigned char *b = (unsigned char *)arg3;
	int result = 0;
	int i = 8;

	do {
		unsigned char *p = a;
		unsigned char *q = b;
		unsigned char *end = a + 16;

		do {
			int d = (int)*p - (int)*q;
			int m = d >> 31;

			p++;
			q++;
			result += (d ^ m) - m;
		} while (p != end);

		i--;
		a += arg2;
		b += arg4;
	} while (i != 0);

	return result;
}
