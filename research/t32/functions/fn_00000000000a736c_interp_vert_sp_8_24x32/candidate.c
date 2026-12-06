int interp_vert_sp_8_24x32(int src, int stride, char *dst, int dstride, int tap)
{
	short *filt = (short *)(tap * 16);
	short *p0 = (short *)src - stride * 6;
	short *p1, *p2, *p3, *p4, *p5, *p6, *p7, *end, *base;
	char *out;
	int i = 32;

	do {
		p1 = p0 + stride;
		p2 = p1 + stride;
		p3 = p2 + stride;
		p4 = p3 + stride;
		p5 = p4 + stride;
		p6 = p5 + stride;
		p7 = p6 + stride;
		base = p7;
		out = dst;
		end = p0 + 24;

		do {
			int acc = p1[0] * filt[1]
			        + p0[0] * filt[0]
			        + p2[0] * filt[2]
			        + p3[0] * filt[3]
			        + p4[0] * filt[4]
			        + p5[0] * filt[5]
			        + p6[0] * filt[6]
			        + p7[0] * filt[7];
			short *q0 = p0 + 1;
			short *q1 = p1 + 1;
			short *q2 = p2 + 1;
			short *q3 = p3 + 1;
			short *q4 = p4 + 1;
			short *q5 = p5 + 1;
			short *q6 = p6 + 1;
			short *q7 = p7 + 1;
			short v = (short)((acc + 0x8800) >> 12);

			if (v >= 0) {
				if (v > 255)
					v = 255;
				*out = (char)v;
			} else {
				v = 0;
				if (v > 255)
					v = 255;
				*out = (char)v;
			}
			out = out + 1;
			p0 = q0;
			p1 = q1;
			p2 = q2;
			p3 = q3;
			p4 = q4;
			p5 = q5;
			p6 = q6;
			p7 = q7;
		} while (p0 != end);

		p0 = base - stride * 12;
		dst = dst + dstride;
	} while (--i);

	return i;
}
