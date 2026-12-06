void pixel_sub_ps_8x16(uint16_t *dst, int dst_stride, char *src1, char *src2,
                       int src1_stride, int src2_stride)
{
	int i = 16;

	do {
		char *s1 = src1;
		char *s2 = src2;
		uint16_t *d = dst;
		char *end = src1 + 8;

		do {
			*d++ = (uint16_t)((unsigned char)*s1++ - (unsigned char)*s2++);
		} while (s1 != end);

		i--;
		src1 += src1_stride;
		src2 += src2_stride;
		dst += dst_stride;
	} while (i != 0);
}
