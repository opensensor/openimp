void weight_sp_c(short *src, char *dst, int stride, int dstride,
                 int len, int rows, int mul, int add, int shift, int bias)
{
	int r;

	if (rows <= 0)
		return;

	r = 0;
	do {
		if (len > 0) {
			short *p = src;
			char *q = dst;
			char *end = dst + len;

			do {
				int v = (int)*p + 8192;
				unsigned char out = 255;

				p++;
				v = (v * mul) + add;
				v >>= shift;
				v += bias;
				if (v < 256) {
					out = (unsigned char)(v & 0xff);
					if (v < 0)
						out = 0;
				}
				*q = (char)out;
				q++;
			} while (q != end);
		}
		r++;
		src += stride;
		dst += dstride;
	} while (rows != r);
}
