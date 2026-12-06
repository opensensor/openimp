int32_t pixel_ssd_s_4(int16_t *arg1, int32_t arg2, int32_t arg3)
{
	int32_t i = 4;
	int32_t result = 0;

	(void)arg3;

	do {
		int16_t *j = arg1;

		do {
			int32_t v = (int32_t)*j;

			j = j + 1;
			result += v * v;
		} while (arg1 + 4 != j);

		i = i - 1;
		arg1 = arg1 + arg2;
	} while (i != 0);

	return result;
}
