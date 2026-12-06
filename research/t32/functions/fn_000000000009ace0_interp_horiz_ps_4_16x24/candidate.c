char *interp_horiz_ps_4_16x24(void *arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
	short *filter = (short *)((long)arg5 << 3);
	char *src = (char *)arg1 - 1;
	int rows;

	if (arg6 != 0) {
		src -= arg2;
		rows = 27;
	} else {
		rows = 24;
	}

	int row_step = arg4 << 1;
	int row = 0;
	char *p = src;
	char *dst = (char *)arg3;

	do {
		char *end = src + 16;
		char *out = dst;

		p = src;
		do {
			int acc = (unsigned char)p[1] * filter[1];
			acc += (unsigned char)p[0] * filter[0];
			acc += (unsigned char)p[2] * filter[2];
			acc += (unsigned char)p[3] * filter[3];
			*(short *)out = (short)(acc - 8192);
			out += 2;
			p += 1;
		} while (p != end);

		row += 1;
		src += arg2;
		dst += row_step;
	} while (row != rows);

	return p;
}
