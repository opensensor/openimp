int32_t sad_16x12(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	const unsigned char *row1 = (const unsigned char *)arg1;
	const unsigned char *row2 = (const unsigned char *)arg3;
	int32_t result = 0;
	int32_t i = 12;

	do {
		const unsigned char *p1 = row1;
		const unsigned char *p2 = row2;
		const unsigned char *end = row1 + 16;

		do {
			int32_t diff = (int32_t)*p1 - (int32_t)*p2;
			int32_t mask = diff >> 31;

			result += (diff ^ mask) - mask;
			p1++;
			p2++;
		} while (p1 != end);

		i -= 1;
		row1 += arg2;
		row2 += arg4;
	} while (i != 0);

	return result;
}
