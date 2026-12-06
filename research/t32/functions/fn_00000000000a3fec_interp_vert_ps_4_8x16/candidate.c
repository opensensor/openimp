#define CHROMA_FILTER_BASE ((uintptr_t)0x10000)

int32_t interp_vert_ps_4_8x16(int32_t arg1, int32_t arg2, int32_t arg3,
                              int32_t arg4, int32_t arg5)
{
	const int16_t *coeff = (const int16_t *)(CHROMA_FILTER_BASE +
	                                          ((uintptr_t)arg5 << 3));
	uint8_t *row = (uint8_t *)arg1 - arg2;
	int16_t *out = (int16_t *)arg3;
	int src_step = arg2;
	int out_step = arg4 << 1;
	int row_reset = -(arg2 << 1);
	long long acc;
	int i;

	for (i = 16; i != 0; ) {
		uint8_t *tap0 = row + src_step;
		uint8_t *tap1 = tap0 + src_step;
		uint8_t *tap2 = tap1 + src_step;
		uint8_t *stop = row + 8;
		int16_t *dst = out;

		do {
			acc = (long long)(*tap0) * coeff[1];
			acc += (long long)(*row) * coeff[0];
			acc += (long long)(*tap1) * coeff[2];
			acc += (long long)(*tap2) * coeff[3];
			*dst++ = (int16_t)(acc - 8192);
			row++;
			tap0++;
			tap1++;
			tap2++;
		} while (row != stop);

		i -= 1;
		row = tap2 + row_reset;
		out = (int16_t *)((char *)out + out_step);
	}

	return (int32_t)acc - 8192;
}
