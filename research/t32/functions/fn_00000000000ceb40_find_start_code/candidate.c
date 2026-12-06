char *find_start_code(char *arg1, int arg2, int *arg3)
{
	char *p;
	int i, t1, t2;

	if ((unsigned int)arg2 < 4) {
		*arg3 = 2;
		t1 = 0;
		goto check;
	}

	p = arg1;
	t2 = arg2 - 2;
	i = 1;
	for (;;) {
		t1 = i;
		if (!p[0]) {
			if (!p[1]) {
				unsigned char c = p[2];
				if (!c) {
					if (p[3] == 1) {
						*arg3 = 4;
						return p;
					}
					goto next;
				}
				if (c == 1) {
					*arg3 = 3;
					return p;
				}
			}
		}
next:
		i++;
		p++;
		if (t2 == i)
			break;
	}
	i = t1 + 2;
check:
	if ((unsigned int)i >= (unsigned int)arg2)
		return 0;
	{
		char *v0 = arg1 + t1;
		if (v0[0])
			return 0;
		if (v0[1])
			return 0;
		if (arg1[i] != 1)
			return 0;
		*arg3 = 3;
		return v0;
	}
}
