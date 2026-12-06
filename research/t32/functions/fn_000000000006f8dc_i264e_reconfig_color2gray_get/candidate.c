typedef int (*mutex_op_t)(void *);

int i264e_reconfig_color2gray_get(void *arg1, int *arg2)
{
	volatile mutex_op_t pthread_mutex_lock = *(volatile mutex_op_t *)0x41de53c;
	volatile mutex_op_t pthread_mutex_unlock = *(volatile mutex_op_t *)0x41de6cc;
	void *mtx = (char *)arg1 + 0x2c30;

	pthread_mutex_lock(mtx);
	*arg2 = *(int *)((char *)arg1 + 0x2a3c);
	pthread_mutex_unlock(mtx);
	return 0;
}
