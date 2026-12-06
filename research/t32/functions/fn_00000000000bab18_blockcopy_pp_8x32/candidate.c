char *blockcopy_pp_8x32(char *dst0, int dstep, char *src0, int sstep)
{
	char *dst;
	char *src;
	char *end;
	int i = 32;

	do {
		src = src0;
		dst = dst0;
		end = src0 + 8;

		do {
			char c = *src++;
			*dst++ = c;
		} while (src != end);

		i--;
		dst0 += dstep;
		src0 += sstep;
	} while (i != 0);

	return src;
}
