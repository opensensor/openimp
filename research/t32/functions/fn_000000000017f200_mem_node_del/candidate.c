int32_t mem_node_del(int32_t *arg1)
{
	void **node = (void **)(void *)arg1;

	if (node[2]) {
		((void **)(void *)node[2])[1] = node[1];
		if (node[1]) {
			((void **)(void *)node[1])[2] = node[2];
			return 0;
		}
	} else {
		if (node[1])
			((void **)(void *)node[1])[2] = node[2];
	}
	*(void **)(void *)node[0] = node[2];
	return 0;
}
