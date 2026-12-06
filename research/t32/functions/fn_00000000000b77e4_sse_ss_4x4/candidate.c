int32_t sse_ss_4x4(int16_t *arg1, int32_t arg2, int16_t *arg3, int32_t arg4)
{
	int32_t result = 0;
	int32_t i;

	for (i = 4; i != 0; i--) {
		int16_t *src1 = arg1;
		int16_t *src2 = arg3;
		int16_t *end = arg1 + 4;

		do {
			int32_t diff = (int32_t)*src1 - (int32_t)*src2;
			src1++;
			src2++;
			result += diff * diff;
		} while (end != src1);

		arg1 += arg2;
		arg3 += arg4;
	}

	return result;
}
