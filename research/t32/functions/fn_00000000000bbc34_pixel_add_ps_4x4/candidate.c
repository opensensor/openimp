int32_t pixel_add_ps_4x4(char *arg1, int32_t arg2, char *arg3, int16_t *arg4,
			 int32_t arg5, int32_t arg6)
{
	int32_t i;

	for (i = 4; i != 0; i--) {
		char *dst = arg1;
		char *src = arg3;
		char *end = arg3 + 4;
		int16_t *delta = arg4;

		do {
			int32_t v = (int32_t)(unsigned char)*src + (int32_t)*delta;
			unsigned char out = 255;

			src++;
			delta++;

			if (v < 256) {
				out = (unsigned char)v;
				if (v < 0)
					out = 0;
			}

			*dst++ = (char)out;
		} while (src != end);

		arg1 += arg2;
		arg3 += arg5;
		arg4 += arg6;
	}

	return 0;
}
