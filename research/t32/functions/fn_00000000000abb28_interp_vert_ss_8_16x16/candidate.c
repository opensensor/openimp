void interp_vert_ss_8_16x16(int16_t *src, int stride, int16_t *dst,
                            int arg4, int filterIdx, const int16_t *filter)
{
	int16_t *j = src - 6 * stride;
	const int16_t *f = filter + filterIdx * 8;
	int16_t *out = dst;
	int count = 16;
	int16_t *p0;
	int16_t *p1;
	int16_t *p2;
	int16_t *p3;
	int16_t *p4;
	int16_t *p5;
	int16_t *p6;
	int16_t *p7;

	do {
		int16_t *stop;

		p0 = j;
		p1 = j + stride;
		p2 = p1 + stride;
		p3 = p2 + stride;
		p4 = p3 + stride;
		p5 = p4 + stride;
		p6 = p5 + stride;
		p7 = p6 + stride;
		stop = p0 + 16;

		do {
			int acc = *p1 * f[1];

			acc += *p0 * f[0];
			acc += *p2 * f[2];
			acc += *p3 * f[3];
			acc += *p4 * f[4];
			acc += *p5 * f[5];
			acc += *p6 * f[6];
			acc += *p7 * f[7];

			*out++ = (int16_t)(acc >> 6);

			p0++;
			p1++;
			p2++;
			p3++;
			p4++;
			p5++;
			p6++;
			p7++;
		} while (p0 != stop);

		j = p1 - 5 * stride;
		out = dst + 2 * arg4;
		dst = out;
		count--;
	} while (count != 0);
}
