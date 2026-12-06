int32_t sub_c70c8(int32_t arg1, int32_t arg2, void *arg3, void *arg4, int32_t arg5, int32_t arg6, void *arg7, int32_t arg8, int32_t arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, int32_t arg16, int32_t arg17, int32_t arg18, int32_t arg19, int32_t arg20, int64_t arg21, int64_t arg22, int64_t arg23)
{
    void *v0 = (char *)arg7 + arg8 + arg2;
    int32_t a0 = *(int32_t *)((char *)v0 + 4);
    if ((uint32_t)a0 < (uint32_t)arg5) {
        i265e_log(arg3, 0, 0x1cef14);
        return sub_c6ff4(arg12, arg13, arg14, arg15, arg16, arg17, arg18, arg19, arg20, arg21, arg22, arg23);
    }

    int32_t a0_1 = *(int32_t *)((char *)arg3 + 0x98);
    int32_t a3;
    int32_t a0_3;
    int32_t a3_1;
    int32_t v0_1;
    int32_t a2_1;
    int32_t t9_1;

    if (arg10 != 0) {
        if ((uint32_t)arg9 < (uint32_t)a0_1) {
            a3 = arg9;
            goto label_c72fc;
        }
        a0_3 = *(int32_t *)((char *)arg3 + 0x9c);
        goto label_c731c;
    }

    a3 = *(int32_t *)((char *)v0 + 8);
    if ((uint32_t)a3 < (uint32_t)a0_1) {
        goto label_c72fc;
    }
    a0_3 = *(int32_t *)((char *)arg3 + 0x9c);
    goto label_c70fc;

label_c72fc:
    *(int32_t *)((char *)arg3 + 0x98) = a3;
    i265e_log(arg3, 1, 0x1cef44);
    a0_3 = *(int32_t *)((char *)arg3 + 0x9c);
    if (arg10 == 0) {
        goto label_c70fc;
    }

label_c731c:
    a3_1 = *(int32_t *)((char *)arg7 + arg8 + arg2 + 0x14);
    v0_1 = (uint32_t)arg1 >> 2;
    if ((uint32_t)a3_1 < (uint32_t)a0_3) {
        a2_1 = *(int32_t *)((char *)arg11 - 0x7fcc);
        goto label_c7118;
    }
    goto label_c7140;

label_c70fc:
    a3_1 = *(int32_t *)((char *)arg7 + arg8 + arg2 + 0x10);
    v0_1 = (uint32_t)arg1 >> 2;
    if ((uint32_t)a3_1 < (uint32_t)a0_3) {
        a2_1 = *(int32_t *)((char *)arg11 - 0x7fcc);
        goto label_c7118;
    }
    goto label_c7140;

label_c7118:
    t9_1 = *(int32_t *)((char *)arg11 - 0x6fb0);
    *(int32_t *)((char *)arg3 + 0x9c) = a3_1;
    ((void (*)(void *, int, int))t9_1)(arg3, 1, a2_1 - 0x1098);
    v0_1 = (uint32_t)arg1 >> 2;

label_c7140:
    int32_t a1;
    if ((uint32_t)v0_1 < (uint32_t)arg6) {
        a1 = 16;
        if ((uint32_t)arg1 >> 1 < (uint32_t)arg6) {
            a1 = 12;
            if (((uint32_t)arg1 * 3) >> 2 < (uint32_t)arg6) {
                a1 = 6;
            } else {
                a1 = 8;
            }
        }
    } else {
        a1 = 16;
    }

    int32_t v0_check = *(int32_t *)((char *)arg4 + 0x68);
    if ((uint32_t)a1 < (uint32_t)v0_check) {
        int32_t t1 = *(int32_t *)((char *)arg3 + 0x254);
        if (t1 >= 2) {
            int32_t a3_2 = t1;
            int32_t v1_1 = *(int32_t *)((char *)arg4 + 0x64) + 1;
            int32_t a0_6;
            int32_t v0_10;
            while (1) {
                a3_2 -= 1;
                a0_6 = v1_1;
                if ((uint32_t)a3_2 < (uint32_t)v1_1) {
                    a0_6 = a3_2;
                }
                v0_10 = a0_6 + 1;
                if ((uint32_t)v0_10 >= 0x11) {
                    v0_10 = 0x10;
                }
                if ((uint32_t)a1 >= (uint32_t)v0_10) {
                    *(int32_t *)((char *)arg3 + 0x254) = a3_2;
                    *(int32_t *)((char *)arg4 + 0x68) = v0_10;
                    if (t1 != a3_2) {
                        goto label_c72c0;
                    }
                    break;
                } else if (a3_2 == 1) {
                    *(int32_t *)((char *)arg3 + 0x254) = a3_2;
                    *(int32_t *)((char *)arg4 + 0x68) = v0_10;
                    goto label_c72c0;
                }
            }
            goto label_c71e8;
label_c72c0:
            ((void (*)(void *, int, int))(*(int32_t *)((char *)arg11 - 0x6fb0)))(arg3, 1, *(int32_t *)((char *)arg11 - 0x7fcc) - 0x1074);
        }
    }

label_c71e8:
    if (*(int32_t *)((char *)arg3 + 0x24c) >= 0x32) {
        int32_t v0_2 = *(int32_t *)((char *)arg3 + 0x264);
        if ((uint32_t)v0_2 < 0x20) {
            int32_t t9_2 = *(int32_t *)((char *)arg11 - 0x6fb0);
            int32_t a2_7 = *(int32_t *)((char *)arg11 - 0x7fcc);
            *(int32_t *)((char *)arg3 + 0x264) = 0x20;
            ((void (*)(void *, int, int))t9_2)(arg3, 1, a2_7 - 0x1038);
        }
    }

    int32_t v0_3 = *(int32_t *)((char *)arg3 + 0x254);
    if (v0_3 >= 9) {
        int32_t t9_3 = *(int32_t *)((char *)arg11 - 0x6fb0);
        int32_t a2_3 = *(int32_t *)((char *)arg11 - 0x7fcc);
        *(int32_t *)((char *)arg3 + 0x254) = 8;
        ((void (*)(void *, int, int, int))t9_3)(arg3, 1, a2_3 - 0xfe8, 8);
    }

    return 1;
}
