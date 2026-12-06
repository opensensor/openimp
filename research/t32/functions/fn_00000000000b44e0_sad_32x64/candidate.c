int sad_32x64(char *arg1, int arg2, char *arg3, int arg4)
{
	int result = 0;
	int i = 64;

	do {
		char *j = arg1;
		char *k = arg3;
		char *end = arg1 + 32;

		do {
			int d = (int)(unsigned char)*j - (int)(unsigned char)*k;
			int s = d >> 31;

			j++;
			k++;
			result += (d ^ s) - s;
		} while (j != end);

		i--;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
