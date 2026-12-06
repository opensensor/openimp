int32_t sub_f2c28(int32_t arg1, int32_t* arg2, int32_t arg3, int32_t arg4, int32_t arg5, void* arg6, void* arg7, int32_t* arg8)
{
    int32_t* s5 = arg8;
    int32_t s4 = 0;
    int32_t a2;
    int32_t a0;
    int32_t a1;
    int32_t t9;
    int32_t v0;
    int32_t arg_1c0;
    int32_t s4_1;

    do {
        a2 = *s5;
        if (a2 != 0) {
            a0 = arg2[0x4b4];
            t9 = *(int32_t *)((char *)arg3 - 0x6ad0);
            ((void (*)(int32_t, int32_t, int32_t))(uintptr_t)t9)(a0 + 0x40, a0 + 0x58, a2);
        }
        s4 += 1;
        s5 = (int32_t *)((char *)s5 + 4);
    } while (s4 != arg1);

    t9 = *(int32_t *)((char *)arg3 - 0x7ac4);
    ((void (*)(void*))(uintptr_t)t9)(arg6);

    v0 = (int32_t)arg7;
    s4_1 = *(int32_t *)((char *)v0 + 4);
    v0 = arg2[0x375];
    t9 = *(int32_t *)((char *)arg3 - 0x7970);
    ((void (*)(int32_t, int32_t*))(uintptr_t)t9)(s4_1 + 0xfc, &arg_1c0);
    ((void **)arg2)[0x4ae] = v0;

    t9 = *(int32_t *)((char *)arg3 - 0x7970);
    ((void (*)(int32_t, int32_t))(uintptr_t)t9)(s4_1 + 0xec, arg5);

    return sub_f17ac(arg4, arg_1c0, 0, 0, 0, 0, arg6, arg2, 0, 0, 0, 0, 0, 0);
}
