int32_t copy_count_4(int32_t arg1, int16_t *arg2, int32_t arg3)
{
	int32_t span = arg3 << 1;
	int32_t limit = arg1 + 32;
	int32_t result = 0;

	do {
		int32_t dst = arg1;
		int16_t *src = arg2;
		int16_t *end = arg2 + 4;

		do {
			int16_t val = *src;

			dst += 2;
			src = (int16_t *)((char *)src + 2);
			*(int16_t *)(dst - 2) = val;
			result += (uint32_t)0 < (uint32_t)*(int16_t *)((char *)src - 2);
		} while (src != end);

		arg1 += 8;
		arg2 = (int16_t *)((char *)arg2 + span);
	} while (arg1 != limit);

	return result;
}
