int32_t interp_vert_sp_8_64x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
	const int32_t filter_got_slot = 0x161f6c - 31356;
	int16_t *src = (int16_t *)arg1 - 3 * arg2;
	int16_t *filter = (int16_t *)(*(const int32_t *)filter_got_slot) + 8 * arg5;
	char *dst = arg3;
	int32_t i;

	for (i = 32; i != 0; i--) {
		int16_t *p0 = src;
		int16_t *p1 = src + arg2;
		int16_t *p2 = src + 2 * arg2;
		int16_t *p3 = src + 3 * arg2;
		int16_t *p4 = src + 4 * arg2;
		int16_t *p5 = src + 5 * arg2;
		int16_t *p6 = src + 6 * arg2;
		int16_t *p7 = src + 7 * arg2;
		int16_t *end = src + 64;

		do {
			int32_t t0 = p0[0];
			int32_t t1 = p1[0];
			int32_t t2 = p2[0];
			int32_t t3 = p3[0];
			int32_t t4 = p4[0];
			int32_t t5 = p5[0];
			int32_t t6 = p6[0];
			int32_t t7 = p7[0];
			int32_t c0 = filter[0];
			int32_t c1 = filter[1];
			int32_t c2 = filter[2];
			int32_t c3 = filter[3];
			int32_t c4 = filter[4];
			int32_t c5 = filter[5];
			int32_t c6 = filter[6];
			int32_t c7 = filter[7];
			int32_t acc;

			p0 += arg2;
			p1 += arg2;
			p2 += arg2;
			p3 += arg2;
			p4 += arg2;
			p5 += arg2;
			p6 += arg2;
			p7 += arg2;

			acc = t1 * c1;
			acc += t0 * c0;
			acc += t2 * c2;
			acc += t3 * c3;
			acc += t4 * c4;
			acc += t5 * c5;
			acc += t6 * c6;
			acc += t7 * c7;

			acc = (int16_t)((acc + 0x8800) >> 12);

			if (acc >= 0) {
				if (acc >= 256)
					acc = 255;
				*dst = (char)acc;
			} else {
				*dst = 0;
			}

			dst++;
		} while (p0 != end);

		src += arg2;
		dst += arg4;
	}

	return i;
}
