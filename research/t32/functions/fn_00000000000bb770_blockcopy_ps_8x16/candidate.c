int32_t blockcopy_ps_8x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t v0 = arg1;
	int32_t v1;
	int32_t t1;
	int32_t t2 = 16;
	unsigned char t0;

	arg2 <<= 1;

	do {
		v1 = (int32_t)arg3;
		v0 = arg1;
		t1 = arg1 + 16;

		do {
			t0 = *(unsigned char *)v1;
			v0 += 2;
			v1 += 1;
			*(uint16_t *)(v0 - 2) = (uint16_t)t0;
		} while (v0 != t1);

		t2 -= 1;
		arg1 += arg2;
		arg3 += arg4;
	} while (t2 != 0);

	return v0;
}
