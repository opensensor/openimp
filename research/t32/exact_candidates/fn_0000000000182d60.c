int32_t MoveReleaseResult(void)
{
	__asm__ __volatile__(".word 0x7000600c");
	__builtin_unreachable();
}
