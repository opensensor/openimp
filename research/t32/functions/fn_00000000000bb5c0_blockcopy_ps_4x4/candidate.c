int32_t blockcopy_ps_4x4(int32_t dst, int32_t stride, char *src, int32_t srcstride)
{
	int32_t dstride = stride << 1;
	int32_t p;
	int32_t i;

	for (i = 4; i != 0; i--) {
		int32_t end = dst + 8;
		char *q = src;

		p = dst;
		do {
			uint16_t v = (unsigned char)*q;

			p += 2;
			q++;
			*(uint16_t *)(p - 2) = v;
		} while (p != end);

		dst += dstride;
		src += srcstride;
	}

	return p;
}
