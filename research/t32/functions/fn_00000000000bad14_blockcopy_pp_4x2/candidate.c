int blockcopy_pp_4x2(int dst, int dstoff, char *src, int srcoff)
{
	char *i = src;
	char *d = (char *)dst;

	do {
		*d++ = *i++;
	} while (i != src + 4);

	i = src + srcoff;
	d = (char *)dst + dstoff;

	do {
		*d++ = *i++;
	} while (i != src + srcoff + 4);
}
