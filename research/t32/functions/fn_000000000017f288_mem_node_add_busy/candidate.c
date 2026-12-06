int mem_node_add_busy(void *arg1, void **arg2)
{
	void *v0 = *(void **)((char *)arg1 + 8);

	if (v0 == NULL) {
		*(void **)((char *)arg1 + 8) = arg2;
		*(void **)((char *)arg1 + 4) = arg2;
		((void **)arg2)[2] = NULL;
		((void **)arg2)[1] = NULL;
		*arg2 = arg1;
	} else {
		((void **)arg2)[3] = (void *)1;
		((void **)arg2)[2] = v0;
		((void **)arg2)[1] = NULL;
		*(void **)((char *)v0 + 4) = arg2;
		*(void **)((char *)arg1 + 8) = arg2;
		*arg2 = arg1;
	}
	return 0;
}
