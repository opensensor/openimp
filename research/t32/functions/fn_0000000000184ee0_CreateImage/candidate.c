int32_t *CreateImage(int32_t *arg1, int32_t arg2, int32_t arg3,
                     int32_t arg4, char arg5)
{
	((void **)arg1)[0] = arg2;
	((char *)arg1)[4] = arg5;
	((char *)arg1)[5] = 0;
	((char *)arg1)[6] = 0;
	((char *)arg1)[7] = 1;
	((void **)arg1)[2] = arg4;
	((void **)arg1)[3] = arg4;
	((void **)arg1)[4] = arg3;
	((void **)arg1)[5] = 0;
	return arg1;
}
