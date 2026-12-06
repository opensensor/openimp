int i264e_delay_num(void *arg1)
{
	char *p = (char *)arg1;
	int *tab0;
	int *tab1;

	if (*(int *)(p + 0x28) < 2)
		return 0;

	tab0 = (int *)(*(int *)(p + 0x41d0));
	tab1 = (int *)(*(int *)(p + 0x41d4));

	return tab0[0x340 / 4] + tab1[0x340 / 4];
}
