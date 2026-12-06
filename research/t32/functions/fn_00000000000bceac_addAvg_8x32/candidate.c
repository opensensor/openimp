int32_t addAvg_8x32(int16_t *arg1, int16_t *arg2, void *arg3,
                    int32_t arg4, int32_t arg5, int32_t arg6)
{
	int16_t *src1 = arg1;
	int16_t *src2 = arg2;
	unsigned char *dst = (unsigned char *)arg3 + 1;
	int32_t v;
	int32_t i;

	for (i = 32; i != 0; i--) {
		int16_t *j = src1;
		int16_t *k = src2;
		unsigned char *d = dst;

		do {
			unsigned char lo = 255;
			unsigned char hi = 255;

			v = ((int32_t)j[0] + (int32_t)k[0] + 0x4040) >> 7;
			if (v < 256) {
				lo = (unsigned char)(v & 0xff);
				if (v < 0)
					lo = 0;
			}
			((void **)d)[-1] = lo;

			v = ((int32_t)j[1] + (int32_t)k[1] + 0x4040) >> 7;
			if (v < 256) {
				hi = (unsigned char)(v & 0xff);
				if (v < 0)
					hi = 0;
			}
			((void **)d)[0] = hi;

			j += 2;
			k += 2;
			d += 2;
		} while (j != src1 + 8);

		src1 += arg4;
		src2 += arg5;
		dst += arg6;
	}

	return v < 0;
}
