int32_t NALList_serializeSegment(void *arg1, int32_t arg2, int32_t arg3, char arg4)
{
	uint32_t used = *(uint32_t *)((char *)arg1 + 0x10c);
	uint32_t count = *(uint32_t *)((char *)arg1 + 0x100);
	void *base = (char *)arg1 + *(uint32_t *)((char *)arg1 + 0x108) + used + 0x1080;
	void (*copy_fn)(void *, const void *, uint32_t);
	void (*move_fn)(void *, const void *, uint32_t);
	void *out_base;
	char *dst;
	char *src;
	char *end;
	char *out;
	unsigned char last;
	uint32_t n;
	int32_t ret;
	register void *entry_gp __asm__("$2");
	register void *soc_gp __asm__("$2");

	copy_fn = *(void (**)(void *, int32_t, int32_t))((char *)entry_gp - 32248L);
	copy_fn(base, (const void *)arg2, (uint32_t)arg3);

	used = used + (uint32_t)arg3;
	*(uint32_t *)((char *)arg1 + 0x10c) = used;

	if ((uint32_t)*(uint32_t *)((char *)arg1 + 0x110) < used + 0x1082u) {
		ret = -1;
	} else if ((unsigned char)arg4 == 0) {
		ret = 0;
	} else {
		count = count - 1;
		dst = (char *)arg1 + (count << 4);
		out_base = *(char **)(dst + 8);
		out = (char *)out_base + *(int32_t *)(dst - 12);
		src = (char *)arg1 + *(uint32_t *)((char *)arg1 + 0x108) + used + 0x1080;

		if (*(volatile int32_t *)((char *)soc_gp - 30580L) == 6) {
			if ((uint32_t)src <= (uint32_t)out) {
				last = (unsigned char)out[-1];
			} else {
				last = (unsigned char)*src;
				*out = (char)last;
				if ((uint32_t)(src + 1) >= (uint32_t)src) {
					out = out + 1;
				} else {
					src = src + 2;
					out = out + 2;
					((void **)out)[-1] = src[-2];
					if ((uint32_t)src >= (uint32_t)end) {
						last = (unsigned char)out[-1];
					} else {
						end = src;
						for (;;) {
							last = (unsigned char)*src;
							if (last < 4 && out[-2] == 0 && out[-1] == 0) {
								*out = 3;
								last = (unsigned char)*src;
								out = out + 1;
							}
							src = src + 1;
							out = out + 1;
							*out = (char)last;
							if (src == end)
								break;
						}
					}
				}
			}
		} else {
			move_fn = *(void (**)(void *, void *, int32_t))((char *)soc_gp - 28140L);
			n = (uint32_t)src - (uint32_t)out;
			move_fn(out, out, n);
			out = out + n;
			last = (unsigned char)out[-1];
		}

		if (last == 0)
			out = out + 1;

		*(int32_t *)(dst - 12) = (int32_t)((uint32_t)out - (uint32_t)out_base);
		ret = 0;
	}

	return ret;
}
