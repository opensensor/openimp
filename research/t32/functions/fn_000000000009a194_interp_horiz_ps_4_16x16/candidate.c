/* Subpel horizontal filter taps: four 4-tap filters selected by arg5. */
#define CHROMA_FILTER_ADDR 0x00110000u

char *interp_horiz_ps_4_16x16(void *arg1, int32_t arg2, int32_t arg3,
			      int32_t arg4, int32_t arg5, int32_t arg6)
{
	uint8_t *p = (uint8_t *)arg1 - 1;
	int16_t *filter = (int16_t *)(uintptr_t)CHROMA_FILTER_ADDR + (arg5 << 3);
	int32_t limit = 16;
	int32_t count = 0;
	uint8_t *end = p + 16;

	if (arg6 != 0) {
		p -= arg2;
		limit = 19;
	}

	while (count != limit) {
		uint8_t *src = p;
		int16_t *out = (int16_t *)arg3;

		end = p + 16;

		while (end != src) {
			int32_t acc;

			acc = src[1] * filter[1];
			acc += src[0] * filter[0];
			acc += src[2] * filter[2];
			acc += src[3] * filter[3];
			*out = (int16_t)(acc - 8192);
			src++;
			out++;
		}

		count++;
		p += arg2;
		arg3 += arg4 << 1;
	}

	return (char *)end;
}
