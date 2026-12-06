char pixelavg_pp_8x4(char *dst, int dstride, char *src1, int s1stride,
		     char *src2, int s2stride)
{
	unsigned char result = 0;
	int i;

	for (i = 4; i != 0; i--) {
		unsigned char *s1 = (unsigned char *)src1;
		unsigned char *s2 = (unsigned char *)src2;
		unsigned char *d = (unsigned char *)dst;
		unsigned char *end = s1 + 8;

		do {
			result = (*s1 + *s2 + 1) >> 1;
			*d = result;
			s1++;
			s2++;
			d++;
		} while (s1 != end);

		src1 += s1stride;
		src2 += s2stride;
		dst += dstride;
	}

	return result;
}
