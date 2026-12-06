char pixelavg_pp_16x4(char *dst, int dstbpl, char *src, int srcbpl,
		      char *aux, int auxbpl)
{
	int y;
	char res = 0;

	for (y = 4; y != 0; y--) {
		char *d = dst;
		char *s = src;
		char *a = aux;
		char *end = src + 16;

		do {
			res = (*s + *a + 1) >> 1;
			s++;
			a++;
			*d = res;
			d++;
		} while (s != end);

		src += srcbpl;
		aux += auxbpl;
		dst += dstbpl;
	}

	return res;
}
