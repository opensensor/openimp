int32_t pixel_add_ps_8x16(char *arg1, int32_t arg2, char *arg3, int16_t *arg4,
			  int32_t arg5, int32_t arg6)
{
	int32_t i;
	int32_t result = 0;

	for (i = 16; i != 0; i--) {
		char *src = arg3;
		char *end = arg3 + 8;
		int16_t *src16 = arg4;
		char *dst = arg1;

		do {
			int v = (int)(unsigned char)*src + (int)*src16;

			result = (v > 255) ? 255 : ((v < 0) ? 0 : v);
			*dst = (char)result;
			src++;
			src16++;
			dst++;
		} while (src != end);

		arg3 += arg5;
		arg4 += arg6;
		arg1 += arg2;
	}

	return result;
}
