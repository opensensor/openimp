__attribute__((noinline)) int32_t sub_faf9c(void *arg1, float arg2, float arg3)
{
	int32_t a1 = (int)(arg2 - arg3) | 0x80000000;

	__asm__ volatile("b .");
	return a1;
}
