int32_t sad_8x16(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t result = 0;
	int32_t i = 16;

	do {
		char *j = arg1;
		char *k = arg3;
		char *end = arg1 + 8;

		do {
			int32_t b = *k;
			int32_t a = *j;
			int32_t d = a - b;
			int32_t m = d >> 31;

			j = j + 1;
			k = k + 1;
			result += (d ^ m) - m;
		} while (j != end);

		i = i - 1;
		arg1 = arg1 + arg2;
		arg3 = arg3 + arg4;
	} while (i != 0);

	return result;
}
