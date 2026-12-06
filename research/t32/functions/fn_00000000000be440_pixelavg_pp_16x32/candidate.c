unsigned char pixelavg_pp_16x32(unsigned char *dst, int dst_stride,
				const unsigned char *src1, int src1_stride,
				const unsigned char *src2, int src2_stride)
{
	const unsigned char *s1;
	const unsigned char *s2;
	const unsigned char *end;
	unsigned char *d;
	unsigned int i;
	unsigned char result = 0;

	for (i = 32; i != 0; i--) {
		s1 = src1;
		s2 = src2;
		d = dst;
		end = src1 + 16;
		do {
			result = (unsigned char)((*s1 + *s2 + 1) >> 1);
			*d = result;
			s1++;
			s2++;
			d++;
		} while (s1 != end);
		src1 += src1_stride;
		src2 += src2_stride;
		dst += dst_stride;
	}
	return result;
}
