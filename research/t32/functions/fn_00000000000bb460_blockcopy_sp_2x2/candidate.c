char blockcopy_sp_2x2(char *arg1, int arg2, int16_t *arg3, int arg4)
{
	char *dst = arg1 + arg2;
	int16_t *src = arg3 + arg4;

	((void **)arg1)[0] = (char)arg3[0];
	((void **)arg1)[1] = (char)arg3[1];
	((void **)dst)[0] = (char)src[0];
	((void **)dst)[1] = (char)src[1];

	return (char)src[1];
}
