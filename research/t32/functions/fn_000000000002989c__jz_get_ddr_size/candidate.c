uint32_t _jz_get_ddr_size(void)
{
	uint32_t ret;

	__asm__ volatile(
		"lui\t%0, 0x1e\n\t"
		"addiu\t%0, %0, 516\n\t"
		"addu\t%0, %0, $t9\n\t"
		"lw\t%0, -32740(%0)\n\t"
		"lw\t%0, 22096(%0)\n\t"
		"sll\t%0, %0, 0x14"
		: "=r"(ret));

	return ret;
}
