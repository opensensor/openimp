/* 0xfc0f4 */
int sub_fc0f4(int arg1, float arg2, double arg3, double arg4)
{
	float f1 = (float)(arg1 & 0xffff);
	double f0 = (double)(arg2 - f1) * arg4;

	if (arg3 <= f0)
		return -1;

	return (int)f0;
}
