char pixelavg_pp_32x16(char *dst, int dStride,
		       char *src1, int s1Stride,
		       char *src2, int s2Stride)
{
	char val = 0;
	int y;

	for (y = 16; y != 0; y--) {
		char *s1 = src1;
		char *s2 = src2;
		char *end = src1 + 32;

		do {
			val = (char)((*s1 + *s2 + 1) >> 1);
			*dst++ = val;
			s1++;
			s2++;
		} while (s1 != end);

		src1 += s1Stride;
		src2 += s2Stride;
		dst += dStride;
	}

	return val;
}
