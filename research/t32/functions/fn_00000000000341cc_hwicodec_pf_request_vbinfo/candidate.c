int32_t hwicodec_pf_request_vbinfo(void *arg1, void **arg2, int32_t *arg3)
{
	int32_t vbinfo = *(int32_t *)((char *)arg1 + 8404);

	*arg2 = (char *)arg1 + 8408;
	*arg3 = vbinfo;

	return 0;
}
