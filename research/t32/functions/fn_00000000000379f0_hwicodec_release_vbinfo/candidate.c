void hwicodec_release_vbinfo(void *arg1)
{
	((void (*)(void *))(*(unsigned int *)((char *)arg1 + 0xbc)))(arg1);
}
