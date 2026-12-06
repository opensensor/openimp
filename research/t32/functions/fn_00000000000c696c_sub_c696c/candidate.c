int32_t sub_c696c(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, void *arg10, uint32_t arg11, void *arg12, uint32_t arg13, void *arg14, float arg15, uint32_t arg16, uint32_t arg17, uint32_t arg18)
{
    uint32_t a3 = *(uint32_t *)((char *)arg14 + 0x24c);
    uint32_t t0 = arg8 >> 2;
    if (a3 != 0) {
        uint32_t t0_check = *(uint32_t *)((char *)arg6 + 0x24);
        if (a3 != t0_check) {
            goto loop_start;
        }
    }
    
    if (t0 < arg9) {
        a3 = 16;
        if ((arg8 >> 1) < arg9) {
            a3 = 12;
            uint32_t t0_5 = 6;
            if (((arg8 * 3) >> 2) >= arg9) {
                t0_5 = arg3;
            }
            a3 = t0_5;
        }
    }
    
    if (a3 < *(uint32_t *)((char *)arg10 + 0x68)) {
        goto loop_start;
    }
    
    uint32_t t0_7 = *(uint32_t *)((char *)arg6 + 0x1c);
    if (t0_7 >= 150) {
        if (*(uint32_t *)((char *)arg14 + 0x264) < 32) {
            goto log_and_return_1;
        }
    }
    
    if (*(uint32_t *)((char *)arg14 + 0x254) + *(uint32_t *)((char *)arg10 + 0x64) >= 9) {
        goto log_and_return_2;
    }
    
    if (arg4 == arg2 || arg13 == 0) {
        uint32_t v0 = *(uint32_t *)((char *)arg6 + 0x14);
        if (v0 == arg2) {
            goto cleanup_38;
        }
        uint32_t t1_2 = *(uint32_t *)((char *)arg14 + 0x9c);
        if (*(uint32_t *)((char *)arg6 + 0x10) >= t1_2) {
            goto cleanup_38;
        }
        if (v0 < t1_2) {
            goto cleanup_38;
        }
    }
    
    if (*(uint8_t *)((char *)arg14 + 0x250) == 0) {
        goto loop_start;
    }
    
    *(uint8_t *)((char *)arg10 + 0x38) = 1;
    
    uint32_t v0_idx = arg7 << 3;
    uint32_t v1_idx = arg7 << 5;
    uint32_t v0_sum = v0_idx + v1_idx;
    uint32_t v0_ptr = (uint32_t)arg12 + v0_sum;
    uint32_t v0_6 = *(uint32_t *)(v0_ptr + 0x18);
    
    *(uint32_t *)((char *)arg10 + 0x24) = t0_7;
    *(uint32_t *)((char *)arg10 + 0x2c) = arg11;
    *(uint32_t *)((char *)arg10 + 0x28) = v0_6;
    
    uint32_t s2_2;
    char arg_20[0x40];
    uint32_t v0_26;
    uint32_t s2;
    uint32_t v0_23;
    uint32_t v1_2;
    uint32_t a0_9;
    uint32_t v0_24;
    uint32_t *v0_25;
    uint32_t a0_12;
    char a2_6;
    char a1_16;
    char v1_7;
    uint32_t arg_14;
    uint32_t arg_10;

loop_start:
    while (1) {
        s2_2 = *(uint32_t *)((char *)arg10 + 0x20);
        uint32_t base = *(uint32_t *)(*(uint32_t *)(-0x7fe4 + 0x100000000) - 0x4e4c);
        uint32_t src = *(uint32_t *)(base + (s2_2 << 2));
        ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, src, 0x3f);
        ((void **)arg_20)[0x3f] = 0;

        if (s2_2 != 4) {
            v0_26 = arg7 << 3;
            goto label_c6868;
        }

        v0_23 = *(uint32_t *)((char *)arg10 + 0x30);
        a0_9 = (v0_23 < 13) ? 1 : 0;

        if (a0_9 != 0) {
            v1_2 = *(uint32_t *)((char *)arg10 + 0x34);
            if (v1_2 == 1) {
                s2 = *(uint8_t *)((char *)arg10 + 0x5d);
                if (s2 == 0) {
                    if (v0_23 >= 11) {
                        goto label_c6b64;
                    }
                    ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x6fb0 + 0x100000000)))(0, 0, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x1188);
                    t0_7 = ((uint32_t (*)(void))(*(uint32_t *)(-0x69a0 + 0x100000000)))();
                    goto cleanup_38;
                }
                if (v0_23 < 9) {
                    ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, *(uint32_t *)(-0x7fc0 + 0x100000000) + 0x53ec, 0x3f);
                    goto label_c682c;
                }
                if (v0_23 >= 11) {
                    goto label_c6b78;
                }
                ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x117c, 0x3f);
                goto label_c682c;
            }

            if (v1_2 == 2) {
                ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x116c, 0x3f);
                s2 = *(uint8_t *)((char *)arg10 + 0x5d);
                goto label_c6824;
            }

            if (v1_2 != 3) {
                ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, *(uint32_t *)(-0x7fd0 + 0x100000000) + 0x7350, 0x3f);
                s2 = *(uint8_t *)((char *)arg10 + 0x5d);
                goto label_c6824;
            }

            if (v0_23 >= 9) {
                if (v0_23 < 11) {
                    goto label_c6ca4;
                }
                goto label_c6c50;
            }

            if (*(uint8_t *)((char *)arg10 + 0x5e) == 0) {
                goto label_c6c60;
            }
            goto label_c6bd0;
        }

        void (*t9_1)(int32_t, int32_t, int32_t) = *(void (**)(int32_t, int32_t, int32_t))(-0x741c + 0x100000000);
        if (*(uint8_t *)((char *)arg10 + 0x5d) == 0) {
            v1_2 = *(uint32_t *)((char *)arg10 + 0x34);
            if (v1_2 != 1) {
                goto label_c67f4;
            }
            goto label_c6b64;
        } else if (*(uint8_t *)((char *)arg10 + 0x5e) == 0) {
            t9_1(arg_20, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x1198, 0x3f);
            goto label_c682c;
        } else {
            t9_1(arg_20, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x11b4, 0x3f);
        }

        v0_26 = arg7 << 3;
        goto label_c6868;
    }

