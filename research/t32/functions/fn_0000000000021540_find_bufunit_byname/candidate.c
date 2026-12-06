void *find_bufunit_byname(void *arg1, int arg2)
{
	void *sentinel;
	void *node;
	void *found;

	if (arg1 == NULL || arg2 == 0)
		return NULL;

	sentinel = (char *)arg1 + 60;
	node = (char *)(*(void **)((char *)arg1 + 64)) - 52;

	if (sentinel != *(void **)((char *)arg1 + 64)) {
		for (;;) {
			if (strcmp(node, (const char *)arg2) == 0)
				return node;

			found = find_bufunit_byname(node, arg2);
			if (found != NULL)
				return found;

			if (sentinel == *(void **)((char *)node + 56))
				break;
			node = (char *)(*(void **)((char *)node + 56)) - 52;
		}
	}

	return NULL;
}
