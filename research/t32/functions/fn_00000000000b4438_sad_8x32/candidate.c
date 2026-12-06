int32_t sad_8x32(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t result = 0;
	int32_t i = 32;

	do {
		unsigned char *j = (unsigned char *)arg1;
		unsigned char *k = (unsigned char *)arg3;
		unsigned char *end = j + 8;

		do {
			int32_t d = (int32_t)*j - (int32_t)*k;
			int32_t m = d >> 31;

			result += (d ^ m) - m;
			j++;
			k++;
		} while (j != end);

		i--;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
