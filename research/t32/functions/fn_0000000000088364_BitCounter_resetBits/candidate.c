int32_t BitCounter_resetBits(void *arg1)
{
	*((int32_t *)((char *)arg1 + 4)) = 0;
	return 0;
}