cleanup_38:
    *(uint32_t *)((char *)arg10 + 0x38) = 0;
    goto loop_start;
label_c6b64:
    s2 = 0;
    if (a0_9 != 0) {
        goto label_c6b78;
    }
    goto label_c6824;

label_c6b78:
    ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x1174, 0x3f);
    goto label_c6824;

label_c6824:
    v0_26 = arg7 << 3;
    if (s2 == 0) {
        goto label_c6868;
    }
    goto label_c682c;

label_c682c:
    v0_24 = ((uint32_t (*)(void *))(*(uint32_t *)(-0x7e58 + 0x100000000)))(arg_20);
    v0_25 = (uint32_t *)&arg_20[v0_24];
    a0_12 = *(uint32_t *)(-0x7fcc + 0x100000000);
    a2_6 = *(char *)(a0_12 - 0x10f0);
    a1_16 = *(char *)(a0_12 - 0x10ef);
    v1_7 = *(char *)(a0_12 - 0x10ee);
    *(uint32_t *)v0_25 = *(uint32_t *)(a0_12 - 0x10f4);
    *(char *)((char *)v0_25 + 4) = a2_6;
    *(char *)((char *)v0_25 + 5) = a1_16;
    *(char *)((char *)v0_25 + 6) = v1_7;
    goto loop_start;

label_c6c50:
    goto label_c6824;

label_c6c60:
    ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x11c0, 0x3f);
    s2 = *(uint8_t *)((char *)arg10 + 0x5d);
    goto label_c6824;

label_c6bd0:
    ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x115c, 0x3f);
    goto label_c6868;

label_c6ca4:
    ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x1134, 0x3f);
    s2 = *(uint8_t *)((char *)arg10 + 0x5d);
    goto label_c6824;

label_c67f4:
    if (v1_2 == 2) {
        ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x116c, 0x3f);
        s2 = *(uint8_t *)((char *)arg10 + 0x5d);
        goto label_c6824;
    }
    if (v1_2 != 3) {
        ((void (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x741c + 0x100000000)))(arg_20, *(uint32_t *)(-0x7fd0 + 0x100000000) + 0x7350, 0x3f);
        s2 = *(uint8_t *)((char *)arg10 + 0x5d);
        goto label_c6824;
    }
    if (v0_23 >= 9) {
        if (v0_23 < 11) {
            goto label_c6ca4;
        }
        goto label_c6c50;
    }
    if (*(uint8_t *)((char *)arg10 + 0x5e) == 0) {
        goto label_c6c60;
    }
    goto label_c6bd0;

label_c6868:
    arg_14 = *(uint32_t *)(*(uint32_t *)(-0x7fe4 + 0x100000000) - 0x4e54 + (*(uint8_t *)((char *)arg10 + 0x38) << 2));
    arg_10 = *(uint32_t *)((char *)arg12 + v0_26 + (arg7 << 5) + 0x20);
    return ((int32_t (*)(void *, uint32_t, uint32_t, void *))(*(uint32_t *)(-0x6fb0 + 0x100000000)))(arg14, 2, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x1114, arg_20);

log_and_return_1:
    ((int32_t (*)(void *, uint32_t, uint32_t, uint32_t))i265e_log)(arg14, 1, 0x1ceda0, *(uint32_t *)((char *)arg12 + arg7 * 0x28 + 0x20));
    goto log_and_return_common;

log_and_return_2:
    ((int32_t (*)(void *, uint32_t, uint32_t, uint32_t))i265e_log)(arg14, 1, 0x1cee00, *(uint32_t *)((char *)arg12 + arg7 * 0x28 + 0x20));

log_and_return_common:
    *(uint32_t *)((char *)arg10 + 0x20) = 0;
    *(uint32_t *)((char *)arg10 + 0x24) = 0;
    *(uint32_t *)((char *)arg10 + 0x38) = 0;
    return ((int32_t (*)(void *, uint32_t, uint32_t))(*(uint32_t *)(-0x6fb0 + 0x100000000)))(arg14, 2, *(uint32_t *)(-0x7fcc + 0x100000000) - 0x1228);
}
