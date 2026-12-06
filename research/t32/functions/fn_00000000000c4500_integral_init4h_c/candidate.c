int32_t integral_init4h_c(int32_t *arg1, char *arg2, int32_t arg3)
{
    int i = 0;
	uint32_t sum = (uint8_t)arg2[0] + (uint8_t)arg2[1] +
		       (uint8_t)arg2[2] + (uint8_t)arg2[3];
	int32_t n = arg3 - 4;
	int32_t prev = 0;

	if (n > 0) {
		int16_t i = 0;

		do {
			((void **)arg1)[i] = arg1[prev - arg3] + (int32_t)sum;
			sum += (uint8_t)arg2[i + 4] - (uint8_t)arg2[i];
			i = (int16_t)(i + 1);
			prev = i;
		} while (i < n);
	}

	return prev;
}
