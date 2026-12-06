extern unsigned char fluct_ratio[];

int init_stat_param(void **arg1, void *arg2, void *arg3, void *arg4, int arg5) {
    uint8_t *a1 = (uint8_t *)arg1;
    uint8_t *p2 = (uint8_t *)arg2;
    uint8_t *p3 = (uint8_t *)arg3;
    uint8_t *p4 = (uint8_t *)arg4;
    uint32_t t2;
    int v0;
    int ra4;
    int a2v;
    int t62;
    uint32_t s43;
    uint32_t s51;
    int32_t s1_1, a2_10, a0_10, s4_7, lo8, hi3, lo9, hi4, lo10, hi5, v1_11;
    int result;

    t2 = *(uint8_t *)(a1 + 4);
    v0 = (t2 < 6);

    if (v0 == 0) {
        goto label_18f064;
    }

    switch (t2) {
        case 0:
            goto label_18f064;
        case 1: {
            int a1_3 = *(int32_t *)(a1 + 16);
            if ((uint32_t)a1_3 < 2) {
                *(int32_t *)(a1 + 16) = 2;
                t62 = 0x800;
            } else {
                t62 = a1_3 << 0xa;
                if ((uint32_t)a1_3 >= 0x19001) {
                    *(int32_t *)(a1 + 16) = 0x19000;
                    t62 = 0x6400000;
                }
            }
            goto label_18f150;
        }
        case 2: {
            int t4_2 = *(int32_t *)(a1 + 16);
            if ((uint32_t)t4_2 >= 2) {
                s43 = (uint32_t)(t4_2 << 0xa);
                if ((uint32_t)t4_2 < 0x19001) {
                    s51 = s43;
                } else {
                    *(int32_t *)(a1 + 16) = 0x19000;
                    s51 = 0x6400000;
                    s43 = 0x6400000;
                }
            } else {
                *(int32_t *)(a1 + 16) = 2;
                s51 = 0x800;
                s43 = 0x800;
            }
        label_18f0b8:
            *(int32_t *)(p4 + 0x10) = (int32_t)s51;
            *(int32_t *)(p4 + 0x14) = 0;
            {
                int a2_1 = *(int32_t *)(a1 + 16);
                uint32_t t5_1 = *(uint8_t *)(a1 + 32);
                uint64_t u1, v1, r1;
                int a3_2;
                int a2_14;
                u1 = ((uint64_t)a2_1 << 0xa) * (uint64_t)t5_1;
                v1 = 100;
                r1 = u1 / v1;
                a3_2 = *(int32_t *)(p2 + 0x48);
                *(int32_t *)(p4 + 8) = (int32_t)r1;
                *(int32_t *)(p4 + 0xc) = (int32_t)(r1 >> 32);
                if (a3_2 > 0) {
                    if (a3_2 < 101) {
                        goto label_18f174;
                    }
                    *(int32_t *)(p2 + 0x48) = 100;
                    t2 = *(uint8_t *)(a1 + 4);
                    v0 = (t2 < 6);
                    goto label_18f01c;
                }
                a2_14 = 20;
                if (s43 < 0xf4241) {
                    a2_14 = 15;
                    if (s51 < 0xf4241) {
                        a2_14 = 5;
                        if (s51 >= 0x7a121) {
                            a2_14 = 10;
                        }
                    }
                }
                *(int32_t *)(p2 + 0x48) = a2_14;
                t2 = *(uint8_t *)(a1 + 4);
                v0 = (t2 < 6);
                goto label_18f01c;
            }
        }
        case 3:
        case 5: {
            int t7_1 = *(int32_t *)(a1 + 16);
            if ((uint32_t)t7_1 < 2) {
                *(int32_t *)(a1 + 16) = 2;
            } else if ((uint32_t)t7_1 >= 0x19001) {
                *(int32_t *)(a1 + 16) = 0x19000;
            }
            goto label_18f064;
        }
        case 4: {
            int v0_1 = *(int32_t *)(a1 + 16);
            if ((uint32_t)v0_1 < 2) {
                *(int32_t *)(a1 + 16) = 2;
                a2v = 0x800;
            } else {
                a2v = v0_1 << 0xa;
                if ((uint32_t)v0_1 >= 0x19001) {
                    *(int32_t *)(a1 + 16) = 0x19000;
                    a2v = 0x6400000;
                }
            }
            *(int32_t *)(p4 + 0x10) = a2v;
            *(int32_t *)(p4 + 0x14) = 0;
            t2 = *(uint8_t *)(a1 + 4);
            v0 = (t2 < 6);
            goto label_18f01c;
        }
        default:
            break;
    }

label_18f150:
    {
        int32_t t7_3 = *(int32_t *)(p4 + 8);
        int32_t a0_3 = *(int32_t *)(p4 + 0xc);
        *(int32_t *)(p4 + 8) = t62;
        *(int32_t *)(p4 + 0xc) = 0;
        if (t7_3 == t62 && a0_3 == 0) {
            t2 = *(uint8_t *)(a1 + 4);
            v0 = (t2 < 6);
            goto label_18f01c;
        }
        *(int32_t *)(p3 + 0x428) = 0;
        *(int32_t *)(p3 + 0x42c) = 0;
    }
label_18f174:
    t2 = *(uint8_t *)(a1 + 4);
    v0 = (t2 < 6);
    goto label_18f01c;

label_18f064:
    if (v0 != 0) {
        switch (t2) {
            case 0:
                goto label_18f01c;
            case 1: {
                int a1_3 = *(int32_t *)(a1 + 16);
                if ((uint32_t)a1_3 < 2) {
                    *(int32_t *)(a1 + 16) = 2;
                    t62 = 0x800;
                } else {
                    t62 = a1_3 << 0xa;
                    if ((uint32_t)a1_3 >= 0x19001) {
                        *(int32_t *)(a1 + 16) = 0x19000;
                        t62 = 0x6400000;
                    }
                }
                goto label_18f150;
            }
            case 2: {
                int t4_2 = *(int32_t *)(a1 + 16);
                if ((uint32_t)t4_2 >= 2) {
                    s43 = (uint32_t)(t4_2 << 0xa);
                    if ((uint32_t)t4_2 < 0x19001) {
                        s51 = s43;
                    } else {
                        *(int32_t *)(a1 + 16) = 0x19000;
                        s51 = 0x6400000;
                        s43 = 0x6400000;
                    }
                } else {
                    *(int32_t *)(a1 + 16) = 2;
                    s51 = 0x800;
                    s43 = 0x800;
                }
                goto label_18f0b8;
            }
            case 3:
            case 5: {
                int a3_3 = *(int32_t *)(a1 + 16);
                int32_t s4_4;
                uint32_t t1_3;
                uint64_t u1, v1, r1;
                uint64_t u2, v2, r2;
                uint32_t t5_3;
                uint64_t u3, v3, r3;
                *(int32_t *)(p4 + 0x14) = 0;
                s4_4 = a3_3 << 0xa;
                *(int32_t *)(p4 + 0x10) = s4_4;
                t1_3 = *(uint8_t *)(a1 + 32);
                u1 = ((uint64_t)a3_3 << 0xa) * (uint64_t)t1_3;
                v1 = 100;
                r1 = u1 / v1;
                *(int32_t *)(p4 + 8) = (int32_t)r1;
                *(int32_t *)(p4 + 0xc) = (int32_t)(r1 >> 32);
                u2 = (uint64_t)t1_3 * (uint64_t)(uint32_t)s4_4;
                v2 = 100;
                r2 = u2 / v2;
                t5_3 = *(uint8_t *)(a1 + 0x26);
                u3 = r2 * (uint64_t)t5_3;
                v3 = 100;
                r3 = u3 / v3;
                *(int32_t *)(p2 + 0x68) = (int32_t)r3;
                *(int32_t *)(p2 + 0x6c) = (int32_t)(r3 >> 32);
                *(uint8_t *)(p2 + 0x7d) = *(uint8_t *)(a1 + 0x2a);
                *(uint8_t *)(p2 + 0x7e) = *(uint8_t *)(a1 + 0x2b);
                t2 = *(uint8_t *)(a1 + 4);
                v0 = (t2 < 6);
                if (t2 != 3) {
                    goto label_18f01c;
                }
                {
                    uint32_t s4_5 = *(uint8_t *)(a1 + 32);
                    uint64_t u4, v4, r4;
                    uint32_t t2_3;
                    uint64_t u5, v5, r5;
                    u4 = (uint64_t)(uint32_t)*(int32_t *)(p4 + 0x10) * (uint64_t)s4_5;
                    v4 = 100;
                    r4 = u4 / v4;
                    t2_3 = *(uint8_t *)(a1 + 0x2f);
                    u5 = r4 * (uint64_t)t2_3;
                    v5 = 100;
                    r5 = u5 / v5;
                    *(int32_t *)(p2 + 0x70) = (int32_t)r5;
                    *(int32_t *)(p2 + 0x74) = (int32_t)(r5 >> 32);
                }
                t2 = *(uint8_t *)(a1 + 4);
                v0 = (t2 < 6);
                goto label_18f01c;
            }
            case 4: {
                int v0_1 = *(int32_t *)(a1 + 16);
                if ((uint32_t)v0_1 < 2) {
                    *(int32_t *)(a1 + 16) = 2;
                    a2v = 0x800;
                } else {
                    a2v = v0_1 << 0xa;
                    if ((uint32_t)v0_1 >= 0x19001) {
                        *(int32_t *)(a1 + 16) = 0x19000;
                        a2v = 0x6400000;
                    }
                }
                *(int32_t *)(p4 + 0x10) = a2v;
                *(int32_t *)(p4 + 0x14) = 0;
                t2 = *(uint8_t *)(a1 + 4);
                v0 = (t2 < 6);
                goto label_18f01c;
            }
            default:
                break;
        }
    }
    ra4 = *(int32_t *)(p3 + 0x2d8);
    goto label_18f308;

label_18f01c:
    if (v0 == 0) {
        ra4 = *(int32_t *)(p3 + 0x2d8);
        goto label_18f308;
    }
    switch (t2) {
        case 0:
            ra4 = *(int32_t *)(p3 + 0x2d8);
            break;
        case 1: {
            int32_t s3_3 = *(int32_t *)(p4 + 8);
            int32_t s4_8 = *(int32_t *)(p4 + 0xc);
            uint32_t t4_6;
            uint64_t u6, v6, r6;
            uint32_t t8_4;
            uint64_t u7, v7, r7;
            *(int32_t *)(p3 + 0x2e0) = s3_3;
            *(int32_t *)(p3 + 0x2e4) = s4_8;
            t4_6 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + (uint32_t)&fluct_ratio);
            u6 = (uint64_t)t4_6 * (uint64_t)(uint32_t)s3_3;
            v6 = 100;
            r6 = u6 / v6;
            *(int32_t *)(p3 + 0x2f0) = (int32_t)r6;
            *(int32_t *)(p3 + 0x2f4) = (int32_t)(r6 >> 32);
            t8_4 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 0x1e9cf1);
            u7 = (uint64_t)t8_4 * (uint64_t)(uint32_t)s3_3;
            v7 = 100;
            r7 = u7 / v7;
            *(int32_t *)(p3 + 0x2f8) = (int32_t)r7;
            *(int32_t *)(p3 + 0x2fc) = (int32_t)(r7 >> 32);
            arg5 = vbv_init_isra_54(*(void **)a1, (void *)(a1 + 4), arg3);
            ra4 = *(int32_t *)(p3 + 0x2d8);
            break;
        }
        case 2: {
            int32_t ra_5 = *(int32_t *)(p4 + 0xc);
            int32_t v0_13 = *(int32_t *)(p4 + 0x10);
            int32_t v1_14 = *(int32_t *)(p4 + 0x14);
            *(int32_t *)(p3 + 0x2e0) = *(int32_t *)(p4 + 8);
            *(int32_t *)(p3 + 0x2e4) = ra_5;
            *(int32_t *)(p3 + 0x2f0) = v0_13;
            *(int32_t *)(p3 + 0x2f4) = v1_14;
            *(int32_t *)(p3 + 0x2f8) = 0;
            *(int32_t *)(p3 + 0x2fc) = 0;
            arg5 = vbv_init_isra_54(*(void **)a1, (void *)(a1 + 4), arg3);
            ra4 = *(int32_t *)(p3 + 0x2d8);
            break;
        }
        case 3:
        case 5: {
            int32_t t5_5 = *(int32_t *)(p2 + 0x68);
            int32_t t9_4 = *(int32_t *)(p2 + 0x6c);
            int32_t t7_6 = *(int32_t *)(p4 + 0xc);
            int32_t t8_3 = *(int32_t *)(p4 + 0x10);
            int32_t a3_9 = *(int32_t *)(p4 + 0x14);
            *(int32_t *)(p3 + 0x2e0) = *(int32_t *)(p4 + 8);
            *(int32_t *)(p3 + 0x2e4) = t7_6;
            *(int32_t *)(p3 + 0x2f0) = t8_3;
            *(int32_t *)(p3 + 0x2f4) = a3_9;
            *(int32_t *)(p3 + 0x2f8) = t5_5;
            *(int32_t *)(p3 + 0x2fc) = t9_4;
            arg5 = vbv_init_isra_54(*(void **)a1, (void *)(a1 + 4), arg3);
            ra4 = *(int32_t *)(p3 + 0x2d8);
            break;
        }
        case 4: {
            int32_t t4_4 = *(int32_t *)(p3 + 0x278);
            int32_t s2_1 = *(int32_t *)(p4 + 0x14);
            int32_t s4_6 = *(int32_t *)(p3 + 0x27c);
            int32_t s5_3 = *(int32_t *)(p3 + 0x270);
            int32_t a2_8 = *(int32_t *)(p3 + 0x274);
            *(int32_t *)(p3 + 0x2f0) = *(int32_t *)(p4 + 0x10);
            *(int32_t *)(p3 + 0x2f4) = s2_1;
            *(int32_t *)(p3 + 0x2f8) = t4_4;
            *(int32_t *)(p3 + 0x2fc) = s4_6;
            *(int32_t *)(p3 + 0x2e0) = s5_3;
            *(int32_t *)(p3 + 0x2e4) = a2_8;
            arg5 = vbv_init_isra_54(*(void **)a1, (void *)(a1 + 4), arg3);
            ra4 = *(int32_t *)(p3 + 0x2d8);
            break;
        }
        default:
            break;
    }

