int _ai_get_buf_size(void)
{
	volatile unsigned int *dev = (volatile unsigned int *)0x2029e8;

	if (dev[0x324 / 4] == 16)
		return dev[0x330 / 4] << 1;
	return dev[0x330 / 4] << 2;
}
