int integral_init16h_c(void *arg1, char *arg2, int arg3)
{
	int32_t *dst = (int32_t *)arg1;
	unsigned int acc;
	int limit;
	int16_t i = 0;

	acc = (unsigned char)arg2[0] + (unsigned char)arg2[1] +
	      (unsigned char)arg2[2] + (unsigned char)arg2[3] +
	      (unsigned char)arg2[4] + (unsigned char)arg2[5] +
	      (unsigned char)arg2[6] + (unsigned char)arg2[7] +
	      (unsigned char)arg2[8] + (unsigned char)arg2[9] +
	      (unsigned char)arg2[10] + (unsigned char)arg2[11] +
	      (unsigned char)arg2[12] + (unsigned char)arg2[13] +
	      (unsigned char)arg2[14] + (unsigned char)arg2[15];

	limit = arg3 - 16;

	if (limit > 0) {
		do {
			((void **)dst)[i] = dst[i - arg3] + acc;
			acc += (unsigned char)arg2[i + 16] - (unsigned char)arg2[i];
			i = i + 1;
		} while (i < limit);
	}

	return i;
}
