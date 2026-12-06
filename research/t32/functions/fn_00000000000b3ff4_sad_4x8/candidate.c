int32_t sad_4x8(unsigned char *arg1, int32_t arg2, unsigned char *arg3, int32_t arg4)
{
	int32_t result = 0;
	int32_t i = 8;

	do {
		unsigned char *p = arg1;
		unsigned char *q = arg3;
		unsigned char *end = arg1 + 4;

		do {
			int32_t d = (int32_t)*p++ - (int32_t)*q++;
			int32_t m = d >> 31;

			result += (d ^ m) - m;
		} while (p != end);

		i--;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
