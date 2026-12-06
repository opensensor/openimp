int32_t sub_fb5d8(double arg1, double arg2, double arg3, ...)
{
	int32_t __attribute__((unused)) r;

	r = atan(arg1);
	if (arg1 == 0.0)
		goto out;
out:
	return r;
}
