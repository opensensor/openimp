void denoiseDct_c(int16_t *arg1, int32_t *arg2, int16_t *arg3, int32_t arg4)
{
	int16_t *end;
	int val, sign, diff, acc;

	if (arg4 <= 0)
		return;

	end = arg1 + arg4;

	while (1) {
		val = *arg1;
		sign = val >> 31;
		diff = (val + sign) ^ sign;
		acc = *arg2 + diff;
		diff = diff - *arg3;

		if (diff >= 0) {
			*arg1 = (int16_t)((diff ^ sign) - sign);
		} else {
			*arg2 = acc;
			*arg1 = 0;
		}

		arg1++;
		arg2++;
		arg3++;

		if (arg1 == end)
			break;
	}
}
