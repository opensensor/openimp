static volatile unsigned int *const gp_table =
	(volatile unsigned int *)0x4000000u;

int sub_187ec8(void *arg1, int arg2, int arg3)
{
	void *param = *(void **)((char *)arg1 + 0x30);

	if (param) {
		int (*fn)(void *) =
			(int (*)(void *))gp_table[7698];
		return fn(param);
	}

	int (*bms)(void *) = (int (*)(void *))gp_table[7698];
	int ret = bms(param);

	int (*log)(int, ...) = (int (*)(int, ...))gp_table[7710];
	log(6, ret, 2, (const char *)gp_table[7683],
	    arg2, arg3, 0xf7, 0);

	return -1;
}
