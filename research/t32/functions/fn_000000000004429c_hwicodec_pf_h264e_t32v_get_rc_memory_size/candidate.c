int32_t hwicodec_pf_h264e_t32v_get_rc_memory_size(void *arg1)
{
	int32_t *base = (int32_t *)((char *)arg1 + 0x24c0);
	int32_t n = *(int32_t *)((char *)arg1 + 0x25f0);
	int32_t sum = 0;
	int32_t i;

	if (n <= 0)
		return 0;

	for (i = 0; i < n * 5; i += 5)
		sum += base[i];

	return sum;
}
