int32_t VideoInputThread_readFrame(void *arg1, int32_t *arg2)
{
    void *pool;
    void *result;
    int32_t v0;
    int32_t v1;
    char *name;

    pool = *(void **)((char *)arg1 + 0x4c);
    result = 0;

    ReadTaskPool_resultGet(pool, &result);

    CKQueue_popList((char *)pool + 0x2c0, (char *)result + 0x2c);
    CKAtomic_decr((uintptr_t)((char *)result + 0x38));

    v0 = *(int32_t *)((char *)result + 0x10);
    if (v0 == -1) {
        v1 = *(int32_t *)((char *)result + 0x14);
        if (v1 == v0) {
            name = *(char **)((char *)result + 8);
            if (strncmp(name, "EndReadPicTask", strlen(name)) == 0) {
                ReadTaskPool_resultRelease(*(void **)((char *)arg1 + 0x4c), result);
                *arg2 = 0;
                return 0;
            }
        }
    }

    *arg2 = *(int32_t *)((char *)result + 0x28);
    return 0;
}
