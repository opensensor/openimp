int32_t ads_x4_64x16(int32_t *arg1, int32_t *arg2, int32_t arg3,
		     void *arg4, void *arg5, int32_t arg6, int32_t arg7)
{
	int32_t c0 = arg1[0];
	int32_t c1 = arg1[1];
	int32_t c2 = arg1[2];
	int32_t c3 = arg1[3];
	int32_t *p0 = arg2;
	int32_t *p2 = arg2 + arg3;
	int32_t *p3 = arg2 + (arg3 << 2) + 32;
	unsigned short *w = (unsigned short *)arg4;
	unsigned short *out = (unsigned short *)arg5;
	int16_t i = 0;
	int32_t result = 0;

	if (arg6 <= 0)
		return 0;

	do {
		int32_t d0 = c0 - p0[0];
		int32_t d1 = c1 - p0[32];
		int32_t d2 = c2 - p2[0];
		int32_t d3 = c3 - p3[0];
		int32_t m0 = d0 >> 31;
		int32_t m1 = d1 >> 31;
		int32_t m2 = d2 >> 31;
		int32_t m3 = d3 >> 31;
		int32_t acc = ((d0 ^ m0) - m0) + ((d1 ^ m1) - m1) +
			      ((d2 ^ m2) - m2) + ((d3 ^ m3) - m3) +
			      (int32_t)w[i << 1];

		if (acc < arg7) {
			((void **)out)[result << 1] = (unsigned short)i;
			result++;
		}
		i = (int16_t)(i + 1);
		p0++;
		p2++;
		p3++;
	} while ((int32_t)i < arg6);

	return result;
}
