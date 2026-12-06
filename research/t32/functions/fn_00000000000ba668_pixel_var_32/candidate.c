int32_t pixel_var_32(char *arg1, int32_t arg2, int32_t arg3)
{
	int32_t i = 32;
	int64_t acc = 0;
	int32_t result = 0;

	do {
		char *j = arg1;
		char *end = arg1 + 32;

		do {
			uint32_t v = (uint8_t)*j;

			j = &j[1];
			result += v;
			acc += (int64_t)v * v;
		} while (end != j);

		i -= 1;
		arg1 = &arg1[arg2];
	} while (i != 0);

	(void)acc;

	return result;
}
