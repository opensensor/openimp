#pragma GCC optimize("no-pic","no-plt","O2")

void c_free(int32_t arg1, int32_t arg2)
{
	if (arg2 == 0)
		return;
	free((void *)arg2);
}
