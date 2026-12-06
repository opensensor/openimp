int32_t get_module_location(int32_t arg1, int32_t *arg2, int32_t *arg3)
{
	int32_t t2 = 0;
	int32_t *t1 = (int32_t *)0x1f000000000032b0ULL;

	while (1) {
		int32_t *v0 = t1;
		int32_t v1 = 0;

		while (1) {
			int32_t a3 = *v0;
			v0 = &v0[1];
			if (a3 == arg1) {
				if (arg2 != 0)
					*arg2 = t2;
				if (arg3 == 0)
					return 0;
				*arg3 = v1;
				return 0;
			}
			v1 += 1;
			if (v1 == 12) {
				t2 += 1;
				t1 = &t1[12];
				if (t2 != 24)
					break;
				return -1;
			}
		}
	}
}
