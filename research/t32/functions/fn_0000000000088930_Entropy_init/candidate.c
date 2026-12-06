int32_t Entropy_init(void *arg1)
{
	uint8_t *p = (uint8_t *)arg1;

	*(uint8_t *)(p + 0x3b0) = 1;
	*(uint32_t *)(p + 0xc8) = 0;
	*(uint32_t *)(p + 0xcc) = 0;
	*(uint32_t *)(p + 0x8) = 0;
	*(uint32_t *)(p + 0xc) = 0;
	*(uint32_t *)(p + 0x3a8) = 0;
	*(uint32_t *)(p + 0x3ac) = 0;

	return 0;
}
