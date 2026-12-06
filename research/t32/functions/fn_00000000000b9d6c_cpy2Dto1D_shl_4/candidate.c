short *cpy2Dto1D_shl_4(short *dst, short *src, int n, int shift)
{
	short *q;
	short *d;
	short *qe;
	short *dend = dst + 16;

	do {
		q = src;
		d = dst;
		qe = src + 4;
		do {
			*d++ = (short)(*q++ << shift);
		} while (q != qe);

		dst += 4;
		src += n;
	} while (dst != dend);

	return q;
}
