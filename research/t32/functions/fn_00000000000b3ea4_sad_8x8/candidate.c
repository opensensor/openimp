int sad_8x8(unsigned char *src1, int stride1, unsigned char *src2, int stride2)
{
	int result = 0;
	int i;

	for (i = 8; i != 0; i--) {
		unsigned char *p1 = src1;
		unsigned char *p2 = src2;
		unsigned char *end = src1 + 8;

		do {
			int d = (int)*p1 - (int)*p2;
			int s = d >> 31;

			p1++;
			p2++;
			result += (d ^ s) - s;
		} while (p1 != end);

		src1 += stride1;
		src2 += stride2;
	}

	return result;
}
