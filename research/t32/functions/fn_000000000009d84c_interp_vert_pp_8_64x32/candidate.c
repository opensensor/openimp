int32_t interp_vert_pp_8_64x32(int32_t arg1, int32_t arg2, char *arg3,
			       int32_t arg4, int32_t arg5)
{
    unsigned char *src = (unsigned char *)arg1;
    int32_t src_stride = arg2;
    unsigned char *dst = (unsigned char *)arg3;
    int32_t dst_stride = arg4;
    const int16_t *filter = (const int16_t *)arg5;
    int32_t rows = 32;

    src -= 3 * src_stride;

    do {
	unsigned char *s5 = src + src_stride;
	unsigned char *s4 = s5 + src_stride;
	unsigned char *s3 = s4 + src_stride;
	unsigned char *s2 = s3 + src_stride;
	unsigned char *s1 = s2 + src_stride;
	unsigned char *s0 = s1 + src_stride;
	unsigned char *s7 = s0 + src_stride;
	unsigned char *end = src + 64;

	do {
	    int32_t sum;
	    int32_t v;

	    sum = s5[0] * filter[1] +
		  src[0] * filter[0] +
		  s4[0] * filter[2] +
		  s3[0] * filter[3] +
		  s2[0] * filter[4] +
		  s1[0] * filter[5] +
		  s0[0] * filter[6] +
		  s7[0] * filter[7];

	    v = (int16_t)((sum + 32) >> 6);

	    if (v < 0)
		v = 0;

	    if (v > 255)
		v = 255;

	    *dst++ = (unsigned char)v;

	    src++;
	    s5++;
	    s4++;
	    s3++;
	    s2++;
	    s1++;
	    s0++;
	    s7++;
	} while (src != end);

	src += src_stride;
	dst += dst_stride;
    } while (--rows);

    return rows;
}
