int interp_vert_sp_4_32x24(int arg1, int arg2, char *arg3, int arg4, int arg5)
{
	short *coeff;
	short *src;
	char *dst;
	int result;
	int i;

	coeff = (short *)arg1 + (arg5 << 2);
	src = (short *)arg1 - arg2;
	dst = arg3;
	result = 0;

	for (i = 24; i != 0; i--) {
		short *tap0 = src;
		short *tap1 = src + arg2;
		short *tap2 = src + (arg2 << 1);
		short *tap3 = src + (arg2 * 3);
		short *end = src + 32;
		char *out = dst;

		do {
			long long acc;

			acc = (long long)tap1[0] * coeff[1];
			acc += (long long)tap0[0] * coeff[0];
			acc += (long long)tap2[0] * coeff[2];
			acc += (long long)tap3[0] * coeff[3];
			result = (short)((acc + 0x80800) >> 12);

			if (result >= 0) {
				if (result > 255)
					result = 255;
			} else {
				result = 0;
			}

			*out++ = (char)result;

			tap0++;
			tap1++;
			tap2++;
			tap3++;
		} while (tap0 != end);

		src = tap3 - (arg2 << 1);
		dst += arg4;
	}

	return result;
}
