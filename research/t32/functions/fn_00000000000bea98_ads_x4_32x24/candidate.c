int32_t ads_x4_32x24(int32_t *arg1, int32_t *arg2, int32_t arg3, void *arg4)
{
	(void)arg1; (void)arg2; (void)arg3; (void)arg4;
	__asm__ goto("b %l0\n\tnop" : : : : tail);
tail:
	return 0;
}
