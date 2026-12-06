int32_t sad_16x4(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t result = 0;
	int32_t i = 4;

	do {
		char *j = arg1;
		char *k = arg3;

		do {
			int32_t a = (unsigned char)*j;
			int32_t b = (unsigned char)*k;
			int32_t d = a - b;
			int32_t m = d >> 31;

			j = j + 1;
			k = k + 1;
			result += (d ^ m) - m;
		} while (j != arg1 + 16);

		i = i - 1;
		arg1 = arg1 + arg2;
		arg3 = arg3 + arg4;
	} while (i != 0);

	return result;
}
