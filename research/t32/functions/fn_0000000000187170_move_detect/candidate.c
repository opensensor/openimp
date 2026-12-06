int32_t move_detect(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t* arg9, int32_t* arg10, int32_t arg11)
{
    int32_t s0 = (int32_t)arg10;
    int32_t s1, s2, s3, s4, s5, s6, s7;
    int32_t v0, v1;
    int32_t i;
    int32_t *ptr_a0, *ptr_a1, *ptr_a2;

    s3 = arg6;
    s6 = arg8;

    if (s0 == 0) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, "IVSMOVEFILTER", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/move_detect.c", 0x12a, "move_detect", "filterEngine is NULL\n", 0);
        return -1;
    }

    s1 = *(int32_t *)((char *)s0 + 0x48);
    s7 = s1 - 1;
    *(int32_t *)((char *)s0 + 0x70) = 0;
    *(int32_t *)((char *)s0 + 0x74) = 0;
    s2 = arg3;
    s4 = *(int32_t *)((char *)s0 + 0x44);
    s5 = *(int32_t *)((char *)s0 + 0x50);

    v0 = MaxsOp(s7, 0);
    *(int32_t *)((char *)s0 + 0x64) = v0;

    v0 = MaxsOp(s7, 0);
    *(int32_t *)((char *)s0 + 0x68) = v0;

    v0 = MinsOp(s1 + s5 + 1, arg4);
    *(int32_t *)((char *)s0 + 0x6c) = v0;

    memset((void *)*(int32_t *)((char *)s0 + 0x20), 0, *(int32_t *)((char *)s0 + 0x18) << 2);

    v0 = s6 * s1;
    *(int32_t *)((char *)s0 + 0x1c) = 0;
    *(int32_t *)((char *)s0 + 0x70) = 0;
    *(int32_t *)((char *)s0 + 0x74) = 0;

    v1 = v0 + s4;
    v0 = s3 * s1;
    s3 = v0 + s4;
    v0 = s2 * s1;
    s1 = v0 + s4;

    Proceed(arg1 + s1, s2, arg5 + s3, s3, arg7 + v1, s6, s0, arg11, 0);

    v0 = *(int32_t *)((char *)s0 + 0x18);
    if (v0 <= 0) {
        return 0;
    }

    ptr_a2 = (int32_t *)*(int32_t *)((char *)s0 + 0x20);
    ptr_a1 = (int32_t *)*(int32_t *)((char *)s0 + 0x00);
    ptr_a0 = arg9;
    i = 0;

    do {
        v0 = *ptr_a2;
        v1 = *ptr_a1;
        i++;
        ptr_a2++;
        *ptr_a0 = (v1 < v0) ? 1 : 0;
        ptr_a1++;
        ptr_a0++;
    } while (i < *(int32_t *)((char *)s0 + 0x18));

    return 0;
}
