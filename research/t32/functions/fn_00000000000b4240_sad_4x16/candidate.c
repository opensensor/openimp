int32_t sad_4x16(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	unsigned char *blk = (unsigned char *)arg1;
	unsigned char *ref = (unsigned char *)arg3;
	int32_t result = 0;
	int32_t i = 16;

	do {
		unsigned char *p = blk;
		unsigned char *q = ref;
		unsigned char *end = blk + 4;

		do {
			int32_t diff = (int32_t)*p - (int32_t)*q;
			int32_t sign = diff >> 31;

			p++;
			q++;
			result += (diff ^ sign) - sign;
		} while (p != end);

		i--;
		blk += arg2;
		ref += arg4;
	} while (i != 0);

	return result;
}
