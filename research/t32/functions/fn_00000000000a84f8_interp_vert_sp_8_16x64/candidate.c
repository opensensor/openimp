int32_t interp_vert_sp_8_16x64(int32_t arg1, int32_t arg2, char *arg3,
			       int32_t arg4, int32_t arg5)
{
    const int16_t f0 = 8, f1 = 15, f2 = 18, f3 = 19;
    const int16_t f4 = 19, f5 = 18, f6 = 15, f7 = 8;
    int16_t *src;
    int16_t *s0, *s1, *s2, *s3, *s4, *s5, *s6, *s7, *end;
    char *dst;
    int64_t acc;
    int32_t v;
    int i;

    src = (int16_t *)arg1 - arg2 * 6;
    dst = arg3;

    for (i = 64; i != 0; i--) {
	s0 = src;
	s1 = src + arg2;
	s2 = src + arg2 * 2;
	s3 = src + arg2 * 3;
	s4 = src + arg2 * 4;
	s5 = src + arg2 * 5;
	s6 = src + arg2 * 6;
	s7 = src + arg2 * 7;
	end = src + 16;

	do {
	    acc = (int64_t)*s5 * f1;

	    acc += (int64_t)*s0 * f0;
	    acc += (int64_t)*s4 * f2;
	    acc += (int64_t)*s3 * f3;
	    acc += (int64_t)*s2 * f4;
	    acc += (int64_t)*s1 * f5;
	    acc += (int64_t)*s6 * f6;
	    acc += (int64_t)*s7 * f7;

	    acc += 0x80800;

	    v = (int32_t)acc >> 12;

	    if (v >= 0) {
		if (v >= 256)
		    v = 255;
		*dst = (char)v;
	    } else {
		*dst = 0;
	    }

	    dst++;
	    s0++;
	    s1++;
	    s2++;
	    s3++;
	    s4++;
	    s5++;
	    s6++;
	    s7++;
	} while (s0 != end);

	src = s7 - arg2 * 6;
	dst += arg4;
    }

    return i;
}
