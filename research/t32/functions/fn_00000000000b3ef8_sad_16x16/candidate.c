int sad_16x16(char *arg1, int arg2, char *arg3, int arg4)
{
	int result = 0;
	int i = 16;

	do {
		char *j = arg1;
		char *k = arg3;

		do {
			int d = (int)(unsigned char)*j - (int)(unsigned char)*k;
			int m;

			j++;
			k++;
			m = d >> 31;
			result += (d ^ m) - m;
		} while (j != arg1 + 16);

		i--;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
