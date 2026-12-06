int32_t sub_fbb10(void *arg1, double arg2, int32_t arg3, uint32_t arg4,
		  uint32_t arg5, float arg6, int32_t arg7, double arg8)
{
	double scaled = (double)(arg6 - (float)arg3) * arg8;
	int32_t index = arg7 + (arg5 << 2);
	uint32_t masked = arg4 & 0xffffU;
	int32_t result;

	if (arg2 <= scaled) {
		result = index;
	} else {
		index = (int32_t)scaled;
		result = index + (int32_t)masked;
	}

	return result;
}
