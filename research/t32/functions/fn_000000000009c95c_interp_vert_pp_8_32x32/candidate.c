int32_t interp_vert_pp_8_32x32(int32_t src, int32_t stride, char *dst,
                               int32_t dstride, int32_t filter)
{
	const int16_t *f = (const int16_t *)0x202024 + (filter << 4);
	char *p0, *p1, *p2, *p3, *p4, *p5, *p6, *p7, *end;
	int32_t acc;
	int16_t v;
	int32_t i = 32;

	src -= (stride << 1) + stride;

	do {
		p0 = (char *)src;
		p1 = p0 + stride;
		p2 = p1 + stride;
		p3 = p2 + stride;
		p4 = p3 + stride;
		p5 = p4 + stride;
		p6 = p5 + stride;
		p7 = p6 + stride;
		end = p0 + 32;

		do {
			acc = p1[0] * f[1];

			acc += p0[0] * f[0];
			acc += p2[0] * f[2];
			acc += p3[0] * f[3];
			acc += p4[0] * f[4];
			acc += p5[0] * f[5];
			acc += p6[0] * f[6];
			acc += p7[0] * f[7];

			v = (acc + 32) >> 6;

			if (v < 0) {
				v = 0;
			} else if (v > 255) {
				v = 255;
			}

			*dst++ = v;
			p0++;
			p1++;
			p2++;
			p3++;
			p4++;
			p5++;
			p6++;
			p7++;
		} while (p0 != end);

		src = (int32_t)p7 + (stride << 1) - (stride << 3);
		dst += dstride;
	} while (--i != 0);

	return i;
}
