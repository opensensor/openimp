#define G_LUMA_FILTER_GOT_SLOT ((int16_t *volatile *)0x202024)

int32_t interp_vert_pp_8_8x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
	int32_t stride = arg2;
	char *dst = arg3;
	char *src = (char *)arg1 - 3 * stride;
	int16_t *filter = *G_LUMA_FILTER_GOT_SLOT;
	int32_t i = 32;

	do {
		char *p0 = src;
		char *p1 = src + stride;
		char *p2 = p1 + stride;
		char *p3 = p2 + stride;
		char *p4 = p3 + stride;
		char *p5 = p4 + stride;
		char *p6 = p5 + stride;
		char *p7 = p6 + stride;
		char *end = src + 8;

		while (1) {
			int32_t acc = (int32_t)(uint8_t)p1[0] * (int32_t)filter[1];

			acc += (int32_t)(uint8_t)p0[0] * (int32_t)filter[0];
			acc += (int32_t)(uint8_t)p2[0] * (int32_t)filter[2];
			acc += (int32_t)(uint8_t)p3[0] * (int32_t)filter[3];
			acc += (int32_t)(uint8_t)p4[0] * (int32_t)filter[4];
			acc += (int32_t)(uint8_t)p5[0] * (int32_t)filter[5];
			acc += (int32_t)(uint8_t)p6[0] * (int32_t)filter[6];
			acc += (int32_t)(uint8_t)p7[0] * (int32_t)filter[7];

			p0++;
			p1++;
			p2++;
			p3++;
			p4++;
			p5++;
			p6++;
			p7++;

			int32_t val = (int16_t)((acc + 32) >> 6);

			if (val >= 0) {
				if (val > 255)
					val = 255;
				*dst = (char)val;
			} else {
				val = 0;
				if (val > 255)
					val = 255;
				*dst = (char)val;
			}
			dst++;

			if (p0 == end)
				break;
		}

		src = p7 + (stride * 2 - stride * 8);
		dst = dst + arg4;
		i--;
	} while (i != 0);

	return i;
}
