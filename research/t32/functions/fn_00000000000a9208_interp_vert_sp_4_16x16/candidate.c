#define CHROMA_FILTER_ADDR 0x159670u

int32_t interp_vert_sp_4_16x16(int32_t arg1, int32_t arg2, char *arg3,
			       int32_t arg4, int32_t arg5)
{
	int16_t *chroma = (int16_t *)(uintptr_t)CHROMA_FILTER_ADDR + (arg5 << 3);
	int16_t *src = (int16_t *)arg1 - arg2;
	int16_t *end;
	int16_t *tap0;
	int16_t *tap1;
	int16_t *tap2;
	int16_t *tap3;
	char *row = arg3;
	char *out;
	int32_t i;
	int32_t acc;
	int32_t val;

	for (i = 16; i != 0; i--) {
		tap0 = src;
		tap1 = src + arg2;
		tap2 = tap1 + arg2;
		tap3 = tap2 + arg2;
		end = src + 16;
		out = row;

		for (;;) {
			acc = tap1[0] * chroma[1];
			acc += tap0[0] * chroma[0];
			acc += tap2[0] * chroma[2];
			acc += tap3[0] * chroma[3];

			tap0++;
			tap1++;
			tap2++;
			tap3++;

			val = (int16_t)((acc + 0x8800) >> 12);

			if (val >= 0) {
				if ((unsigned int)val > 255u)
					val = 255;
				*out++ = (char)val;
				if (tap0 == end)
					break;
				continue;
			}

			val = 0;
			if ((unsigned int)val > 255u)
				val = 255;
			*out++ = (char)val;
			if (tap0 != end)
				continue;
			break;
		}

		src = tap3 - 2 * arg2;
		row += arg4;
	}

	return 0;
}
