int32_t ads_x4_16x64(int32_t *arg1, int32_t *arg2, int32_t arg3,
		     void *arg4, void *arg5, int32_t arg6, int32_t arg7)
{
	int32_t s1_ = arg1[0];
	int32_t s0_ = arg1[1];
	int32_t t9_ = arg1[2];
	int32_t t8_ = arg1[3];
	int32_t *p2 = arg2;
	int32_t *pa = arg2 + arg3;
	int32_t *pb = arg2 + arg3 + 8;
	int32_t t3 = 0;
	int32_t result = 0;

	if (arg6 <= 0)
		return 0;

	do {
		int32_t d0 = s1_ - *p2;
		int32_t d1 = s0_ - p2[8];
		int32_t d2 = t9_ - *pa;
		int32_t d3 = t8_ - *pb;
		int32_t a0_ = d0 >> 31;
		int32_t t0_ = d1 >> 31;
		int32_t a1_ = d2 >> 31;
		int32_t s4_ = d3 >> 31;
		int32_t v1_ = ((a0_ ^ d0) - a0_) + ((t0_ ^ d1) - t0_) +
			    ((a1_ ^ d2) - a1_) + ((s4_ ^ d3) - s4_) +
			    (int32_t)(*(uint16_t *)((char *)arg4 + (t3 << 1)));

		if (v1_ < arg7) {
			*(uint16_t *)((char *)arg5 + (result << 1)) = (uint16_t)t3;
			result++;
		}
		t3 = (int32_t)((uint16_t)(t3 + 1));
		p2++;
		pa++;
		pb++;
	} while (t3 < arg6);

	return result;
}
