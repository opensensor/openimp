int32_t integral_init12h_c(int32_t *arg1, uint8_t *arg2, int32_t arg3)
{
	uint32_t sum = (uint32_t)arg2[0] + (uint32_t)arg2[1] +
	               (uint32_t)arg2[2] + (uint32_t)arg2[3] +
	               (uint32_t)arg2[4] + (uint32_t)arg2[5] +
	               (uint32_t)arg2[6] + (uint32_t)arg2[7] +
	               (uint32_t)arg2[8] + (uint32_t)arg2[9] +
	               (uint32_t)arg2[10] + (uint32_t)arg2[11];
	int32_t limit = arg3 - 12;
	int16_t i = 0;

	if (limit <= 0)
		return 0;

	int32_t acc = arg1[-arg3];

	do {
		acc += (int32_t)sum;
		((void **)arg1)[i] = acc;
		sum += (uint32_t)arg2[i + 12] - (uint32_t)arg2[i];
		i = (int16_t)(i + 1);
	} while (i < limit);

	return i;
}
