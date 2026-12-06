char *blockcopy_pp_32x24(int dst, int dst_stride, char *src, int src_stride)
{
	char *d, *s, *end;
	int i;

	for (i = 24; i != 0; i--) {
		d = (char *)dst;
		s = src;
		end = src + 32;

		do {
			*d++ = *s++;
		} while (s != end);

		dst += dst_stride;
		src += src_stride;
	}

	return s;
}
