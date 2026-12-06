int32_t addAvg_6x16(int16_t *arg1, int16_t *arg2, void *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int i = 0;
	char *out = (char *)arg3 + 1;
	int32_t result = 0;

	for (int32_t i = 16; i != 0; ) {
		int16_t *a = arg1;
		int16_t *b = arg2;
		char *o = out;

		do {
			int32_t v0 = ((int32_t)*a + (int32_t)*b + 0x4040) >> 7;
			char c0 = 255;

			if (v0 < 256) {
				c0 = (char)(v0 & 0xff);
				if (v0 < 0)
					c0 = 0;
			}
			((void **)o)[-1] = c0;

			int32_t v1 = ((int32_t)a[1] + (int32_t)b[1] + 0x4040) >> 7;
			char c1 = 255;

			if (v1 < 256) {
				c1 = (char)(v1 & 0xff);
				if (v1 < 0)
					c1 = 0;
			}
			((void **)o)[0] = c1;
			result = (v1 < 0);

			a += 2;
			b += 2;
			o += 2;
		} while (a != arg1 + 6);

		i -= 1;
		arg1 += arg4;
		arg2 += arg5;
		out += arg6;
	}

	return result;
}
