int blockcopy_ps_8x8(int dst, int stride, unsigned char *src, int src_stride)
{
	int j;
	int i;

	stride <<= 1;

	for (i = 8; i != 0; i--) {
		unsigned char *p = src;

		for (j = dst; j != dst + 16; j += 2)
			*(unsigned short *)j = *p += 1;

		dst += stride;
		src += src_stride;
	}

	return j;
}
