/*
 * blockcopy_pp_4x4 - copy four 4-byte blocks from a source plane to a
 * destination plane using per-plane strides.
 */
char *blockcopy_pp_4x4(char *dst, int dstride, char *src, int sstride)
{
	char *s;
	char *d;
	int i;

	for (i = 4; i != 0; ) {
		char *end = src + 4;

		s = src;
		d = dst;

		do {
			char c = *s++;
			*d++ = c;
		} while (s != end);

		i -= 1;
		dst += dstride;
		src += sstride;
	}

	return s;
}
