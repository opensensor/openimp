char *pixel_sub_ps_4x8(uint16_t *dst, int32_t stride, char *src1, char *src2,
		       int32_t src1_stride, int32_t src2_stride)
{
	char *cur = src1;
	int32_t row;

	for (row = 8; row != 0; row--) {
		char *s1 = cur;
		char *s2 = src2;
		uint16_t *d = dst;
		char *end = cur + 4;

		do {
			*d = (uint16_t)((unsigned char)*s1 - (unsigned char)*s2);
			s1++;
			s2++;
			d++;
		} while (s1 != end);

		cur = s1;
		src1 += src1_stride;
		src2 += src2_stride;
		dst += stride;
	}

	return cur;
}
