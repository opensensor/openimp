u64 endian_fix64(u32 arg1, u32 arg2)
{
	u32 hi = (arg1 << 24) + (arg1 >> 24) +
		 ((arg1 << 8) & 0xff0000u) + ((arg1 >> 8) & 0xff00u);
	u32 lo = (arg2 << 24) + (arg2 >> 24) +
		 ((arg2 << 8) & 0xff0000u) + ((arg2 >> 8) & 0xff00u);

	return ((u64)hi << 32) | (u64)lo;
}
