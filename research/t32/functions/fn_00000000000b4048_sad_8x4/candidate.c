int32_t sad_8x4(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t i = 4;
	int32_t result = 0;

	do {
		unsigned char *j = (unsigned char *)arg1;
		unsigned char *k = (unsigned char *)arg3;
		unsigned char *end = (unsigned char *)arg1 + 8;

		do {
			int32_t a = *j++;
			int32_t b = *k++;
			int32_t d = a - b;
			int32_t m = d >> 31;

			result += (d ^ m) - m;
		} while (j != end);

		i -= 1;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
