int32_t ads_x4_8x32(int32_t *arg1, int32_t *arg2, int32_t arg3,
                    void *arg4, void *arg5, int32_t arg6, int32_t arg7)
{
	int32_t r0, r1, r2, r3;
	int32_t *pa, *pb, *pc;
	const uint16_t *w;
	int16_t *res;
	int32_t cnt = 0;
	int16_t i;

	if (arg6 <= 0)
		return 0;

	r0 = arg1[0];
	r1 = arg1[1];
	r2 = arg1[2];
	r3 = arg1[3];

	pa = arg2;
	pb = arg2 + arg3;
	pc = arg2 + arg3 + 4;
	w = (const uint16_t *)arg4;
	res = (int16_t *)arg5;

	i = 0;
	do {
		int32_t d0 = r0 - pa[0];
		int32_t d1 = r1 - pa[4];
		int32_t d2 = r2 - pb[0];
		int32_t d3 = r3 - pc[0];
		int32_t sum = abs(d0) + abs(d1) + abs(d2) + abs(d3) + (int32_t)w[i];

		if (sum < arg7) {
			((void **)res)[cnt] = i;
			cnt++;
		}

		i = (int16_t)(i + 1);
		pa++;
		pb++;
		pc++;
	} while (i < arg6);

	return cnt;
}
