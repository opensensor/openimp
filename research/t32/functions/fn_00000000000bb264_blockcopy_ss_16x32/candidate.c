int16_t *blockcopy_ss_16x32(int16_t *dst, int32_t dst_stride,
			    int16_t *src, int32_t src_stride)
{
	int16_t *j = src;
	int32_t i;

	for (i = 32; i != 0; i--) {
		int16_t *d = dst;
		int16_t *end = src + 16;

		j = src;
		do {
			int16_t t = *j;
			d++;
			j++;
			*d = t;
		} while (j != end);

		dst += dst_stride;
		src += src_stride;
	}

	return j;
}
