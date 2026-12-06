int get_bu_target_bits(void *arg1, char *arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9, int arg10, int arg11, int arg12, int arg13, char arg14, int arg15) {
    int v0 = *(int *)(arg2 + 4);
    int t3 = *(int *)(arg2 + 8);
    char *v1 = *(char **)((char *)arg1 + 4);
    int s0 = t3 + 0xf;
    int s1 = v0 + 0x1e;
    char *s7 = arg2;
    unsigned int t2 = *(unsigned char *)v1;

    if (s0 < 0)
        s0 = t3 + 0x1e;
    if (v0 + 0xf >= 0)
        s1 = v0 + 0xf;

    int v0_1 = s1 >> 4;
    int s0_1 = (s0 >> 4) * v0_1;
    int s4 = *(int *)(v1 + 0x21c);
    int s0_2;
    int s1_1;
    int n;

    if (t2 == 6) {
        int s2_6 = *(unsigned char *)(arg4 + 0) * v0_1;

        if (s2_6 >= v0_1) {
            int s1_3 = ((int)(((unsigned int)s0_1) >> 0x1f) + s0_1) >> 1;

            if (s1_3 < s2_6) {
                *(int *)(s7 + 0x52c) = s1_3;
                s2_6 = s1_3;
            } else {
                *(int *)(s7 + 0x52c) = s2_6;
            }
            arg10 = s2_6 - 1;
            if (s2_6 == 0)
                __builtin_trap();
            s1_1 = (arg10 + s0_1) / s2_6;
            if (s1_1 >= 0x81)
                goto label_18d4a4;
            *(int *)(s7 + 0x530) = s1_1;
            goto label_18c7a8;
        }
        arg10 = v0_1 - 1;
        if (v0_1 == 0)
            __builtin_trap();
        s1_1 = (arg10 + s0_1) / v0_1;
        *(int *)(s7 + 0x52c) = v0_1;
        if (s1_1 >= 0x81) {
label_18d4a4:
            if (s0_1 < 0)
                s0_1 += 0x7f;
            s0_2 = s0_1 >> 7;
            *(int *)(s7 + 0x530) = 0x80;
            *(int *)(s7 + 0x52c) = s0_2;
            s1_1 = 0x80;
            goto label_18c7c8;
        }
        *(int *)(s7 + 0x530) = s1_1;
    } else if (t2 == 7) {
        unsigned int s6_5 = *(unsigned char *)(arg4 + 0);
        *(int *)(s7 + 0x77c) = 4;
        int t9_8 = s6_5 * v0_1;
        int t8_10;
        int a3_10;

        if (t3 >= 0x801) {
            int ra_10 = v0_1 << 3;
            if (t9_8 < ra_10)
                t9_8 = ra_10;
        }
        *(int *)(s7 + 0x52c) = t9_8;
        if (t9_8 >= v0_1) {
            int a1_19 = ((int)(((unsigned int)s0_1) >> 0x1f) + s0_1) >> 1;

            if (t9_8 < a1_19)
                a1_19 = t9_8;
            int a0_17 = a1_19 + 3;

            if (a0_17 < 0)
                a0_17 = a1_19 + 6;
            t8_10 = (a0_17 >> 2) << 2;
            if (t8_10 == 0)
                __builtin_trap();
            *(int *)(s7 + 0x52c) = t8_10;
            s1_1 = (s0_1 + t8_10 - 1) / t8_10;
            *(int *)(s7 + 0x530) = s1_1;
            if (s1_1 >= 0x40) {
                a3_10 = s0_1 + 0x3f;
                goto label_18d540;
            }
        } else {
            int a0_8 = v0_1 + 3;

            if (a0_8 < 0)
                a0_8 = v0_1 + 6;
            t8_10 = (a0_8 >> 2) << 2;
            if (t8_10 == 0)
                __builtin_trap();
            *(int *)(s7 + 0x52c) = t8_10;
            s1_1 = (s0_1 + t8_10 - 1) / t8_10;
            *(int *)(s7 + 0x530) = s1_1;
            if (s1_1 >= 0x40)
                a3_10 = s0_1 + 0x3f;
label_18d540:
            if (s0_1 >= 0)
                a3_10 = s0_1;
            int s1_4 = a3_10 >> 6;
            arg10 = s1_4 + 4;
            int a0_9 = s1_4 + 7;

            if (arg10 >= 0)
                a0_9 = arg10;
            t8_10 = (a0_9 >> 2) << 2;
            if (t8_10 == 0)
                __builtin_trap();
            *(int *)(s7 + 0x52c) = t8_10;
            s1_1 = (s0_1 + t8_10 - 1) / t8_10;
            *(int *)(s7 + 0x530) = s1_1;
        }
        if (t8_10 < 0)
            t8_10 += 3;
        *(unsigned short *)(s7 + 0x77e) = (unsigned short)(t8_10 >> 2);
    } else {
        s1_1 = *(int *)(s7 + 0x530);
    }

label_18c7a8:
    int *var_38;
    int a1_2;

    if (s1_1 < 2) {
        s7 = (char *)0x1f0000;
        a1_2 = __assert("si->bu_len >=2", "vpu_interface/vpi_h264/qpg_h264.c", 0x7a, "get_bu_size_and_len");
label_18e0e8:
        var_38 = (int *)(s7 + 0x568);
label_18c8b0:
        int a0_1 = (s1_1 << 1) / 3;
        int s0_5;

        if (a1_2 >= a0_1) {
            s0_5 = (a0_1 < s1_1) ? 1 : 0;
        } else {
            int *t6_2 = (int *)(s7 + ((a1_2 + 0x15a) << 2));
            char *t7_2 = s7 + ((a0_1 + 0x15a) << 2);
            int *s4_1 = t6_2 + 1;
            unsigned int v1_3 = (((unsigned int)(t7_2 - (char *)t6_2 - 4)) >> 2) & 3;

            *t6_2 = arg10;
            if ((char *)s4_1 == t7_2) {
                s0_5 = (a0_1 < s1_1) ? 1 : 0;
            } else {
                if (v1_3 != 0) {
                    if (v1_3 != 1) {
                        *s4_1 = arg10;
                        if (v1_3 != 2) {
                            s4_1 = t6_2 + 2;
                            *s4_1 = arg10;
                        }
                        s4_1 = s4_1 + 1;
                    }
                    *s4_1 = arg10;
                    s4_1 = s4_1 + 1;
                    s0_5 = (a0_1 < s1_1) ? 1 : 0;
                }
                if (v1_3 == 0 || (char *)s4_1 != t7_2) {
                    *s4_1 = arg10;
                    while (1) {
                        ((void **)s4_1)[1] = arg10;
                        ((void **)s4_1)[2] = arg10;
                        ((void **)s4_1)[3] = arg10;
                        s4_1 = s4_1 + 4;
                        if ((char *)s4_1 == t7_2)
                            break;
                        *s4_1 = arg10;
                    }
                    s0_5 = (a0_1 < s1_1) ? 1 : 0;
                }
            }
        }
        if (s0_5 == 0)
            return 0;
        unsigned int *t0_1 = (unsigned int *)(s7 + ((a0_1 + 0x15a) << 2));
        char *t4_2 = s7 + ((s1_1 + 0x15a) << 2);
        unsigned int t1_3 = ((unsigned int)arg10) >> 1;
        unsigned int *t3_2 = t0_1 + 1;
        unsigned int t2_3 = (((unsigned int)(t4_2 - (char *)t0_1 - 4)) >> 2) & 3;

        *t0_1 = t1_3;
        if ((char *)t3_2 == t4_2)
            return 0;
        if (t2_3 != 0) {
            if (t2_3 != 1) {
                *t3_2 = t1_3;
                if (t2_3 != 2) {
                    t3_2 = t0_1 + 2;
                    *t3_2 = t1_3;
                }
                t3_2 = t3_2 + 1;
            }
            *t3_2 = t1_3;
            t3_2 = t3_2 + 1;
            if ((char *)t3_2 == t4_2)
                return 0;
        }
        *t3_2 = t1_3;
        while (1) {
            ((void **)t3_2)[1] = t1_3;
            ((void **)t3_2)[2] = t1_3;
            ((void **)t3_2)[3] = t1_3;
            t3_2 = t3_2 + 4;
            if ((char *)t3_2 == t4_2)
                break;
            *t3_2 = t1_3;
        }
        return 0;
    }

    s0_2 = *(int *)(s7 + 0x52c);
label_18c7c8:
    if (v0_1 == 0)
        __builtin_trap();
    int s2 = (signed char)(s0_2 / v0_1);
    if (s1_1 == 0)
        __builtin_trap();
    arg10 = arg15 / s1_1;

    if (arg3 == 0) {
        unsigned int s2_1;

        if (*(unsigned char *)v1 != 7) {
            s2_1 = *(unsigned char *)s7;
        } else if (*(int *)(*(char **)((char *)arg1 + 8)) <= 0) {
            s2_1 = *(unsigned char *)s7;
        } else {
            if (s4 != 0) {
                int v0_10 = (*(unsigned char *)(s7 + 0xf3) + 1) << 2;
                int *var_38_2 = (int *)(s7 + 0x568);
                int lo_15 = 0;
                int lo_16 = s2 / v0_10;
                int a0_12;
                int a1_12;

                if (lo_15 >= lo_16) {
                    a0_12 = 0;
                    a1_12 = 0;
                } else {
                    char *a0_11 = *(char **)((char *)arg1 + 0xc);
                    int *t7_13 = (int *)(a0_11 + ((lo_15 + 0x11) << 2));
                    char *t6_11 = a0_11 + ((lo_16 + 0x11) << 2);
                    int a2_14 = *t7_13;

                    if ((char *)(t7_13 + 1) != t6_11) {
                        if ((((unsigned int)(t6_11 - (char *)t7_13 - 4)) >> 2) & 3)
                            ;
                    }
                    a0_12 = a2_14 * arg15;
                    a1_12 = (arg15 >> 31) * a2_14 + ((unsigned long long)a2_14 * (unsigned long long)(unsigned int)arg15 >> 32);
                }
                *var_38_2 = (int)(__udivdi3((unsigned long long)(unsigned int)a0_12 | ((unsigned long long)(unsigned int)a1_12 << 32), (unsigned long long)(unsigned int)s4));
                n = 1;
                goto label_18c7c8;
            }
            s2_1 = *(unsigned char *)s7;
        }
        if (s2_1 == 2 && *(unsigned char *)(*(char **)((char *)arg1 + 8) + 0x2f) != 0 && *(int *)(v1 + 0x328) != 0) {
            var_38 = (int *)(s7 + 0x568);
            if (*(int *)(v1 + 0x228) < 0)
                ;
            return 0;
        }
        a1_2 = s1_1 / 3;
        if (a1_2 == 0)
            goto label_18e0e8;
        char *t7_1 = s7 + ((a1_2 + 0x15a) << 2);
        unsigned int v1_2 = (unsigned int)((arg10 * 3)) >> 1;
        var_38 = (int *)(s7 + 0x568);
        unsigned int s2_2 = (((unsigned int)(t7_1 - (s7 + 0x568) - 4)) >> 2) & 3;

        *(int *)(s7 + 0x568) = v1_2;
        if ((int *)(s7 + 0x56c) == (int *)t7_1)
            goto label_18c8b0;
        if (s2_2 != 0) {
            if (s2_2 == 1)
                ;
        }
        *(int *)(s7 + 0x56c) = v1_2;
        *(int *)(s7 + 0x570) = v1_2;
        *(int *)(s7 + 0x574) = v1_2;
        *(int *)(s7 + 0x578) = v1_2;
        if ((int *)(s7 + 0x57c) == (int *)t7_1)
            goto label_18c8b0;
        *(int *)(s7 + 0x57c) = v1_2;
        goto label_18c8b0;
    }

    unsigned int s0_6;

    if (*(unsigned char *)v1 != 7) {
        s0_6 = *(unsigned char *)s7;
    } else if (*(int *)(*(char **)((char *)arg1 + 8)) <= 0) {
        s0_6 = *(unsigned char *)s7;
    } else if (s4 == 0) {
        s0_6 = *(unsigned char *)s7;
    } else {
        int *s5_2 = (int *)(s7 + 0x568);
        int s6_9 = s2;
        int fp_2 = 0;

        do {
            int a1_15 = s6_9 + 3;

            if (s6_9 >= 0)
                a1_15 = s6_9;
            int v0_13 = a1_15 >> 2;
            int a0_15;
            int a1_17;

            fp_2 += 1;
            if (v0_13 <= 0) {
                a0_15 = 0;
                a1_17 = 0;
            } else {
                char *t9_12 = *(char **)((char *)arg1 + 0xc);
                int t3_16 = (v0_13 + 0x11) << 2;
                int ra_15 = *(int *)(t9_12 + 0x44);
                char *t4_11 = t9_12 + t3_16;
                int *a2_17 = (int *)(t9_12 + 0x48);
                unsigned int t0_8 = (((unsigned int)(t3_16 - 0x48)) >> 2) & 3;
                int t3_17 = 0;
                int t1_13 = ra_15;
                int t2_14 = 0;

                if (a2_17 != (int *)t4_11) {
                    if (t0_8 != 0) {
                        if (t0_8 == 1)
                            ;
                    }
                    do {
                        int t5_14 = t1_13 + *a2_17;
                        int a3_17 = t5_14 + a2_17[1];
                        int a0_14 = a3_17 + a2_17[2];

                        ra_15 = a0_14 + a2_17[3];
                        t3_17 = ((unsigned int)ra_15 < (unsigned int)a0_14)
                               + ((unsigned int)a0_14 < (unsigned int)a3_17)
                               + ((unsigned int)a3_17 < (unsigned int)t5_14)
                               + ((unsigned int)t5_14 < (unsigned int)t1_13)
                               + t2_14;
                        a2_17 = a2_17 + 4;
                        t1_13 = ra_15;
                        t2_14 = t3_17;
                    } while (a2_17 != (int *)t4_11);
                }
                a0_15 = ra_15 * arg15;
                a1_17 = t3_17 * arg15 + (arg15 >> 31) * ra_15
                      + ((unsigned long long)(unsigned int)ra_15 * (unsigned long long)(unsigned int)arg15 >> 32);
            }
            *s5_2 = (int)(__udivdi3((unsigned long long)(unsigned int)a0_15 | ((unsigned long long)(unsigned int)a1_17 << 32), (unsigned long long)(unsigned int)s4));
            s6_9 += s2;
            s5_2 = s5_2 + 1;
        } while (fp_2 < s1_1);
        return 0;
    }

    if (s0_6 == 2 && *(unsigned char *)(*(char **)((char *)arg1 + 8) + 0x2f) != 0) {
        int t5_17 = *(int *)(v1 + 0x328);

        if (t5_17 != 0) {
            var_38 = (int *)(s7 + 0x568);
            float f9_1 = (float)*(int *)(v1 + 0x228) / (float)t5_17 * (float)arg15;

            if (!(2.14748365e+09f <= f9_1))
                return 0;
        }
    }

    int a3_6 = s1_1 / 3;

    if (a3_6 == 0) {
        var_38 = (int *)(s7 + 0x568);
    } else {
        char *t2_8 = s7 + ((a3_6 + 0x15a) << 2);
        int ra_7 = arg10 * 3;
        int *t5_6 = (int *)(s7 + 0x56c);
        int *var_38_1 = (int *)(s7 + 0x568);
        unsigned int s6_2 = (((unsigned int)(t2_8 - (s7 + 0x568) - 4)) >> 2) & 3;

        *(int *)(s7 + 0x568) = (unsigned int)ra_7 >> 1;
        int t6_6 = ra_7 << 1;

        if (t5_6 != (int *)t2_8) {
            if (s6_2 != 0) {
                if (s6_2 == 1)
                    ;
            }
            do {
                int t7_7 = t6_6 + ra_7;
                int a0_5 = t7_7 + ra_7;
                int t8_8 = a0_5 + ra_7;

                *t5_6 = (unsigned int)t6_6 >> 1;
                ((void **)t5_6)[1] = (unsigned int)t7_7 >> 1;
                ((void **)t5_6)[2] = (unsigned int)a0_5 >> 1;
                ((void **)t5_6)[3] = (unsigned int)t8_8 >> 1;
                t5_6 = t5_6 + 4;
                t6_6 = t8_8 + ra_7;
            } while (t5_6 != (int *)t2_8);
        }
    }

    int t3_8 = (s1_1 << 1) / 3;

    if (a3_6 < t3_8) {
        int *t8_9 = (int *)(s7 + ((a3_6 + 0x15a) << 2));

        *t8_9 = (a3_6 + (s1_1 >> 31) - ((int)((long long)s1_1 * 0x55555556LL >> 32)) + 1) * arg10
               + (unsigned int)(arg10 * a3_6 * 3) >> 1;
    }
    return 0;
}
