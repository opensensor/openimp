int32_t extendPicBorder(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t s7 = arg1 - arg5;
    int32_t s2 = s7 - arg2;
    int32_t result = 0;
    int32_t i;
    int32_t v1;

    result = (*(int32_t (*)(void))(*(uint32_t *)0x202db0 + 0xb64))();

    if (arg6 <= 0)
        return result;

    for (i = 0; i < arg6; i++) {
        memcpy((void *)s2, (void *)s7, arg2);
        s2 -= arg2;
    }

    s2 = (arg4 - 1) * arg2 + arg1 - arg5;
    v1 = s2 + arg2;

    for (i = 0; i < arg6; i++) {
        result = (int32_t)memcpy((void *)v1, (void *)s2, arg2);
        v1 = result + arg2;
    }

    return result;
}
