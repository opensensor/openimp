__attribute__((naked))
int32_t IMP_System_GetTimeStamp(void)
{
	__asm__ volatile(
		"lui	$28, 0x1e\n\t"
		"addiu	$28, $28, -1176\n\t"
		"addu	$28, $28, $25\n\t"
		"lw	$25, -30436($28)\n\t"
		"move	$4, $0\n\t"
		"jr	$25\n\t");
}
