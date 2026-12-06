int32_t Entropy_start(void *arg1)
{
	unsigned int *p = (unsigned int *)arg1;

	((void **)p)[0x2d] = 0x1fe;
	((void **)p)[0x30] = (unsigned int)-12;
	((void **)p)[0x2c] = 0;
	((void **)p)[0x2f] = 0;
	return p[0x2e] = 0xff;
}
