int16_t interp_vert_ss_4_8x4(int32_t arg1, int32_t arg2, int32_t arg3,
                             int32_t arg4, int32_t arg5, const int16_t *filter)
{
	const int16_t *coeff = filter + arg5 * 4;
	int16_t *j = (int16_t *)arg1 - arg2;
	int16_t *out = (int16_t *)arg3;
	int32_t result = 0;
	int32_t i;

	for (i = 4; i != 0; i--) {
		int16_t *tap1 = j + arg2;
		int16_t *tap2 = tap1 + arg2;
		int16_t *tap3 = tap2 + arg2;
		int16_t *dst = out;
		int16_t *end = j + 8;

		do {
			int64_t acc = (int64_t)(*tap1) * coeff[1];
			acc += (int64_t)(*j) * coeff[0];
			acc += (int64_t)(*tap2) * coeff[2];
			acc += (int64_t)(*tap3) * coeff[3];
			result = (int32_t)(acc >> 6);
			*dst = (int16_t)result;
			j++;
			tap1++;
			tap2++;
			tap3++;
			dst++;
		} while (j != end);

		j = tap3 - arg2 * 2;
		out = dst + arg4;
	}

	return result;
}
