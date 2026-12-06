int32_t pixel_add_ps_32x64(char *dst, int32_t dst_stride, char *src,
                           int16_t *add, int32_t src_stride, int32_t add_stride)
{
	int32_t i;
	int32_t result = 0;

	for (i = 64; i != 0; i--) {
		char *s = src;
		int16_t *a = add;
		char *d = dst;
		char *end = src + 32;

		do {
			int32_t v = (int32_t)(unsigned char)*s + (int32_t)*a;

			s++;
			if (v < 256) {
				result = (v < 0);
				*d = result ? 0 : (char)(v & 0xff);
			} else {
				*d = (char)255;
			}
			a++;
			d++;
		} while (end != s);

		src += src_stride;
		add += add_stride;
		dst += dst_stride;
	}

	return result;
}
