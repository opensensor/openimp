int sad_32x8(char *arg1, int arg2, char *arg3, int arg4)
{
	int result = 0;
	int i = 8;

	do {
		char *p1 = arg1;
		char *p2 = arg3;
		char *end = arg1 + 32;

		do {
			int a = (unsigned char)*p1++;
			int b = (unsigned char)*p2++;
			int d = a - b;
			int mask = d >> 31;

			result += (d ^ mask) - mask;
		} while (p1 != end);

		arg1 += arg2;
		arg3 += arg4;
	} while (--i != 0);

	return result;
}
