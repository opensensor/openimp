/* 0x28c80 */
int32_t
mygettid(void)
{
	register long v0 __asm__("v0");
	register long a0 __asm__("a0") = 0x107e;

	__asm__ __volatile__(
		".set noreorder\n\t"
		"move $t9, $25\n\t"
		"syscall\n\t"
		".set reorder\n\t"
		: "=r"(v0)
		: "r"(a0)
		: "memory", "$t9", "$at", "$v1");
	return v0;
}
