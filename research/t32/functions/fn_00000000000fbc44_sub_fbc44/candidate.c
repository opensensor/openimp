#define LUT_OFF (-0x7f08)

int32_t sub_fbc44(void *arg1, int16_t arg2, int32_t arg3, int32_t arg4,
                  int32_t arg5, void *arg6, int32_t arg7, int32_t arg8,
                  int16_t *arg9, int32_t arg10, int16_t arg11, int16_t arg12,
                  float arg13, float arg13b, double arg13c, double arg13d,
                  int32_t arg14, int32_t arg15)
{
	float lut;
	int32_t idx;
	int32_t tail;
	int32_t bias;
	double scaled;

	*arg9 = (int16_t)(arg2 + (arg3 << 4));

	if (arg7 == 0)
		goto join;

	if (arg4 != arg10)
		goto join;

	lut = *(const float *)((const char *)arg14 + LUT_OFF);
	if (lut <= arg13) {
		bias = (int32_t)0x80000000;
		return bias | arg4;
	}

	idx = (int32_t)arg13;

	lut = *(const float *)((const char *)arg14 + LUT_OFF);
	if (lut <= arg13b)
		return idx + arg4;

	idx &= 0xffff;
	tail = (int32_t)arg13b;

	scaled = (double)(arg13 - (float)idx) * arg13c;
	if (arg13d <= scaled)
		return tail;

join:
	return arg5;
}
