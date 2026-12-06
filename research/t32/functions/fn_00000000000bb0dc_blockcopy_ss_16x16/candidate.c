int16_t *blockcopy_ss_16x16(int32_t dst, int32_t dstride, int16_t *src, int32_t sstride)
{
	int16_t *j;
	int32_t d;
	int32_t db;
	int32_t sb;
	int32_t i;

	db = dstride << 1;
	sb = sstride << 1;

	for (i = 16; i != 0; i--) {
		int16_t *end;

		j = src;
		d = dst;
		end = src + 16;

		do {
			int16_t t = *j;
			d += 2;
			j += 1;
			*(int16_t *)(d - 2) = t;
		} while (j != end);

		dst += db;
		src = (int16_t *)((char *)src + sb);
	}

	return j;
}
