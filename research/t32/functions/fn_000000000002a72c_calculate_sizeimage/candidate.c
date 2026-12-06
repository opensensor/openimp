int32_t calculate_sizeimage(int32_t arg1, int32_t arg2, int32_t arg3)
{
	uint32_t mode;
	int32_t h, w;

	if ((uint32_t)arg3 >= 8)
		return -1;
	mode = 1u << arg3;
	if (mode & 0xbc)
		return (int32_t)((uint32_t)(arg1 * arg2) << 4) >> 3;
	if (mode & 0x40)
		return (int32_t)((uint32_t)(arg1 * arg2) << 3) >> 3;
	if ((mode & 3) == 0)
		return -1;
	h = arg1 + 30;
	if (arg1 + 15 >= 0)
		h = arg1 + 15;
	w = arg2 + 15;
	if (arg2 + 30 >= 0)
		w = arg2 + 30;
	return (((h >> 4) * 0xc0) >> 3) * ((w >> 4) << 4);
}
