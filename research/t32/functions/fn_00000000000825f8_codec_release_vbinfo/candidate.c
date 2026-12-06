int32_t codec_release_vbinfo(void* arg1)
{
	return hwicodec_release_vbinfo(*(int32_t *)((char *)arg1 + 0xd3c),
	                               *(int32_t *)((char *)arg1 + 0xd40));
}
