int32_t sad_64x64(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t result = 0;
	int32_t i = 64;

	do {
		char *j = arg1;
		char *k = arg3;
		char *end = arg1 + 64;

		do {
			int32_t d = (int32_t)(unsigned char)*j - (int32_t)(unsigned char)*k;
			int32_t m = d >> 31;

			j++;
			k++;
			result += (d ^ m) - m;
		} while (j != end);

		i -= 1;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
