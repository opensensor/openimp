int32_t tree_item_cnt(void *arg1)
{
	int32_t result;
	int32_t *i;
	int32_t *end;
	int32_t child;
	int32_t tmp;

	if (arg1 == 0)
		return 0;

	i = (int32_t *)((char *)arg1 + 0x14);
	end = (int32_t *)((char *)arg1 + 0x3c);
	result = 0;

	do {
		child = *i;
		i = (int32_t *)((char *)i + 8);
		tmp = result + 1;
		if (child != 0) {
			result = tmp + tree_item_cnt((void *)child);
		} else {
			result = tmp;
		}
	} while (i != end);

	return result;
}
