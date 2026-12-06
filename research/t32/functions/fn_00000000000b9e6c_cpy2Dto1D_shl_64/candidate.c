short * cpy2Dto1D_shl_64(int dst_base, short * src_base, int src_stride, int shift)
{
	short * dst = (short *)dst_base;
	short * dst_end = dst + 4096;
	short * src = src_base;
	short * cur_src;

	do {
		short * cur_dst = dst;
		short * src_end = src + 64;

		cur_src = src;
		do {
			*cur_dst++ = *cur_src++ << shift;
		} while (cur_src != src_end);

		dst += 64;
		src += src_stride;
	} while (dst != dst_end);

	return cur_src;
}
