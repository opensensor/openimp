/*
 * Vertical 4-tap chroma interpolation over an 8x6 block.
 * The coefficient window is selected by arg5; each row advances the source
 * by arg2 and the destination by arg4 (both in elements, hence the <<1).
 */
#define CHROMA_FILTER_BASE	0x00400000UL

int32_t interp_vert_ps_4_8x6(int32_t arg1, int32_t arg2, int32_t arg3,
			     int32_t arg4, int32_t arg5)
{
	const int16_t *filter = (const int16_t *)(uintptr_t)
		(CHROMA_FILTER_BASE + (arg5 << 2));
	uint8_t *src = (uint8_t *)(uintptr_t)(arg1 - arg2);
	uint8_t *dst = (uint8_t *)(uintptr_t)arg3;
	int32_t neg_stride = -arg2;
	int32_t src_step = neg_stride << 1;
	int32_t dst_step = arg4 << 1;
	int32_t acc = 0;
	int32_t row;

	for (row = 6; row != 0; row--) {
		uint8_t *tap1 = src + arg2;
		uint8_t *tap2 = tap1 + arg2;
		uint8_t *tap3 = tap2 + arg2;
		uint8_t *tap3_cur = tap3;
		uint8_t *out = dst;
		uint8_t *end = src + 8;
		int64_t prod = 0;

		do {
			prod = (int64_t)(int32_t)*tap1 * (int32_t)filter[1];

			prod += (int64_t)(int32_t)*src * (int32_t)filter[0];
			prod += (int64_t)(int32_t)*tap2 * (int32_t)filter[2];
			prod += (int64_t)(int32_t)*tap3_cur * (int32_t)filter[3];

			*(int16_t *)out = (int16_t)((int32_t)prod - 8192);

			out += 2;
			src++;
			tap1++;
			tap2++;
			tap3_cur++;
		} while (src != end);

		src = tap3 + src_step;
		dst += dst_step;
		acc = (int32_t)prod - 8192;
	}

	return acc;
}
