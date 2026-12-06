char *blockcopy_pp_32x16(char *dst, long dst_increment,
			 char *src, long src_increment)
{
	char *j = src;
	long i;

	for (i = 16; i != 0; i--) {
		char *d = dst;
		char *end = src + 32;

		j = src;
		do {
			char c = *j;
			d += 1;
			j += 1;
			*(d - 1) = c;
		} while (end != j);

		dst += dst_increment;
		src += src_increment;
	}

	return j;
}
