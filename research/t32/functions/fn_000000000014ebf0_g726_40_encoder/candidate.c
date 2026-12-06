extern int16_t qtab_726_40[];

int g726_40_encoder(void *arg1, int16_t arg2)
{
	int16_t *dp = (int16_t *)arg1;
	int32_t acc;
	int32_t step;
	int32_t iq;
	int32_t dq;
	int32_t sr;
	int16_t cl;
	int16_t dl;
	int16_t y;

	acc  = fmult((int32_t)dp[12] >> 2, (int32_t)dp[20]);
	for (dp = (int16_t *)((char *)arg1 + 26);
	     dp != (int16_t *)((char *)arg1 + 36); dp += 1)
		acc += fmult((int32_t)dp[0] >> 2, (int32_t)dp[8]);
	acc += fmult((int32_t)dp[-1] >> 2, (int32_t)dp[15]);
	acc += fmult((int32_t)dp[-2] >> 2, (int32_t)dp[14]);
	acc = (int16_t)acc;

	step = step_size(arg1);
	cl = (int16_t)((acc & 0xffff) >> 1);

	iq = quantize((int16_t)(arg2 - cl), step, qtab_726_40, 31);
	sr = iq << 2;

	dq = reconstruct(iq & 0x10, qtab_726_40[sr], step);
	if (dq < 0)
		dl = (int16_t)(cl - (dq & 0x7fff));
	else
		dl = (int16_t)(cl + (int16_t)dq);

	y = (int16_t)((acc >> 1) - cl + dl);
	update(arg1, iq, qtab_726_40[sr], qtab_726_40[sr], dq, dl, y);
	return iq & 0xff;
}
