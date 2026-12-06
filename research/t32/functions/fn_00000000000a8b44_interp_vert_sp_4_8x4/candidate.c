#define interp_chroma_filter_base ((const int16_t *)0x16f5cUL)

int32_t interp_vert_sp_4_8x4(int32_t arg1, int32_t arg2, char *arg3,
                             int32_t arg4, int32_t arg5)
{
	const int16_t *filter = interp_chroma_filter_base + (arg5 << 2);
	int16_t *src = (int16_t *)arg1 - arg2;
	char *dst = arg3;
	int32_t row;
	for (row = 4; row != 0; row--) {
		const int16_t *t3 = src + arg2;
		const int16_t *t2 = t3 + arg2;
		const int16_t *s2 = t2 + arg2;
		const int16_t *t5 = s2;
		const int16_t *end = src + 8;
		char *out = dst;

		for (;;) {
			int32_t acc = (int32_t)t3[0] * (int32_t)filter[1];
			acc += (int32_t)src[0] * (int32_t)filter[0];
			acc += (int32_t)t2[0] * (int32_t)filter[2];
			acc += (int32_t)t5[0] * (int32_t)filter[3];

			src++;
			t3++;
			t2++;
			t5++;

			int32_t val = (int16_t)((acc + 0x8800) >> 12);

			if (val >= 0) {
				val = (val >= 256) ? 255 : val;
				*out++ = (char)val;
				if (src == end)
					break;
			} else {
				*out++ = 0;
				if (src != end)
					continue;
				break;
			}
		}

		src = s2 - (arg2 << 1);
		dst += arg4;
	}

	return 0;
}
