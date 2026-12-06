int interp_vert_ss_4_16x12(short *src, int stride, short *dst, int dstride, int phase)
{
    int i = 0;
	int c0 = 8 - (phase >> 1);
	int c1 = 32 - (phase << 2) - c0;
	int c2 = (phase << 2) - c0;
	int c3 = -(phase << 2) + (phase >> 1);
	short *p = src - stride;
	short *out = dst;
	int res = 0;

	for (int i = 12; i != 0; ) {
		short *t4 = p + stride;
		short *t3 = t4 + stride;
		short *s2 = t3 + stride;
		short *t6 = s2;
		short *t5 = out;
		short *end = p + 16;

		do {
			int acc = (int)(*t4) * c1;
			acc += (int)(*p) * c0;
			acc += (int)(*t3) * c2;
			acc += (int)(*t6) * c3;

			t5 += 1;
			p += 1;
			t4 += 1;
			t3 += 1;
			t6 += 1;

			res = acc >> 6;
			*t5 = (short)res;
		} while (p != end);

		i -= 1;
		p = s2 - 2 * stride;
		out += dstride;
	}

	return res;
}
