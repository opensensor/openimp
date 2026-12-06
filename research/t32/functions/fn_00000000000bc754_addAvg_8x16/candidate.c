int32_t addAvg_8x16(int16_t *src1, int16_t *src2, void *dst,
		    int32_t stride1, int32_t stride2, int32_t dst_stride)
{
	int32_t step1 = stride1 * 2;
	int32_t step2 = stride2 * 2;
	char *out = (char *)dst + 1;
	int32_t result = 0;
	int32_t i;

	for (i = 16; i != 0; i--) {
		int16_t *p1 = src1;
		int16_t *p2 = src2;
		char *o = out;

		do {
			int32_t v;
			char a;
			char b;

			v = ((int32_t)p1[0] + (int32_t)p2[0] + 0x4040) >> 7;
			a = 255;
			b = 255;
			if (v < 256) {
				a = (char)(v & 0xff);
				if (v < 0)
					a = 0;
			}
			((void **)o)[-1] = a;

			v = ((int32_t)p1[1] + (int32_t)p2[1] + 0x4040) >> 7;
			if (v < 256) {
				b = (char)(v & 0xff);
				result = v < 0;
				if (v < 0)
					b = 0;
			}
			((void **)o)[0] = b;

			o += 2;
			p1 += 2;
			p2 += 2;
		} while (p1 != src1 + 8);

		src1 = (int16_t *)((char *)src1 + step1);
		src2 = (int16_t *)((char *)src2 + step2);
		out += dst_stride;
	}

	return result;
}
