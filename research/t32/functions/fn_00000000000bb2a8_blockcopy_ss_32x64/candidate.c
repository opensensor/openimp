int16_t *blockcopy_ss_32x64(int32_t arg1, int32_t arg2, int16_t *arg3, int32_t arg4)
{
	int32_t outstep = arg2 << 1;
	int32_t instep = arg4 << 1;
	int16_t *src = arg3;
	int32_t i;

	for (i = 64; i != 0; i--) {
		int16_t *dst = (int16_t *) arg1;
		int16_t *end = src + 32;

		do {
			int16_t val = *src;
			*dst = val;
			src++;
			dst++;
		} while (src != end);

		arg1 += outstep;
		src = (int16_t *) ((int32_t) src + instep);
	}

	return src;
}
