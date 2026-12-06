/*
 * Vertical 8-tap interpolation for 8-bit luma samples.
 * The coefficient row (8 signed taps) is supplied by the caller, so the
 * routine performs no global lookups: arg5 points at the tap coefficients.
 */
int32_t interp_vert_ps_8_32x64(int32_t samples, int32_t stride, int32_t result,
                               int32_t out_stride, int32_t coefficients)
{
	const int16_t *tap = (const int16_t *)(uintptr_t)coefficients;
	const unsigned char *base = (const unsigned char *)(uintptr_t)samples - 3 * stride;
	int16_t *dst = (int16_t *)(uintptr_t)result;
	int32_t rows;

	for (rows = 64; rows != 0; rows--) {
		const unsigned char *s0 = base;
		const unsigned char *s1 = base + stride;
		const unsigned char *s2 = s1 + stride;
		const unsigned char *s3 = s2 + stride;
		const unsigned char *s4 = s3 + stride;
		const unsigned char *s5 = s4 + stride;
		const unsigned char *s6 = s5 + stride;
		const unsigned char *s7 = s6 + stride;
		const unsigned char *next_base = s7 - 6 * stride;
		const unsigned char *stop = s0 + 32;

		do {
			int64_t sum = (int64_t)(*s1) * tap[1];

			sum += (int64_t)(*s0) * tap[0];
			sum += (int64_t)(*s2) * tap[2];
			sum += (int64_t)(*s3) * tap[3];
			sum += (int64_t)(*s4) * tap[4];
			sum += (int64_t)(*s5) * tap[5];
			sum += (int64_t)(*s6) * tap[6];
			sum += (int64_t)(*s7) * tap[7];

			*dst++ = (int16_t)(sum - 8192);

			s0++;
			s1++;
			s2++;
			s3++;
			s4++;
			s5++;
			s6++;
			s7++;
		} while (s0 != stop);

		base = next_base;
		dst += out_stride;
	}

	return 0;
}
