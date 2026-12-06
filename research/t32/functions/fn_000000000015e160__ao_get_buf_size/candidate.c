int _ao_get_buf_size(void)
{
	int *p = (int *)0x2258b8;

	if (p[5] == 16)
		return p[8] << 1;
	return p[8] << 2;
}
