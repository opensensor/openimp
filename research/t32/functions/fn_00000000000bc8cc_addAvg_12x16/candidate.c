int32_t addAvg_12x16(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
	int32_t stride1 = arg4 * 2;
	int32_t stride2 = arg5 * 2;
	unsigned char *dst = (unsigned char *)arg3 + 1;
	int32_t result;
	int32_t count = 16;

	do {
		int16_t *s1 = arg1;
		int16_t *s2 = arg2;
		unsigned char *d = dst;
		int16_t *end = arg1 + 12;

		do {
			int32_t v = ((int32_t)*s1 + (int32_t)*s2 + 0x4040) >> 7;
			int32_t out = 255;

			if (v < 256) {
				out = v & 0xff;
				if (v < 0)
					out = 0;
			}
			*(d - 1) = (unsigned char)out;

			v = ((int32_t)s1[1] + (int32_t)s2[1] + 0x4040) >> 7;
			out = 255;

			if (v < 256) {
				out = v & 0xff;
				if (v < 0)
					out = 0;
			}
			*d = (unsigned char)out;

			s1 += 2;
			s2 += 2;
			d += 2;
		} while (s1 != end);

		count -= 1;
		arg1 += stride1;
		arg2 += stride2;
		dst = d;
	} while (count != 0);

	return result;
}
