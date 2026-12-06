int32_t pixel_add_ps_64x64(char *arg1, int32_t arg2, char *arg3, int16_t *arg4,
			   int32_t arg5, int32_t arg6)
{
	int32_t i;
	int32_t result = 0;

	for (i = 64; i != 0; i--) {
		char *j = arg3;
		int16_t *w = arg4;
		char *out = arg1;
		char *end = arg3 + 64;

		do {
			int32_t v = (int32_t)(unsigned char)*j + (int32_t)*w;
			int32_t clamped = 255;

			result = (v < 0);
			if (v < 256) {
				clamped = v & 0xff;
				if (result)
					clamped = 0;
			}

			*out = (char)clamped;
			j++;
			w++;
			out++;
		} while (j != end);

		arg3 += arg5;
		arg4 += arg6;
		arg1 += arg2;
	}

	return result;
}
