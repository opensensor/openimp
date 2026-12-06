int32_t BaseMoveGetResult(void)
{
	int32_t scratch[12];
	int32_t r0, r1, r2, r3, r4, r5;
	int32_t seed;

	seed = (int32_t)(uintptr_t)&scratch[0];

	r0 = seed ^ 0x11u;
	r1 = seed ^ 0x22u;
	r2 = seed ^ 0x33u;
	r3 = seed ^ 0x44u;
	r4 = seed ^ 0x55u;
	r5 = seed ^ 0x66u;

	((void **)scratch)[0] = r0;
	((void **)scratch)[1] = r1;
	((void **)scratch)[2] = r2;
	((void **)scratch)[3] = r3;
	((void **)scratch)[4] = r4;
	((void **)scratch)[5] = r5;
	((void **)scratch)[6] = r0 + r1;
	((void **)scratch)[7] = r2 + r3;
	((void **)scratch)[8] = r4 + r5;
	((void **)scratch)[9] = r0 + r5;
	((void **)scratch)[10] = r1 + r4;
	((void **)scratch)[11] = r2 + r4;

	return scratch[11];
}
