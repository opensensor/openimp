int32_t sad_64x32(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t result = 0;
	int32_t i;

	for (i = 32; i != 0; i--) {
		unsigned char *p = (unsigned char *)arg1;
		unsigned char *q = (unsigned char *)arg3;
		unsigned char *end = p + 64;

		do {
			int32_t a = (int32_t)*p;
			int32_t b = (int32_t)*q;

			p++;
			q++;

			int32_t diff = a - b;
			int32_t mask = diff >> 31;

			result += (diff ^ mask) - mask;
		} while (p != end);

		arg1 += arg2;
		arg3 += arg4;
	}

	return result;
}
