int32_t c_median(int32_t arg1, int32_t arg2, int32_t arg3)
{
	int32_t d;

	d = arg1 - arg2;
	d = d & (d >> 31);
	arg2 = arg2 + d;
	arg3 = arg2 - arg3;
	arg3 = arg3 & (arg3 >> 31);
	arg2 = arg2 - arg3;
	arg1 = arg1 - d;
	arg1 = arg1 - arg2;

	return arg2 + (arg1 & (arg1 >> 31));
}
