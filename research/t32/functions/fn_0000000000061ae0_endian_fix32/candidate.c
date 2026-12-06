void* endian_fix32(int32_t arg1)
{
	unsigned int x = (unsigned int)arg1;
	unsigned int v1, v0, a0;

	v1 = (x << 24) + (x >> 24);
	v0 = ((x << 8) & 0x00ff0000u);
	a0 = ((x >> 8) & 0x0000ff00u);
	return (void *)(v1 + v0 + a0);
}
