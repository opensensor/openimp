int32_t I265eReconfig_getCut(int32_t arg1, void *arg2, int32_t *arg3)
{
    int32_t cut0;
    int32_t cut1;
    int32_t cut2;
    int32_t cut3;
    int32_t cut4;

    CKLock_acquire(arg1);

    cut0 = *(int32_t *)((char *)arg2 + 0x2e8);
    cut1 = *(int32_t *)((char *)arg2 + 0x2ec);
    cut2 = *(int32_t *)((char *)arg2 + 0x2f0);
    cut3 = *(int32_t *)((char *)arg2 + 0x2f4);
    cut4 = *(int32_t *)((char *)arg2 + 0x2f8);

    ((void **)arg3)[0] = cut0;
    ((void **)arg3)[1] = cut1;
    ((void **)arg3)[2] = cut2;
    ((void **)arg3)[3] = cut3;
    ((void **)arg3)[4] = cut4;

    CKLock_release(arg1);

    return 0;
}
