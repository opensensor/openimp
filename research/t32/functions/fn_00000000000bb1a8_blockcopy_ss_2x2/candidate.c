int32_t blockcopy_ss_2x2(int16_t *arg1, int32_t arg2, int16_t *arg3, int32_t arg4)
{
	int16_t v;

	v = arg3[0];
	((void **)arg1)[0] = v;
	v = arg3[1];
	arg3 += arg4;
	((void **)arg1)[1] = v;
	v = arg3[0];
	arg1 += arg2;
	((void **)arg1)[0] = v;
	v = arg3[1];
	((void **)arg1)[1] = v;

	return v;
}
