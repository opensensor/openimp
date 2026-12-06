int32_t hwicodec_pf_jpege_t32v_deinit(void *arg1)
{
	void (*volatile deinit_bpool)(void *);
	void (*volatile free_fn)(void *);
	int32_t (*volatile ioctl_fn)(int32_t, uint32_t, void *);
	int32_t (*volatile close_fn)(int32_t);
	char *ctx = arg1;
	int32_t n;
	int32_t i;
	int32_t *slot;

	deinit_bpool(ctx);

	n = *(int32_t *)(ctx + 0x3558);
	i = n - 1;
	if (i >= 0) {
		slot = (int32_t *)(ctx + n * 0x48 + 0x3554);
		do {
			int32_t *cur = slot;
			free_fn(*cur);
			slot = cur - 0x12;
			*(cur + 0x12) = 0;
		} while (--i != -1);
	}
	*(int32_t *)(ctx + 0x3574) = 2;
	ioctl_fn(*(int32_t *)(ctx + 0xc0), 0xc0406301, ctx + 0x355c);
	return close_fn(*(int32_t *)(ctx + 0xc0));
}
