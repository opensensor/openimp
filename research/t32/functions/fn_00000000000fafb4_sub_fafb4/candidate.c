__attribute__((naked)) int32_t sub_fafb4(void *arg1, int32_t arg2, float arg3, float arg4)
{
	__asm__ volatile(
		".word	0x46121001\n\t"
		".word	0x4600000d\n\t"
		".word	0x440b0000\n\t"
		".word	0x1000ff86\n\t"
		".word	0x01655825\n\t");
}
