int32_t addAvg_4x8(int16_t *src1, int16_t *src2, void *dst,
                   int32_t stride1, int32_t stride2, int32_t strided)
{
    int i = 0;
	int16_t *p1 = src1;
	int16_t *p2 = src2;
	char *out = (char *)dst + 1;

	for (int32_t i = 8; i != 0; i--) {
		int16_t *end = p1 + 4;

		do {
			int32_t v0 = ((int32_t)*p1 + (int32_t)*p2 + 16448) >> 7;
			unsigned char res0 = 255;

			if (v0 < 256) {
				res0 = (unsigned char)(v0 & 0xff);
				if (v0 < 0)
					res0 = 0;
			}
			((void **)out)[-1] = (char)res0;

			int32_t v1 = ((int32_t)p1[1] + (int32_t)p2[1] + 16448) >> 7;
			unsigned char res1 = 255;

			if (v1 < 256) {
				res1 = (unsigned char)(v1 & 0xff);
				if (v1 < 0)
					res1 = 0;
			}
			((void **)out)[0] = (char)res1;

			p1 += 2;
			p2 += 2;
			out += 2;
		} while (p1 != end);

		p1 += stride1;
		p2 += stride2;
		out += strided;
	}
}
