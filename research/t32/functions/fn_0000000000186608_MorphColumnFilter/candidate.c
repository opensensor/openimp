int MorphColumnFilter(int32_t *arg1, char *arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int32_t *arg8) {
    int i = 0;
    int v1_1 = arg8[4];
    int v0_1 = (arg7 < 2) ? 1 : 0;
    int v1_2 = *arg8;
    int32_t *p_src = arg1;
    char *p_out = arg2;
    int i_1 = arg4;
    int s6 = arg8[5];
    int s2 = arg8[3];
    int32_t *s0 = (int32_t *)arg8[7];
    char *s1 = (char *)arg8[1];

    if (v0_1 == 0 && arg4 >= 2) {
        int v1_4 = arg3 << 1;
        char *out = p_out;
        int i = i_1;
        int32_t *src = p_src;

        do {
            int s2_1 = 0;

            if (arg6 - 3 > 0) {
                int j = 0;
                char *ps4 = out;
                char *ps3 = &out[arg3];

                do {
                    char *a = (char *)src[1] + j;
                    char *b = (char *)src[2] + j;
                    uint32_t a1 = (uint8_t)a[1];
                    uint32_t a2 = (uint8_t)a[2];
                    uint32_t a3 = (uint8_t)a[3];
                    uint32_t m0 = MinuOp((uint8_t)*a, (uint8_t)*b);
                    uint32_t m1 = MinuOp(a1, (uint8_t)b[1]);
                    uint32_t m2 = MinuOp(a2, (uint8_t)b[2]);
                    uint32_t m3 = MinuOp(a3, (uint8_t)b[3]);
                    char *c = (char *)src[0] + j;
                    ((void **)ps4)[0] = (char)MinuOp(m0, (uint8_t)*c);
                    ((void **)ps4)[1] = (char)MinuOp(m1, (uint8_t)c[1]);
                    ((void **)ps4)[2] = (char)MinuOp(m2, (uint8_t)c[2]);
                    ((void **)ps4)[3] = (char)MinuOp(m3, (uint8_t)c[3]);
                    char *d = (char *)src[3] + j;
                    ((void **)ps3)[0] = (char)MinuOp(m0, (uint8_t)*d);
                    ((void **)ps3)[1] = (char)MinuOp(m1, (uint8_t)d[1]);
                    ((void **)ps3)[2] = (char)MinuOp(m2, (uint8_t)d[2]);
                    ((void **)ps3)[3] = (char)MinuOp(m3, (uint8_t)d[3]);
                    {
                        int k = 0;
                        if (0 < s6) {
                            do {
                                int v1_14 = (k >> 3) * v1_1;
                                int s2_9 = v1_2 + arg8[6];
                                uint32_t sh = (uint32_t)(k >> 31) >> 29;
                                int sh2 = ((k + (int)sh) & 7) - (int)sh;
                                char *t9 = s1 + v1_14 + j;
                                char *t8 = s1 + j + 1 + v1_14;
                                char *t7 = s1 + v1_14 + j + 2;
                                char *t6 = s1 + v1_14 + j + 3;
                                int t6_5 = (int)((signed char)*((char *)((k >> 3) * s2 + s2_9))) >> (sh2 & 0x1f);
                                int a0_19 = (int)((signed char)*((char *)((k >> 3) * s2 + s2_9 + 1)));
                                s0[k] += ((int)((signed char)*t9) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps4[0] & t6_5;
                                s0[k] += ((int)((signed char)*t8) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps4[1] & t6_5;
                                s0[k] += ((int)((signed char)*t7) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps4[2] & t6_5;
                                s0[k] += ((int)((signed char)*t6) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps4[3] & t6_5;
                                {
                                    int a0_20 = a0_19 >> (sh2 & 0x1f);
                                    s0[k] += ((int)((signed char)*t9) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps3[0] & a0_20;
                                    s0[k] += ((int)((signed char)*t8) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps3[1] & a0_20;
                                    s0[k] += ((int)((signed char)*t7) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps3[2] & a0_20;
                                    s0[k] += ((int)((signed char)*t6) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps3[3] & a0_20;
                                }
                                k += 1;
                            } while (k < s6);
                        }
                    }
                    j += 4;
                    ps4 = &ps4[4];
                    ps3 = &ps3[4];
                } while (j < arg6 - 3);

                s2_1 = (int)((((uint32_t)(arg6 - 4)) >> 2) + 1) << 2;
            }

            if (s2_1 < arg6) {
                char *ps1 = &out[s2_1];
                char *ps4 = &out[arg3 + s2_1];
                int s3_4 = s2_1;

                do {
                    uint32_t m0 = MinuOp((uint8_t)*((char *)src[1] + s3_4), (uint8_t)*((char *)src[2] + s3_4));
                    ((void **)ps1)[0] = (char)MinuOp(m0, (uint8_t)*((char *)src[0] + s3_4));
                    ((void **)ps4)[0] = (char)MinuOp(m0, (uint8_t)*((char *)src[3] + s3_4));
                    {
                        int k = 0;
                        if (0 < s6) {
                            do {
                                int t3_5 = k >> 3;
                                int a1_24 = v1_2 + arg8[6];
                                uint32_t sh = (uint32_t)(k >> 31) >> 29;
                                int sh2 = ((k + (int)sh) & 7) - (int)sh;
                                char *v1_27 = s1 + (k >> 3) * v1_1 + s3_4;
                                int a2_20 = (int)((signed char)*((char *)(t3_5 * s2 + a1_24 + 1)));
                                s0[k] += ((int)((signed char)*((char *)(t3_5 * s2 + a1_24))) >> (sh2 & 0x1f))
                                          & (uint32_t)(uint8_t)ps1[0]
                                          & ((int)((signed char)*v1_27) >> (sh2 & 0x1f));
                                s0[k] += ((int)((signed char)*v1_27) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps4[0]
                                          & (a2_20 >> (sh2 & 0x1f));
                                k += 1;
                            } while (k < s6);
                        }
                    }
                    s3_4 += 1;
                    ps1 = &ps1[1];
                    ps4 = &ps4[1];
                } while (arg6 != s3_4);
            }

            i = i - 2;
            arg8[6] += 2;
            out = &out[v1_4];
            src = &src[2];
        } while (i >= 2);

        {
            uint32_t v0_67 = (uint32_t)(i_1 - 2) >> 1;
            i_1 = (i_1 - 2) & 1;
            p_src = &p_src[((int)(v0_67 + 1)) * 2];
            p_out = (char *)((int64_t)p_out + (int64_t)(v1_4 * (int)(v0_67 + 1)));
        }
    }

    if (i_1 <= 0)
        return 0;

    {
        int32_t *s3_5 = &arg8[6];
        int32_t *v58 = &p_src[1];
        int32_t *s1_2 = s0;

        do {
            int s0_1 = 0;

            if (arg6 - 3 > 0) {
                int j = 0;
                char *ps7 = p_out;

                do {
                    char *v0_78 = (char *)v58[-4] + j;
                    uint32_t s0_2 = (uint8_t)*v0_78;
                    uint32_t s3_6 = (uint8_t)v0_78[1];
                    uint32_t s1_3 = (uint8_t)v0_78[2];
                    uint32_t s6_5 = (uint8_t)v0_78[3];

                    if (v0_1 == 0) {
                        uint32_t s4_5 = s0_2;
                        int32_t *ps7p = v58;
                        int s0_3 = 1;

                        do {
                            char *s5_10 = (char *)ps7p[0] + j;
                            s0_3 += 1;
                            ps7p = &ps7p[1];
                            s4_5 = MinuOp(s4_5, (uint8_t)*s5_10);
                            s3_6 = MinuOp(s3_6, (uint8_t)s5_10[1]);
                            s1_3 = MinuOp(s1_3, (uint8_t)s5_10[2]);
                            s6_5 = MinuOp(s6_5, (uint8_t)s5_10[3]);
                        } while (arg7 != s0_3);

                        s0_2 = s4_5;
                    }

                    ((void **)ps7)[0] = (char)s0_2;
                    ((void **)ps7)[1] = (char)s3_6;
                    ((void **)ps7)[2] = (char)s1_3;
                    ((void **)ps7)[3] = (char)s6_5;
                    {
                        int k = 0;
                        if (0 < s6) {
                            do {
                                uint32_t sh = (uint32_t)(k >> 31) >> 29;
                                int sh2 = ((k + (int)sh) & 7) - (int)sh;
                                int v1_45 = (k >> 3) * v1_1;
                                int a0_45 = (int)((signed char)*((char *)((k >> 3) * s2 + v1_2 + *s3_5))) >> (sh2 & 0x1f);
                                s1_2[k] += ((int)((signed char)*(s1 + v1_45 + j)) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps7[0] & a0_45;
                                s1_2[k] += ((int)((signed char)*(s1 + j + 1 + v1_45)) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps7[1] & a0_45;
                                s1_2[k] += ((int)((signed char)*(s1 + j + 2 + v1_45)) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps7[2] & a0_45;
                                s1_2[k] += ((int)((signed char)*(s1 + j + 3 + v1_45)) >> (sh2 & 0x1f)) & (uint32_t)(uint8_t)ps7[3] & a0_45;
                                k += 1;
                            } while (k < s6);
                        }
                    }
                    j += 4;
                    ps7 = &ps7[4];
                } while (j < arg6 - 3);

                s0_1 = (int)((((uint32_t)(arg6 - 4)) >> 2) + 1) << 2;
            }

            {
                char *ps7 = &p_out[s0_1];

                if (s0_1 < arg6) {
                    do {
                        int32_t *ps5 = v58;
                        uint32_t v0_98 = (uint8_t)*((char *)ps5[-4] + s0_1);

                        if (v0_1 == 0) {
                            int s4_6 = 1;

                            do {
                                uint32_t a1_40 = (uint8_t)*((char *)ps5[0] + s0_1);
                                s4_6 += 1;
                                ps5 = &ps5[1];
                                v0_98 = MinuOp(v0_98, a1_40);
                            } while (arg7 != s4_6);
                        }

                        ((void **)ps7)[0] = (char)v0_98;
                        {
                            int k = 0;
                            if (0 < s6) {
                                for (;;) {
                                    uint32_t sh = (uint32_t)(k >> 31) >> 29;
                                    int v1_53 = ((k + (int)sh) & 7) - (int)sh;
                                    char *t0_25 = s1 + (k >> 3) * v1_1;
                                    int a1_45 = (int)((signed char)*((char *)((k >> 3) * s2 + v1_2 + *s3_5)));
                                    k += 1;
                                    s1_2[k - 1] += (a1_45 >> (v1_53 & 0x1f)) & v0_98
                                                    & ((int)((signed char)*(t0_25 + s0_1)) >> (v1_53 & 0x1f));
                                    if (k >= s6)
                                        break;
                                    v0_98 = (uint8_t)*ps7;
                                }
                            }
                        }
                        s0_1 += 1;
                        ps7 = &ps7[1];
                    } while (arg6 != s0_1);
                }
            }

            i_1 -= 1;
            p_out = &p_out[arg3];
            v58 = &v58[1];
            s3_5 = &s3_5[1];
        } while (i_1 != 0);
    }

    return 0;
}
