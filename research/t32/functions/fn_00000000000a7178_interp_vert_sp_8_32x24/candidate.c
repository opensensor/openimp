int32_t interp_vert_sp_8_32x24(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
	int16_t filter_store[16];
	int16_t *src = (int16_t *)arg1 - 3 * arg2;
	int16_t *filter = filter_store + arg5 * 8;
	char *dst = arg3;
	int32_t i = 24;

	while (i != 0) {
		int16_t *p0 = src;
		int16_t *p1 = p0 + arg2;
		int16_t *p2 = p1 + arg2;
		int16_t *p3 = p2 + arg2;
		int16_t *p4 = p3 + arg2;
		int16_t *p5 = p4 + arg2;
		int16_t *p6 = p5 + arg2;
		int16_t *p7 = p6 + arg2;
		int16_t *end = p0 + 32;
		char *out = dst;

		while (1) {
			int32_t acc = p1[0] * filter[1];
			int32_t v0 = p0[0];
			int32_t v1 = p2[0];
			int32_t v2 = p3[0];
			int32_t v3 = p4[0];
			int32_t v4 = p5[0];
			int32_t v5 = p6[0];
			int32_t v6 = p7[0];

			p0++;
			p1++;
			p2++;
			p3++;
			p4++;
			p5++;
			p6++;
			p7++;

			acc += v0 * filter[0];
			acc += v1 * filter[2];
			acc += v2 * filter[3];
			acc += v3 * filter[4];
			acc += v4 * filter[5];
			acc += v5 * filter[6];
			acc += v6 * filter[7];

			int16_t res = (acc + 0x80800) >> 12;

			if (res >= 0) {
				if (res > 255)
					res = 255;
				*out++ = res;
			} else {
				*out++ = 0;
			}

			if (p0 == end)
				break;
		}

		src = p7 - 6 * arg2;
		dst += arg4;
		i--;
	}

	return i;
}
