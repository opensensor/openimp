int32_t reconstruct(int32_t arg1, int32_t arg2, int32_t arg3)
{
	int32_t v1 = (int32_t)(short)(((arg3 >> 2) + arg2) & 0xffff);
	int32_t a1;

	if (v1 < 0) {
		if (arg1 == 0)
			return 0;
		return -32768;
	}
	a1 = (((v1 & 0x7f) + 0x80) << 7) >> ((14 - ((v1 >> 7) & 0xf)) & 0x1f);
	if (arg1 == 0)
		return (int32_t)(short)a1;
	return (int32_t)(short)(a1 - 0x8000);
}
