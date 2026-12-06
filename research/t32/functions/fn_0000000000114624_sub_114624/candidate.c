int32_t sub_114624(void* arg1, int32_t* arg2, int32_t arg3, int32_t arg4, int32_t arg5, void* arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, int32_t arg16, int32_t arg17, int32_t arg18, int32_t arg19)
{
    int32_t* s7 = arg2 + 22;
    int32_t s4 = 0;
    int32_t arg_1f0;
    int32_t arg_1f4;
    int32_t arg_1c8;
    int32_t arg_1cc;
    int32_t arg_1d0;
    int32_t arg_1e8;
    int32_t arg_1ec;
    int32_t s8;
    int32_t s5;
    int32_t s3;
    int32_t s6 = 1;
    int32_t v0;
    int32_t v1;
    int32_t (*t9)(void);
    int32_t result;

loop_start:
    t9 = *(int32_t *)((char *)arg4 - 0x6d18);
    v0 = ((int32_t (*)(int32_t, void *))(uintptr_t)t9)(s4, &arg_1f0);
    if (v0 != 0) {
        t9 = *(int32_t *)((char *)arg4 - 0x7980);
        v0 = ((int32_t (*)(void))(uintptr_t)t9)();
        *(int32_t *)((char *)arg4 + 0x20) = s4;
        t9 = *(int32_t *)((char *)arg4 - 0x77f8);
        v1 = *(int32_t *)((char *)arg4 - 0x7fb8) - 0x69b0;
        *(int32_t *)((char *)arg4 + 0x1c) = v1;
        *(int32_t *)((char *)arg4 + 0x18) = arg9;
        v1 = 0x2a5;
        goto log_call;
    }

    v0 = arg_1f0;
    t9 = *(int32_t *)((char *)arg4 - 0x7808);
    if ((v0 & 0x800) != 0) {
        *s7 = 0;
    } else {
        v0 = (v0 & 0xfffff7ff) | 0x800;
        *s7 = 1;
        arg_1f0 = v0;
        v0 = ((int32_t (*)(int32_t, void *))(uintptr_t)t9)(s4, &arg_1f0);
        if (v0 == 0) {
            goto next_iter;
        }
        t9 = *(int32_t *)((char *)arg4 - 0x7980);
        v0 = ((int32_t (*)(void))(uintptr_t)t9)();
        *(int32_t *)((char *)arg4 + 0x20) = s4;
        t9 = *(int32_t *)((char *)arg4 - 0x77f8);
        v1 = *(int32_t *)((char *)arg4 - 0x7fb8) - 0x6978;
        *(int32_t *)((char *)arg4 + 0x1c) = v1;
        *(int32_t *)((char *)arg4 + 0x18) = arg9;
        v1 = 0x2b0;
        goto log_call;
    }

next_iter:
    s4++;
    s7++;
    if (s4 >= arg3) {
        goto exit_loop;
    }
    goto loop_start;

log_call:
    *(int32_t *)((char *)arg4 + 0x14) = v1;
    *(int32_t *)((char *)arg4 + 0x10) = arg8;
    ((int32_t (*)(int32_t, int32_t, int32_t, int32_t, int32_t))(uintptr_t)t9)(6, v0, 2, arg10 + 0x7f18, 0);
    return -1;

exit_loop:
    t9 = *(int32_t *)((char *)arg4 - 0x7e94);
    ((void (*)(void))(uintptr_t)t9)();
    s4 = *(int32_t *)((char *)arg4 - 0x7864);
    arg_1f0 = *arg2;
    arg_1f4 = 0;
    t9 = *(int32_t *)((char *)arg4 - 0x6950);
    v0 = ((int32_t (*)(int32_t, int32_t, void *))(uintptr_t)t9)(*(int32_t *)((char *)arg6 + 0x24), 0xc004548f, &arg_1f0);
    if (v0 < 0) {
        t9 = *(int32_t *)((char *)arg4 - 0x7980);
        v0 = ((int32_t (*)(void))(uintptr_t)t9)();
        t9 = *(int32_t *)((char *)arg4 - 0x77f8);
        v1 = *(int32_t *)((char *)arg4 - 0x7fb8) - 0x6940;
        *(int32_t *)((char *)arg4 + 0x1c) = v1;
        *(int32_t *)((char *)arg4 + 0x18) = arg9;
        v1 = 0x2bc;
        goto log_call;
    }

    v1 = *(int32_t *)((char *)s4 + 0xec);
    v0 = *(int32_t *)((char *)s4 + 0xe8);
    arg_1cc = v1;
    arg_1d0 = v0;
    arg_1c8 = arg7;
    arg_1ec = arg5;
    t9 = *(int32_t *)((char *)arg4 - 0x6950);
    result = ((int32_t (*)(int32_t, int32_t))(uintptr_t)t9)(*(int32_t *)((char *)arg6 + 0x24), 0xc004548e);
    if (result < 0) {
        t9 = *(int32_t *)((char *)arg4 - 0x7980);
        v0 = ((int32_t (*)(void))(uintptr_t)t9)();
        t9 = *(int32_t *)((char *)arg4 - 0x77f8);
        v1 = *(int32_t *)((char *)arg4 - 0x7fb8) - 0x6914;
        *(int32_t *)((char *)arg4 + 0x1c) = v1;
        *(int32_t *)((char *)arg4 + 0x18) = arg9;
        v1 = 0x2c6;
        goto log_call;
    }

    *(int32_t *)((char *)arg1 + 0x18) = arg_1d0;
    *(int32_t *)((char *)arg1 + 0x14) = arg_1cc;
    *(int32_t *)((char *)arg1 + 0x10) = arg_1c8;
    *(int32_t *)((char *)arg1 + 0x4) = arg_1ec;
    return result;
}
