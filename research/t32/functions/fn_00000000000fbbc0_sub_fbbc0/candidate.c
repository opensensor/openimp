int sub_fbbc0(void *arg1, float arg2, float arg3, double arg4,
              int arg5, double arg6)
{
	int i1 = (int)arg2;
	int p = arg5;
	float x = *(const float *)((const char *)p - 32520);

	if (x <= arg3)
		goto path_a;

	i1 &= 0xffff;
	int i2 = (int)arg3;
	double t = (double)((float)arg2 - (float)i1) * arg6;

	if (arg4 <= t)
		goto tail_b;

	i2 &= 0xffff;
	int i3 = (int)t;
	float u = arg3 - (float)i2;

	i1 <<= 4;
	return i1 + i2 + i3 + (int)u;

path_a:
	return 0;

tail_b:
	return 1;
}
