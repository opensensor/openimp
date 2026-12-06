static inline int clamp255_(int v)
{
	int r = 255;

	if (v < 256) {
		r = v & 0xff;
		if (v < 0)
			r = 0;
	}

	return r;
}

int addAvg_48x64(short *src1, short *src2, char *dst,
		  int stride1, int stride2, int dst_stride)
{
	int i;

	for (i = 64; i != 0; --i) {
		short *s1 = src1;
		short *s2 = src2;
		char *d = dst;
		short *end = src1 + 48;

		while (s1 != end) {
			int v0 = clamp255_(((int)s1[0] + (int)s2[0] + 16448) >> 7);
			int v1 = clamp255_(((int)s1[1] + (int)s2[1] + 16448) >> 7);

			((void **)d)[0] = (char)v0;
			((void **)d)[1] = (char)v1;

			s1 += 2;
			s2 += 2;
			d += 2;
		}

		src1 += stride1;
		src2 += stride2;
		dst += dst_stride;
	}
}
