int32_t sub_18f6c0(void *arg1, uint32_t arg2)
{
	uint32_t v = *(uint8_t *)((char *)arg1 + 0x19);

	if ((int32_t)arg2 >= (int32_t)v) {
		uint32_t s = *(uint8_t *)((char *)arg1 + 0x18);

		if ((int32_t)s >= (int32_t)arg2)
			s = arg2;
		v = s;
	}
	return (int32_t)(signed char)v;
}
