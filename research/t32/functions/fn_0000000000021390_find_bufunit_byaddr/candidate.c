void* find_bufunit_byaddr(void* arg1, int32_t arg2)
{
    void* v0;
    void* s2;
    void* s0;
    void* s3;
    void* v1;
    void* result;

    if (arg1 == 0)
        return 0;

    v0 = *(void **)((char *)arg1 + 0x40);
    s2 = (char *)arg1 + 0x3c;
    s0 = (char *)v0 - 0x34;

    if (s2 == v0)
        return 0;

    if (arg2 == *(int32_t *)((char *)v0 - 0x10))
        return s0;

    s3 = (char *)0x21390;

    while (1) {
        result = ((void*(*)(void*, int32_t))s3)(s0, arg2);
        if (result != 0)
            return result;

        v1 = *(void **)((char *)s0 + 0x38);
        s0 = (char *)v1 - 0x34;

        if (s2 == v1)
            return 0;

        if (arg2 == *(int32_t *)((char *)v1 - 0x10))
            return s0;
    }
}
