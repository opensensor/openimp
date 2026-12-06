void *find_xy(void *arg1, int arg2, int arg3, int arg4)
{
	int i;
	unsigned char *p = arg1;

	if (arg2 <= 0)
		return NULL;
	for (i = 0;;) {
		if (*(int *)(p + 4) == arg3 && *(int *)(p + 8) == arg4)
			return p;
		p += 28;
		if (++i == arg2)
			break;
	}
	return NULL;
}
