int interp_vert_ss_4_8x12(int32_t arg1, int32_t arg2, int32_t arg3,
			  int32_t arg4, int32_t arg5)
{
	short *f = (short *)0x001b2140 + (arg5 << 2);
	short *j = (short *)arg1 - arg2;
	short *out = (short *)arg3;
	int result = 0;
	int i;

	for (i = 12; i != 0; i--) {
		short *row1 = j + arg2;
		short *row2 = row1 + arg2;
		short *row3 = row2 + arg2;
		short *dst = out;
		short *end = j + 8;

		do {
			int acc = *row1 * f[1];
			short *r1 = row1 + 1;
			short *r2 = row2 + 1;
			short *r3 = row3 + 1;

			acc += *j * f[0];
			acc += *row2 * f[2];
			acc += *row3 * f[3];

			dst += 1;
			j += 1;
			row1 = r1;
			row2 = r2;
			row3 = r3;

			result = acc >> 6;
			*(dst - 1) = (short)result;
		} while (j != end);

		j = row3 - (arg2 << 1);
		out += arg4 << 1;
	}

	return result;
}
