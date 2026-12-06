typedef struct { char __size[48]; } pthread_cond_t;

int32_t signal_wait_cond(int32_t arg1)
{
	int (*fn)(void *) = (int (*)(void *))(long)*(unsigned int *)0x755cU;
	pthread_cond_t *c = (pthread_cond_t *)(long)*(unsigned int *)0x7184U;
	return fn(c + arg1);
}
