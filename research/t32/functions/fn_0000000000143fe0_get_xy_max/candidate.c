int32_t get_xy_max(void *arg1, int32_t arg2, int32_t *arg3, int32_t *arg4)
{
	int32_t v0 = 0;
	int32_t v1 = 0;

	if (arg2 > 0) {
		unsigned char *p = (unsigned char *)arg1;
		unsigned char *end = p + arg2 * 28;
		do {
			int32_t t0 = *(int32_t *)(p + 4);
			int32_t a1 = *(int32_t *)(p + 8);
			p += 28;
			if (v0 < t0)
				v0 = t0;
			if (v1 < a1)
				v1 = a1;
		} while (p != end);
	}
	*arg3 = v0;
	*arg4 = v1;
	return 0;
}
