int sad_24x32(char *arg1, int arg2, char *arg3, int arg4)
{
	unsigned char *src1 = (unsigned char *)arg1;
	unsigned char *src2 = (unsigned char *)arg3;
	int i = 32;
	int result = 0;

	do {
		unsigned char *p1 = src1;
		unsigned char *p2 = src2;
		unsigned char *end = src1 + 24;

		do {
			int b = *p2++;
			int a = *p1++;
			int d = a - b;
			int s = d >> 31;

			result += (d ^ s) - s;
		} while (p1 != end);

		i -= 1;
		src1 += arg2;
		src2 += arg4;
	} while (i != 0);

	return result;
}
