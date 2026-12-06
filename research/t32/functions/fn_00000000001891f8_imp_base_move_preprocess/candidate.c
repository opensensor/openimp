typedef void *(*memcpy_fn_t)(void *, const void *, unsigned long);

int32_t imp_base_move_preprocess(void *arg1, void *arg2)
{
    int i = 0;
	void **ctx = (void **)((char *)arg1 + 4);
	void *dst = *(void **)((char *)*ctx + 0x3c);
	void *src = *(void **)((char *)arg2 + 0x1c);
	unsigned long n = *(uint32_t *)((char *)arg2 + 8) * *(uint32_t *)((char *)arg2 + 0xc);
	memcpy_fn_t memcpy_p;

	__asm__ volatile ("lw %0, -32248($28)" : "=r"(memcpy_p));
	memcpy_p(dst, src, n);
	return 1;
}
