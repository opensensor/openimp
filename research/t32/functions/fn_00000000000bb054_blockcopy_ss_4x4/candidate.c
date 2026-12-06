int16_t *blockcopy_ss_4x4(int32_t dst, int32_t dst_stride, int16_t *src,
			  int32_t src_stride)
{
	int16_t *s = src;
	int i;

	for (i = 4; i != 0; i--) {
		int16_t *d = (int16_t *)dst;
		int16_t *end = src + 4;

		do {
			int16_t v = *s;

			d++;
			s++;
			*(d - 1) = v;
		} while (s != end);

		dst += dst_stride * 2;
		src += src_stride;
	}

	return s;
}
