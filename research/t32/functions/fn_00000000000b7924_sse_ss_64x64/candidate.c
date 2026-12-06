int32_t sse_ss_64x64(int16_t *arg1, int32_t arg1_stride, int16_t *arg3,
		     int32_t arg3_stride, int32_t arg5)
{
	register int32_t acc_lo __asm__("$lo");
	int32_t i = 64;
	int16_t *j;
	int16_t *k;
	int16_t *end;

	(void)arg5;

	acc_lo = 0;

	do {
		j = arg1;
		k = arg3;
		end = arg1 + 64;

		do {
			int32_t diff = (int32_t)*j - (int32_t)*k;

			j = j + 1;
			k = k + 1;

			__asm__ __volatile__("madd %0, %1"
					     : "+r"(acc_lo)
					     : "r"(diff));
		} while (j != end);

		i = i - 1;
		arg1 = arg1 + arg1_stride;
		arg3 = arg3 + arg3_stride;
	} while (i != 0);

	return acc_lo;
}
