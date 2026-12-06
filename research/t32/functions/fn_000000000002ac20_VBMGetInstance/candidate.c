void *VBMGetInstance(void)
{
	void *ret;
	__asm__ volatile(
		"lui\t%0, 0x1e\n\t"
		"addiu\t%0, %0, -4480\n\t"
		"addu\t%0, %0, $31\n\t"
		"lw\t%0, -32740(%0)\n\t"
		: "=r"(ret));
	return (char *)ret + 22112;
}
