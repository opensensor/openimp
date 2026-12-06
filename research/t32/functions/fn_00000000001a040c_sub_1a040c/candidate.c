int sub_1a040c(void *arg1, int arg2, int arg3, long long arg4)
{
	unsigned char *p = (unsigned char *)arg1;
	int val = p[0x19];

	(void)arg2;
	(void)arg3;
	(void)arg4;

	if (val <= 51) {
		int mode = p[0x18];

		if (mode >= 51)
			mode = 51;
		val = mode;
	}

	return (signed char)val;
}
