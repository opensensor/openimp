int sad_12x16(char *arg1, int arg2, char *arg3, int arg4)
{
	int result = 0;
	int i = 16;

	do {
		unsigned char *j = (unsigned char *)arg1;
		unsigned char *k = (unsigned char *)arg3;
		unsigned char *end = j + 12;

		do {
			int d = (int)*j - (int)*k;
			int m = d >> 31;

			result += (d ^ m) - m;
			j++;
			k++;
		} while (j != end);

		i -= 1;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
