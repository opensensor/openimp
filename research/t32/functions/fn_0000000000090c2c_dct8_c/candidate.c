void *dct8_c(uint32_t *arg1, void *arg2, int arg3)
{
	uint32_t buf[64] __attribute__((aligned(32)));
	uint32_t *p = (uint32_t *)(((unsigned long)buf + 31) & ~31UL);
	uint32_t *end = p + 32;
	uint32_t *q = p;

	do {
		*q++ = arg1[0];
		*q++ = arg1[1];
		*q++ = arg1[2];
		*q++ = arg1[3];
		arg1 += arg3 << 1;
	} while (q != end);

	return partialButterfly8_constprop_9(p + 32, arg2, 9,
		partialButterfly8_constprop_9(p, p + 32, 2, 0));
}
