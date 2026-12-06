int16_t *blockfill_s_4(int16_t *arg1, int32_t arg2, int16_t arg3)
{
	int16_t *j;
	int32_t i;

	j = arg1;

	for (i = 4; i != 0; i--) {
		j = arg1;

		do {
			*j = arg3;
			j = j + 1;
		} while (j != arg1 + 4);

		arg1 = arg1 + arg2;
	}

	return j;
}
