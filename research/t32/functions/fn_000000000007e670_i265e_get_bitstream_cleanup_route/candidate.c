int32_t i265e_get_bitstream_cleanup_route(void *arg1)
{
	int32_t (*route)(int32_t);

	*(void **)&route = *(void *volatile *)0x19b430;
	return route(*(int32_t *)((char *)arg1 + 0xd18));
}
