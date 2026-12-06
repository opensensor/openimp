int32_t CKWorkBond_init(int32_t *arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    ((void **)arg1)[0] = arg2;
    ((void **)arg1)[1] = arg3;
    ((unsigned char *)arg1)[12] = 0;
    ((void **)arg1)[4] = arg4;
    return 0;
}
