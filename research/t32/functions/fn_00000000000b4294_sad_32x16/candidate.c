int sad_32x16(unsigned char *s1, int s1stride, unsigned char *s2, int s2stride)
{
	unsigned char *src1 = s1;
	unsigned char *src2 = s2;
	int acc = 0;
	int rows;

	for (rows = 16; rows != 0; rows--) {
		unsigned char *p1 = src1;
		unsigned char *p2 = src2;
		unsigned char *end = src1 + 32;

		do {
			int diff = (int)*p1++ - (int)*p2++;
			int mask = diff >> 31;

			acc += (diff ^ mask) - mask;
		} while (p1 != end);

		src1 += s1stride;
		src2 += s2stride;
	}

	return acc;
}
