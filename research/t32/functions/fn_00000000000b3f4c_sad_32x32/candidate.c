int sad_32x32(char *arg1, int arg2, char *arg3, int arg4)
{
	int i = 32;
	int result = 0;

	do {
		char *j = arg1;
		char *k = arg3;
		char *end = arg1 + 32;

		do {
			int b = (unsigned char) k[0];
			int a = (unsigned char) j[0];

			j = j + 1;
			k = k + 1;

			int d = a - b;
			int s = d >> 31;

			result += (d ^ s) - s;
		} while (j != end);

		i = i - 1;
		arg1 = arg1 + arg2;
		arg3 = arg3 + arg4;
	} while (i != 0);

	return result;
}
