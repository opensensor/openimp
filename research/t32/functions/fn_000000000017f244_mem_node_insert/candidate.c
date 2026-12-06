int mem_node_insert(void *arg1, void *arg2)
{
	void *v0 = ((void **)arg1)[2];
	void *v1 = ((void **)arg1)[0];

	if (v0 == 0) {
		((void **)v1)[1] = arg2;
		((void **)arg2)[1] = arg1;
		((void **)arg1)[2] = arg2;
		((void **)arg2)[2] = 0;
		((void **)arg2)[0] = v1;
		return 0;
	}
	((void **)v0)[1] = arg2;
	((void **)arg2)[2] = v0;
	((void **)arg2)[1] = arg1;
	((void **)arg1)[2] = arg2;
	((void **)arg2)[0] = v1;
	return 0;
}
