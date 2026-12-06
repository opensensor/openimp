int blockcopy_ps_64x64(int dst, int stride, char *src, int srcstride)
{
	int p = dst;
	int q = dst;
	char *s;
	int i;

	for (i = 0; i < 64; i++) {
		s = src;
		q = p;

		while (q != p + 128) {
			*(unsigned short *)q = (unsigned char)*s;
			q += 2;
			s++;
		}

		p += stride * 2;
		src += srcstride;
	}

	return q;
}
