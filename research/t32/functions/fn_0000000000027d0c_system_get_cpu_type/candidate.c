uint32_t system_get_cpu_type(void)
{
	return *(uint32_t *)((char *)*(void **)0x1fb4cc + 0x4b34);
}
