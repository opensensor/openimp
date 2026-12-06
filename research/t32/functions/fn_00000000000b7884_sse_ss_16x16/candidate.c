int32_t sse_ss_16x16(int16_t *arg1, int32_t arg2, int16_t *arg3, int32_t arg4, int32_t arg5)
{
	int32_t result = 0;
	int32_t i;

	(void)arg5;

	for (i = 16; i != 0; i--) {
		int16_t *j = arg1;
		int16_t *k = arg3;

		do {
			int32_t diff = (int32_t)*j - (int32_t)*k;
			result += diff * diff;
			j++;
			k++;
		} while (j != &arg1[16]);

		arg1 += arg2;
		arg3 += arg4;
	}

	return result;
}
