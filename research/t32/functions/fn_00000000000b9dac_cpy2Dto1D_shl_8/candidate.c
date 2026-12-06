short *cpy2Dto1D_shl_8(short *dst, short *src, int stride, int shift)
{
	short *dst_end = dst + 64;
	short *p;

	do {
		short *src_end = src + 8;
		short *out = dst;

		p = src;
		do {
			*out++ = (short)((int)*p++ << shift);
		} while (p != src_end);

		dst += 8;
		src += stride;
	} while (dst != dst_end);

	return p;
}
