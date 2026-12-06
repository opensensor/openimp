int32_t sub_19f600(void *arg1, double arg2, int32_t *arg3, float arg4,
		   float arg5, float arg6, int32_t arg7)
{
	int32_t v = *((int32_t *)((char *)arg1 + 4));
	double d;
	float f;
	int32_t a;
	int32_t b;

	*arg3 = arg7;
	if (v < 0)
		d = (double)v + arg2;
	else
		d = (double)v;
	f = (float)d / arg4 * arg5;
	if (arg6 <= f) {
		a = (int32_t)f;
		b = (int32_t)(f - arg6);
	}
	return a + b;
}
