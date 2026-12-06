int sub_7eef8(void *arg1)
{
	unsigned int *fields = (unsigned int *)arg1;
	unsigned int v = fields[8];

	((void **)fields)[108] = 1u;
	((void **)fields)[109] = (v - 1u) >> 1;

	return 1;
}
