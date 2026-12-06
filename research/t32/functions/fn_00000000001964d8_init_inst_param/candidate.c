void init_inst_param(int32_t *arg1, void *arg2, void *arg3, char *arg4, int32_t arg5, int32_t arg6)
{
    void *result = *(void **)arg1;
    uint32_t a1 = *(uint8_t *)((char *)result + 0x18);
    void *s0 = arg3;
    void *s1 = arg1;
    void *s2 = arg4;
    void *s3 = arg2;

    if (a1 >= 0x34) {
        *(uint8_t *)((char *)result + 0x18) = 0x33;
        result = *(void **)arg1;
        a1 = *(uint8_t *)((char *)result + 0x18);
    }

    uint32_t a2 = *(uint8_t *)((char *)result + 0x19);
    if (a1 < a2) {
        *(uint8_t *)((char *)result + 0x19) = (uint8_t)a1;
    }

    uint32_t t0 = *(uint32_t *)((char *)s1 + 0x3c);
    if (t0 >= 0xc350001) {
        *(uint32_t *)((char *)s1 + 0x3c) = 0xc350000;
    }

    uint32_t t4 = *(uint32_t *)((char *)s1 + 0x40);
    if (t4 >= 0xc350001) {
        *(uint32_t *)((char *)s1 + 0x40) = 0xc350000;
    }

    uint32_t s8 = *(uint8_t *)((char *)s1 + 4);
    int32_t ra = (s8 < 6) ? 1 : 0;

    if (ra != 0) {
        switch (s8) {
            case 0:
                goto label_19666c;
            case 1: {
                void *a0_1 = *(void **)s1;
                uint32_t v1_2 = *(uint8_t *)((char *)s1 + 0x23);
                uint32_t a3_3 = *(uint8_t *)((char *)a0_1 + 0x19);
                uint32_t t0_2;

                if (v1_2 >= a3_3) {
                    a3_3 = *(uint8_t *)((char *)a0_1 + 0x18);
                    if (a3_3 >= v1_2) {
                        t0_2 = *(uint8_t *)((char *)s1 + 0x22);
                    } else {
                        *(uint8_t *)((char *)s1 + 0x23) = (uint8_t)a3_3;
                        v1_2 = a3_3;
                        t0_2 = *(uint8_t *)((char *)s1 + 0x22);
                    }
                } else {
                    *(uint8_t *)((char *)s1 + 0x23) = (uint8_t)a3_3;
                    v1_2 = a3_3;
                    t0_2 = *(uint8_t *)((char *)s1 + 0x22);
                }

                if (t0_2 < v1_2) {
                    *(uint8_t *)((char *)s1 + 0x22) = (uint8_t)v1_2;
                } else {
                    uint32_t t2_3 = *(uint8_t *)((char *)a0_1 + 0x18);
                    if (t2_3 < t0_2) {
                        *(uint8_t *)((char *)s1 + 0x22) = (uint8_t)t2_3;
                    }
                }
                goto label_196728;
            }
            case 2: {
                void *s5_2 = *(void **)s1;
                uint32_t a0 = *(uint8_t *)((char *)s1 + 0x27);
                uint32_t s7_2 = *(uint8_t *)((char *)s5_2 + 0x19);
                uint32_t t9_2;

                if (a0 >= s7_2) {
                    s7_2 = *(uint8_t *)((char *)s5_2 + 0x18);
                    if (s7_2 >= a0) {
                        t9_2 = *(uint8_t *)((char *)s1 + 0x26);
                    } else {
                        *(uint8_t *)((char *)s1 + 0x27) = (uint8_t)s7_2;
                        a0 = s7_2;
                        t9_2 = *(uint8_t *)((char *)s1 + 0x26);
                    }
                } else {
                    *(uint8_t *)((char *)s1 + 0x27) = (uint8_t)s7_2;
                    a0 = s7_2;
                    t9_2 = *(uint8_t *)((char *)s1 + 0x26);
                }

                if (t9_2 < a0) {
                    *(uint8_t *)((char *)s1 + 0x26) = (uint8_t)a0;
                } else {
                    uint32_t ra_2 = *(uint8_t *)((char *)s5_2 + 0x18);
                    if (ra_2 < t9_2) {
                        *(uint8_t *)((char *)s1 + 0x26) = (uint8_t)ra_2;
                    }
                }
                goto label_1966d0;
            }
            case 3:
            case 5: {
                void *t1_2 = *(void **)s1;
                uint32_t t7_1 = *(uint8_t *)((char *)s1 + 0x29);
                uint32_t t3_2 = *(uint8_t *)((char *)t1_2 + 0x19);
                uint32_t t5_1;

                if (t7_1 >= t3_2) {
                    t3_2 = *(uint8_t *)((char *)t1_2 + 0x18);
                    if (t3_2 >= t7_1) {
                        t5_1 = *(uint8_t *)((char *)s1 + 0x28);
                    } else {
                        *(uint8_t *)((char *)s1 + 0x29) = (uint8_t)t3_2;
                        t7_1 = t3_2;
                        t5_1 = *(uint8_t *)((char *)s1 + 0x28);
                    }
                } else {
                    *(uint8_t *)((char *)s1 + 0x29) = (uint8_t)t3_2;
                    t7_1 = t3_2;
                    t5_1 = *(uint8_t *)((char *)s1 + 0x28);
                }

                if (t5_1 < t7_1) {
                    *(uint8_t *)((char *)s1 + 0x28) = (uint8_t)t7_1;
                } else {
                    uint32_t t7_2 = *(uint8_t *)((char *)t1_2 + 0x18);
                    if (t7_2 < t5_1) {
                        *(uint8_t *)((char *)s1 + 0x28) = (uint8_t)t7_2;
                    }
                }
                goto label_19666c;
            }
            case 4: {
                void *fp_1 = *(void **)s1;
                uint32_t res = *(uint8_t *)((char *)s1 + 0x2b);
                uint32_t res_1 = *(uint8_t *)((char *)fp_1 + 0x19);
                uint32_t a2_1;

                if (res >= res_1) {
                    res_1 = *(uint8_t *)((char *)fp_1 + 0x18);
                    if (res_1 >= res) {
                        a2_1 = *(uint8_t *)((char *)s1 + 0x2a);
                    } else {
                        *(uint8_t *)((char *)s1 + 0x2b) = (uint8_t)res_1;
                        res = res_1;
                        a2_1 = *(uint8_t *)((char *)s1 + 0x2a);
                    }
                } else {
                    *(uint8_t *)((char *)s1 + 0x2b) = (uint8_t)res_1;
                    res = res_1;
                    a2_1 = *(uint8_t *)((char *)s1 + 0x2a);
                }

                if (a2_1 < res) {
                    *(uint8_t *)((char *)s1 + 0x2a) = (uint8_t)res;
                } else {
                    uint32_t a3_1 = *(uint8_t *)((char *)fp_1 + 0x18);
                    if (a3_1 < a2_1) {
                        *(uint8_t *)((char *)s1 + 0x2a) = (uint8_t)a3_1;
                    }
                }
                goto label_1965f4;
            }
        }
    }

label_19666c:
    if (ra == 0) {
        *(uint8_t *)((char *)s0 + 0x95) = 0;
    } else {
        switch (s8) {
            case 0:
                goto label_196608;
            case 1: {
                uint32_t v1_2 = *(uint8_t *)((char *)s1 + 0x23);
label_196728:
                *(uint8_t *)((char *)s2 + 1) = (uint8_t)v1_2;
                *(uint8_t *)((char *)s2 + 0) = *(uint8_t *)((char *)s1 + 0x22);
                s8 = *(uint8_t *)((char *)s1 + 4);
                ra = (s8 < 6) ? 1 : 0;
                goto label_196608;
            }
            case 2: {
                uint32_t a0 = *(uint8_t *)((char *)s1 + 0x27);
label_1966d0:
                *(uint8_t *)((char *)s2 + 1) = (uint8_t)a0;
                *(uint8_t *)((char *)s2 + 0) = *(uint8_t *)((char *)s1 + 0x26);
                s8 = *(uint8_t *)((char *)s1 + 4);
                ra = (s8 < 6) ? 1 : 0;
                goto label_196608;
            }
            case 3:
            case 5:
                *(uint8_t *)((char *)s2 + 1) = *(uint8_t *)((char *)s1 + 0x29);
                *(uint8_t *)((char *)s2 + 0) = *(uint8_t *)((char *)s1 + 0x28);
                s8 = *(uint8_t *)((char *)s1 + 4);
                ra = (s8 < 6) ? 1 : 0;
                goto label_196608;
            case 4: {
                uint32_t res = *(uint8_t *)((char *)s1 + 0x2b);
label_1965f4:
                *(uint8_t *)((char *)s2 + 1) = (uint8_t)res;
                *(uint8_t *)((char *)s2 + 0) = *(uint8_t *)((char *)s1 + 0x2a);
                s8 = *(uint8_t *)((char *)s1 + 4);
                ra = (s8 < 6) ? 1 : 0;
                goto label_196608;
            }
        }
    }

label_196608:
    if (ra == 0) {
        *(uint8_t *)((char *)s0 + 0x95) = 0;
    } else {
        switch (s8) {
            case 0:
                *(uint8_t *)((char *)s0 + 0x95) = 0;
                break;
            case 1: {
                int32_t v1_16;
                int32_t a0_18;
                int32_t a1_18;
                int32_t t1_12;
                int32_t t3_10;
                int32_t t7_15;
                int32_t s3_3;
                int32_t s6_12;
                int32_t t9_24;

                if (*(int32_t *)((char *)s0 + 0x14) != 0) {
                    int32_t t2_14 = *(int32_t *)((char *)s0 + 0x344);
                    if (t2_14 == 0) {
                        a1_18 = *(int32_t *)((char *)s0 + 0x2f4);
                        goto label_196f80;
                    }
                    int32_t s2_4 = t2_14 * *(int32_t *)((char *)s0 + 0x358);
                    if (s2_4 == 0) {
                        __assert("(st->resp_time * is->time) != 0", "frame_rc/frc_init.c", 0x28, "get_cbr_inst_bitrate");
                        return;
                    }
                    int32_t t6_12 = *(int32_t *)((char *)s0 + 0x430);
                    int32_t t3_9 = *(int32_t *)((char *)s0 + 0x420);
                    int64_t lo_4 = (int64_t)*(int32_t *)((char *)s0 + 0x424) * (int64_t)t6_12;
                    int64_t lo_5 = (uint64_t)(uint32_t)t3_9 * (uint64_t)(uint32_t)t6_12;
                    int64_t u_4 = lo_4 + (lo_5 >> 32);
                    int64_t v_2 = -100;
                    int64_t retvar_7 = __divdi3(u_4, v_2);
                    int32_t v0_7 = (int32_t)retvar_7;
                    int32_t a0_17 = v0_7 + *(int32_t *)((char *)s0 + 0x428);
                    int64_t u_5 = (int64_t)a0_17 + (int64_t)((a0_17 < v0_7 ? 1 : 0) + (int32_t)(retvar_7 >> 32) + *(int32_t *)((char *)s0 + 0x42c));
                    int64_t v_3 = (int64_t)s2_4;
                    int64_t retvar_9 = __divdi3(u_5, v_3);
                    int32_t v0_8 = (int32_t)retvar_9;
                    int32_t v1_15 = (int32_t)(retvar_9 >> 32);
                    t3_10 = *(int32_t *)((char *)s0 + 0x2f0);
                    int32_t s6_11 = *(int32_t *)((char *)s0 + 0x2e0);
                    t1_12 = *(int32_t *)((char *)s0 + 0x2f8);
                    a1_18 = *(int32_t *)((char *)s0 + 0x2f4);
                    a0_18 = *(int32_t *)((char *)s0 + 0x2fc);
                    int32_t s4_8 = t3_10 - v0_8;
                    int32_t fp_9 = s6_11 - v0_8;
                    t9_24 = t1_12 - v0_8;
                    int32_t s1_4 = (t3_10 < s4_8) ? 1 : 0;
                    int32_t res = a1_18 - v1_15;
                    int32_t a3_21 = res - s1_4;
                    s3_3 = *(int32_t *)((char *)s0 + 0x2e4) - v1_15 - ((s6_11 < fp_9) ? 1 : 0);
                    v1_16 = a0_18 - v1_15 - ((t1_12 < t9_24) ? 1 : 0);
                    t7_15 = fp_9;
                    *(int32_t *)((char *)s0 + 0x360) = fp_9;
                    *(int32_t *)((char *)s0 + 0x364) = s3_3;
                    *(int32_t *)((char *)s0 + 0x370) = s4_8;
                    *(int32_t *)((char *)s0 + 0x374) = a3_21;
                    *(int32_t *)((char *)s0 + 0x378) = t9_24;
                    *(int32_t *)((char *)s0 + 0x37c) = v1_16;

                    if (a3_21 >= a0_18) {
                        int32_t s7_7;
                        if (a0_18 != a3_21) {
                            s7_7 = 0;
                        } else {
                            s7_7 = (a1_18 < a3_21) ? 1 : 0;
                            if (s4_8 >= t1_12) {
                                goto label_196fbc;
                            }
                            t7_15 = *(int32_t *)((char *)s0 + 0x360);
                        }
                        if (s7_7 == 0) {
                            goto label_196fbc;
                        }
                    }
label_196fc0:
                    *(int32_t *)((char *)s0 + 0x360) = t7_15;
                    *(int32_t *)((char *)s0 + 0x364) = s3_3;
label_196fbc:
                    *(int32_t *)((char *)s0 + 0x370) = s4_8;
                    *(int32_t *)((char *)s0 + 0x374) = a3_21;
                    *(int32_t *)((char *)s0 + 0x378) = t9_24;
                    *(int32_t *)((char *)s0 + 0x37c) = v1_16;
                } else {
                    a1_18 = *(int32_t *)((char *)s0 + 0x2f4);
label_196f80:
                    *(int32_t *)((char *)s0 + 0x360) = *(int32_t *)((char *)s0 + 0x2e0);
                    *(int32_t *)((char *)s0 + 0x364) = *(int32_t *)((char *)s0 + 0x2e4);
                    *(int32_t *)((char *)s0 + 0x370) = *(int32_t *)((char *)s0 + 0x2f0);
                    *(int32_t *)((char *)s0 + 0x374) = a1_18;
                    *(int32_t *)((char *)s0 + 0x378) = *(int32_t *)((char *)s0 + 0x2f8);
                    *(int32_t *)((char *)s0 + 0x37c) = *(int32_t *)((char *)s0 + 0x2fc);
                }
                break;
            }
            case 2:
            case 3:
            case 4:
            case 5:
                break;
        }
    }

label_196e10:
    *(uint8_t *)((char *)s0 + 0x95) = 0;
    *(int32_t *)((char *)s0 + 0x380) = 0;
    *(int32_t *)((char *)s0 + 0x384) = 0;
    *(int32_t *)((char *)s0 + 0x388) = 0;
    *(int32_t *)((char *)s0 + 0x38c) = 0;
    *(int32_t *)((char *)s0 + 0x3a0) = 0;
    *(int32_t *)((char *)s0 + 0xe0) = 0;
}
