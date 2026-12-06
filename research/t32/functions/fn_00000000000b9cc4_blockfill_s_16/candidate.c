int16_t *blockfill_s_16(int16_t *arg1, int32_t arg2, int16_t arg3)
{
	int16_t *j;
	int32_t i;

	for (i = 0x10; i != 0; i--) {
		for (j = arg1; j != &arg1[0x10]; j++)
			*j = arg3;
	}

	arg1 = &arg1[arg2];

	return j;
}
