int32_t *clear_all_modules(void)
{
	int32_t modules[3532];
	volatile int32_t *p = modules + 3244;
	volatile int32_t *end = modules + 3532;

	do {
		volatile int32_t *limit = p + 12;

		do {
			*p = 0;
			p++;
		} while (p != limit);
	} while (p != end);

	return (int32_t *)p;
}
