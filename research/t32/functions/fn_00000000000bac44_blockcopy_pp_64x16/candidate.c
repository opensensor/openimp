void blockcopy_pp_64x16(char *dst, int dststride, char *src, int srcstride)
{
	int i;

	for (i = 0; i < 16; i++) {
		char *d = dst;
		char *s = src;
		int j;

		for (j = 0; j < 64; j++)
			((void **)d)[j] = s[j];

		dst += dststride;
		src += srcstride;
	}
}
