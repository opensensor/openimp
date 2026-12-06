int32_t sad_64x48(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t i = 48;
	int32_t result = 0;

	do {
		char *p = arg1;
		char *q = arg3;
		char *end = arg1 + 64;

		do {
			int32_t d = (int32_t)(unsigned char)*p - (int32_t)(unsigned char)*q;
			int32_t s = d >> 31;

			result += (d ^ s) - s;
			p++;
			q++;
		} while (p != end);

		arg1 += arg2;
		i--;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
