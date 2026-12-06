int32_t sub_1833cc(void *arg1, int32_t *arg2, int32_t arg3)
{
	int32_t (*step)(void *, int32_t *);
	int32_t (*report)(int32_t, int32_t, int32_t, int32_t,
	                  int32_t, int32_t, int32_t, int32_t, int32_t);
	int32_t *base;
	int32_t *slot;
	int32_t *table;
	int32_t extra;
	int32_t stamp;
	int32_t value;
	int32_t count;
	int32_t result;
	int32_t ret;

	base = (int32_t *)arg1;
	slot = base[12];
	if (slot != 0) {
		ret = 0;
		table = slot[278];
		value = table[0] * 208 + table[2];
		*arg2 = value;
		table = slot[278];
		count = table[0];
		((void **)table)[0] = (count + 1) % 6;
	} else {
		extra = base[-8181];
		stamp = base[-8174];
		step = (int32_t (*)(void *, int32_t *))base[13];
		report = (int32_t (*)(int32_t, int32_t, int32_t, int32_t,
		                      int32_t, int32_t, int32_t, int32_t,
		                      int32_t))base[-7678];
		result = step(arg1, arg2);
		report(6, result, 2, extra - 30844,
		       stamp + 32452, 166, extra - 32688,
		       stamp + 32552, extra - 32688);
		ret = -1;
	}
	return ret;
}
