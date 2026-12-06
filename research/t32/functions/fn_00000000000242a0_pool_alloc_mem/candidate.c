typedef int (*pool_alloc_fn_t)(int);

int pool_alloc_mem(void *arg1)
{
	if (arg1 == 0)
		return 0;

	return ((*(pool_alloc_fn_t *)((char *)arg1 + 0x98)))(
		*(int *)((char *)arg1 + 0xd0));
}
