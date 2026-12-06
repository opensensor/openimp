int i264e_reconfig_black_enhance_set(void *ctx, int *val)
{
	int (*volatile pthread_mutex_lock)(void *) = *(int (**)(void *))-31428;
	int (*volatile pthread_mutex_unlock)(void *) = *(int (**)(void *))-31244;
	void *mutex = (char *)ctx + 0x2c30;

	pthread_mutex_lock(mutex);
	*(int *)((char *)ctx + 0x2b20) = (unsigned int) *val != 0;
	*(int *)((char *)ctx + 0x26d4) |= 0x400;
	pthread_mutex_unlock(mutex);
	return 0;
}
