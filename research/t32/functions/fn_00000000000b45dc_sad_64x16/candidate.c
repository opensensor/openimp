int sad_64x16(char *arg1, int arg2, char *arg3, int arg4)
{
	int i = 16;
	int result = 0;

	while (i != 0) {
		char *j = arg1;
		char *k = arg3;
		char *end = arg1 + 64;

		do {
			int b = (unsigned char)*k++;
			int a = (unsigned char)*j++;
			int d = a - b;
			int m = d >> 31;

			result += (d ^ m) - m;
		} while (j != end);

		i--;
		arg1 += arg2;
		arg3 += arg4;
	}

	return result;
}
