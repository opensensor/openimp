int32_t CKWorkTask_init(int32_t *arg1, int32_t arg2, int32_t arg3,
                        int32_t arg4, int32_t arg5, int32_t arg6,
                        int32_t arg7, int32_t arg8)
{
	((void **)arg1)[0] = (int32_t)arg1;
	((void **)arg1)[1] = (int32_t)arg1;
	((void **)arg1)[2] = arg2;
	((void **)arg1)[3] = 0;
	((void **)arg1)[4] = arg3;
	((void **)arg1)[5] = arg4;
	((void **)arg1)[6] = arg5;
	((void **)arg1)[7] = arg6;
	((void **)arg1)[8] = arg7;
	((void **)arg1)[9] = arg8;

	return arg8;
}
