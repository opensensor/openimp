int32_t pixel_var_16(char *arg1, int32_t arg2, int32_t arg3)
{
	int32_t result = 0;
	int32_t i = 16;
	int64_t acc = (int64_t)arg3;

	do {
		char *j = arg1;

		do {
			uint32_t v = (uint8_t)*j;

			j = j + 1;
			result = result + (int32_t)v;
			acc = acc + (int64_t)((int32_t)v * (int32_t)v);
		} while (j != arg1 + 16);

		i = i - 1;
		arg1 = arg1 + arg2;
	} while (i != 0);

	return result;
}
