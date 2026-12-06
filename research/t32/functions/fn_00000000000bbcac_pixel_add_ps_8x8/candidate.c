int pixel_add_ps_8x8(char *dst, int dst_stride, char *src,
		     short *delta, int src_stride, int delta_stride)
{
	int i;

	for (i = 8; i != 0; i--) {
		char *d = dst;
		char *s = src;
		short *p = delta;
		char *end = src + 8;

		do {
			int v = (unsigned char)*s + *p;
			unsigned char out = 255;

			if (v < 256) {
				out = (unsigned char)(v & 0xff);
				if (v < 0)
					out = 0;
			}

			*d = (char)out;
			s++;
			p++;
			d++;
		} while (s != end);

		dst += dst_stride;
		src += src_stride;
		delta += delta_stride;
	}
}
