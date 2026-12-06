int filterPixelToShort_4x8(char *arg1, int arg2, int arg3, int arg4)
{
	int i;
	int v;

	arg4 <<= 1;

	for (i = 8; i != 0; i--) {
		char *s = arg1;
		int d = arg3;
		int end = arg3 + 8;

		do {
			v = ((int)(unsigned char)*s << 6) - 8192;
			*(short *)(void *)d = (short)v;
			d += 2;
			s++;
		} while (d != end);

		arg1 += arg2;
		arg3 += arg4;
	}

	return v;
}
