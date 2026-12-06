unsigned short blockcopy_ps_2x2(unsigned short *dst, int stride, char *src, int off)
{
	char *src2;
	unsigned short v;

	src2 = src + off;

	((void **)dst)[0] = (unsigned char)src[0];
	((void **)dst)[1] = (unsigned char)src[1];

	((void **)dst)[stride] = (unsigned char)src2[0];
	v = (unsigned char)src2[1];
	((void **)dst)[stride + 1] = v;

	return v;
}
