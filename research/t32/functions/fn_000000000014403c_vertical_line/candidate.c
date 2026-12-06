int32_t vertical_line(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
	unsigned char *p = (unsigned char *)arg1;
	unsigned char *end;
	unsigned char *best = 0;
	int32_t bestval = -1;

	if (arg2 <= 0)
		return 0;

	end = p + arg2 * 28;

	for (;;) {
		if (*(int32_t *)(p + 8) == arg4) {
			int32_t v = *(int32_t *)(p + 4);
			if (v < arg3) {
				int32_t better = (bestval < v);
				if (better)
					best = p;
				p += 28;
				if (better)
					bestval = v;
				if (p == end)
					break;
				continue;
			}
		}
		p += 28;
		if (p == end)
			break;
	}

	if (bestval != -1)
		return 0u < ((unsigned)*(int32_t *)(best + 0x18) ^
			       (unsigned)*(int32_t *)(best + 0x14));

	return 0;
}
