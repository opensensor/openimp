void weight_pp_c(char *src, char *dst, int stride, int len, int rows,
		 int mul, int add, int shift, int bias)
{
	int r;
	int i;

	if (rows <= 0)
		return;

	for (r = 0; r != rows; r++) {
		if (len > 0) {
			char *s = src;
			char *d = dst;
			char *end = src + len;

			do {
				unsigned char out;
				int v;

				v = (((int)(*s) << 6) * mul + add) >> shift;
				v += bias;

				if (v >= 256) {
					out = 255;
				} else {
					out = (unsigned char)v;
					if (v < 0)
						out = 0;
				}

				*d = out;
				s++;
				d++;
			} while (s != end);
		}

		src += stride;
		dst += stride;
	}
}
