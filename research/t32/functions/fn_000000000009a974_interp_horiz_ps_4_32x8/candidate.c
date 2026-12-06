#define CHROMA_FILTER_BASE 0x00120000u

char *interp_horiz_ps_4_32x8(void *arg1, int arg2, int arg3, int arg4,
			     int arg5, int arg6)
{
	const short *filter = (const short *)CHROMA_FILTER_BASE + (arg5 << 3);
	unsigned char *row = (unsigned char *)arg1 - 1;
	int rows;

	if (arg6 != 0) {
		row -= arg2;
		rows = 11;
	} else {
		rows = 8;
	}

	int dst_step = arg4 << 1;
	unsigned char *dst_base = (unsigned char *)arg3;
	int n = 0;
	unsigned char *i = row;

	do {
		unsigned char *src = row;
		unsigned char *end = row + 32;
		unsigned char *dst = dst_base;
		int acc;

		do {
			acc  = (int)src[1] * filter[1];
			acc += (int)src[0] * filter[0];
			acc += (int)src[2] * filter[2];
			acc += (int)src[3] * filter[3];

			dst += 2;
			src += 1;
		} while (src != end);

		*(short *)(dst - 2) = (short)(acc - 8192);

		i = src;
		n += 1;
		row += arg2;
		dst_base += dst_step;
	} while (n != rows);

	return (char *)i;
}
