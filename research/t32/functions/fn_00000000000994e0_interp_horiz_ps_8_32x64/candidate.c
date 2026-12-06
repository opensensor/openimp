char *interp_horiz_ps_8_32x64(void *arg1, int arg2, int arg3, int arg4,
			      int arg5, int arg6)
{
	const short *filter = (const short *)0x1705c0 + (arg5 << 4);
	unsigned char *src = (unsigned char *)arg1 - 3;
	short *dst = (short *)arg3;
	int count;
	int i;

	if (arg6 != 0) {
		count = 71;
	} else {
		src -= arg2 * 3;
		count = 64;
	}

	for (i = 0; i != count; i++) {
		int acc;
		int j;

		acc = src[1] * filter[1];
		for (j = 0; j != 32; j++) {
			acc += src[j + 0] * filter[j + 0];
			acc += src[j + 2] * filter[j + 2];
			acc += src[j + 3] * filter[j + 3];
			acc += src[j + 4] * filter[j + 4];
			acc += src[j + 5] * filter[j + 5];
			acc += src[j + 6] * filter[j + 6];
			acc += src[j + 7] * filter[j + 7];
			((void **)dst)[j] = (acc - 8192) >> 14;
		}
		src += arg2;
		dst += arg4 << 1;
	}

	return (char *)dst;
}
