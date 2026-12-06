int32_t VideoOutput_init(int32_t *arg1)
{
    int i = 0;
	void *fnptr;

	__asm__("lui\t%0, %%hi(%1)\n\t"
		"addiu\t%0, %0, %%lo(%1)\n\t"
		"addu\t%0, %0, $t9\n\t"
		"lw\t%0, %2(%0)"
		: "=&r"(fnptr)
		: "i"(0x14e338), "i"(-27872));

	((void (*)(void *, int, unsigned long))fnptr)(arg1, 0, 20);
	((void **)arg1)[0] = -1;
	((void **)arg1)[1] = 0;
	return -1;
}
