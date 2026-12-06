char *all_angs_pred_c_32(void *arg1, char *arg2, char *arg3, int arg4)
{
	volatile int *pred_fp = (volatile int *)0x400000;
	volatile unsigned char *flags_base = (volatile unsigned char *)0x408c00;
	void (*intra_pred)(void *, int, char *, int, int);
	char *result = NULL;
	const unsigned char *flags;
	int mode;

	intra_pred = (void (*)(void *, int, char *, int, int))*pred_fp;
	flags = flags_base + 2;

	for (mode = 2; mode != 35; mode++) {
		char *pred;
		char *dst = (char *)arg1 + ((mode - 2) << 10);

		if ((flags[0] & 0x20) == 0)
			pred = arg2;
		else
			pred = arg3;

		intra_pred(dst, 32, pred, mode, arg4);

		result = (mode < 18);
		if (result) {
			char *p = dst;
			int j;

			for (j = 0; j != 31; j++) {
				char *q = p;
				int k = j;

				do {
					char a = p[1];
					char b = q[32];
					p = &p[1];
					q = &q[32];
					k++;
					*p = b;
					*q = a;
				} while (k != 32);
				p = &p[0x21];
			}
		}
		flags++;
	}
	return result;
}
