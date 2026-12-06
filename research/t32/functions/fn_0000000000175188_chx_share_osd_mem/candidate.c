int32_t chx_share_osd_mem(int32_t *arg1, int32_t *arg2)
{
	int32_t result;

	if (arg1[4] == arg2[4]) {
		result = ((*arg1 ^ *arg2) == 1);
	} else {
		result = 0;
	}
	if (arg1[5] != arg2[5])
		result = 0;
	if (arg1[6] != arg2[6])
		result = 0;
	return result;
}