label_18f308:
    s1_1 = *(int32_t *)(p3 + 0x2e0);
    a2_10 = *(int32_t *)(p3 + 0x2f4);
    a0_10 = *(int32_t *)(p3 + 0x2e4);
    s4_7 = *(int32_t *)(p3 + 0x2f0);
    v1_11 = ra4 >> 31;
    *(int32_t *)(p3 + 0x320) = s4_7;
    *(int32_t *)(p3 + 0x330) = 0;
    *(int32_t *)(p3 + 0x334) = 0;
    *(int32_t *)(p3 + 0x324) = a2_10;
    lo8 = (int32_t)((int64_t)a0_10 * (int64_t)ra4);
    hi3 = (int32_t)(((int64_t)a0_10 * (int64_t)ra4) >> 32);
    lo9 = (int32_t)((uint64_t)(uint32_t)s1_1 * (uint64_t)(uint32_t)ra4);
    hi4 = (int32_t)(((uint64_t)(uint32_t)s1_1 * (uint64_t)(uint32_t)ra4) >> 32);
    *(int32_t *)(p3 + 0x328) = lo9;
    *(int32_t *)(p3 + 0x32c) = lo8 + hi4;
    lo10 = (int32_t)((uint64_t)(uint32_t)ra4 * (uint64_t)(uint32_t)s4_7);
    hi5 = (int32_t)(((uint64_t)(uint32_t)ra4 * (uint64_t)(uint32_t)s4_7) >> 32);
    result = v1_11 * s4_7 + a2_10 * ra4 + hi5;
    *(int32_t *)(p3 + 0x31c) = result;
    *(int32_t *)(p3 + 0x318) = lo10;
    return result;
}
