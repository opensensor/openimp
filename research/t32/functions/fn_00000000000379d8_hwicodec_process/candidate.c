int32_t hwicodec_process(void *arg1)
{
	return (*(int32_t (**)(void *))(arg1 + 0xb0))(arg1);
}
