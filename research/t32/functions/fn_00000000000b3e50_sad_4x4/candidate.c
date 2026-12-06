int sad_4x4(char *arg1, int arg2, char *arg3, int arg4)
{
	unsigned char *p = (unsigned char *)arg1;
	unsigned char *q = (unsigned char *)arg3;
	int result = 0;
	int i = 4;

	do {
		unsigned char *j = p;
		unsigned char *k = q;
		unsigned char *end = p + 4;

		do {
			int d = (int)*j - (int)*k;
			int m = d >> 31;

			j++;
			k++;
			result += (d ^ m) - m;
		} while (j != end);

		i--;
		p += arg2;
		q += arg4;
	} while (i != 0);

	return result;
}
