int32_t pixel_var_8(char *arg1, int32_t arg2, int32_t arg3)
{
	int32_t result = 0;
	long long squares = 0;
	int32_t i = 8;

	do {
		char *j = arg1;
		char *end = arg1 + 8;

		do {
			unsigned char v = (unsigned char)*j;

			j = j + 1;
			result = result + (int32_t)v;
			squares = squares + (long long)v * (long long)v;
		} while (end != j);

		i = i - 1;
		arg1 = arg1 + arg2;
	} while (i != 0);

	(void)arg3;
	(void)squares;
	return result;
}
