int hwicodec_pf_h264e_init_bpool(int32_t * arg1, int32_t * arg2, int arg3) {
    int32_t s1 = arg1[8];
    int32_t n6 = arg1[9];
    int32_t a0_1 = arg1[0x19] << 4;
    int32_t n10 = arg1[0xa];
    int32_t v1_1 = arg1[0x1a] << 4;
    int32_t v5 = arg1[5];
    int32_t var70, var6c, var68, var54;
    int32_t var50, var48, var3c;
    int32_t var4c, var44, s7;
    int32_t s6, var38, var40;
    int32_t var34, s5_2, fp;
    int32_t s2_13, s4_6, v0_58, v0_59;
    int32_t n, i, s4_7, n10_7, total;
    int32_t pool[320];
    int32_t * p;
    double acc;

    ((void **)arg1)[0x835] = 9;
    ((void **)arg1)[0xa73] = 6;
    ((void **)arg1)[0x887] = 0;
    ((void **)arg1)[0x886] = s1;
    ((void **)arg1)[0xa72] = n6;
    ((void **)arg1)[0xac5] = 7;
    ((void **)arg1)[0xac4] = n10;
    ((void **)arg1)[0x8d9] = 1;
    if (v5 == 0) {
        var6c = arg1[6];
        var70 = var6c;
    } else {
        var6c = 0;
        var70 = arg1[6];
    }
    var68 = 0;
    ((void **)arg1)[0x8d8] = var6c;
    ((void **)arg1)[0x92b] = 2;
    ((void **)arg1)[0x97d] = 3;
    ((void **)arg1)[0x92a] = var70;
    ((void **)arg1)[0x97c] = var70;
    ((void **)arg1)[0x9cf] = 4;
    if (arg1[0x14] != 0) {
        ((void **)arg1)[0x9ce] = var70;
        var68 = var70;
    }
    var54 = 0;
    ((void **)arg1)[0xa21] = 5;
    if (arg1[0x15] != 0) {
        ((void **)arg1)[0xa20] = var70;
        var54 = var70;
    }
    ((void **)arg1)[0x32] = var70 * 2 + var6c + s1 + var68 + var54 + n6 + n10;

    if (s1 != 0) {
        int32_t v0_87 = c_align(a0_1, 0x40, 0) * c_align(v1_1, 0x10, 0);
        int32_t v0_88 = c_align(v0_87, 0x100, 0);
        int32_t v0_90;
        var48 = v0_88;
        v0_90 = v0_88 + c_align((int32_t)(((uint32_t)v0_87 >> 0x1f) + v0_87) >> 1, 0x100, 0);
        var3c = v0_90;
        var50 = v0_90 * s1;
    } else {
        var50 = 0;
        var3c = 0;
        var48 = 0;
    }

    if (n6 != 0) {
        int32_t v1_9 = arg1[2];
        int32_t s2_1, s3_1;
        int32_t v0_24;

        if (v1_9 == 6) {
            s3_1 = ((((arg1[0xc] + 1) << 6)) + c_align(v1_1, 0x40, 0)) * c_align(a0_1, 0x40, 0);
            s2_1 = ((((arg1[0xc] + 1) << 5)) + ((int32_t)(((uint32_t)c_align(v1_1, 0x40, 0) >> 0x1f) + c_align(v1_1, 0x40, 0)) >> 1)) * c_align(a0_1, 0x40, 0);
            v1_9 = arg1[2];
        } else {
            s2_1 = 0;
            s3_1 = 0;
        }
        if (v1_9 == 7) {
            if (n10 != 0) {
                s3_1 = (((arg1[0xc] << 6)) + c_align(v1_1, 0x10, 0)) * c_align(a0_1, 0x40, 0) + 0x4000;
                s2_1 = (((arg1[0xc] << 5)) + ((int32_t)(((uint32_t)c_align(v1_1, 0x10, 0) >> 0x1f) + c_align(v1_1, 0x10, 0)) >> 1)) * c_align(a0_1, 0x40, 0) + 0x2000;
            } else {
                s3_1 = ((((arg1[0xc] + 1) << 6)) + c_align(v1_1, 0x10, 0)) * c_align(a0_1, 0x40, 0);
                s2_1 = ((((arg1[0xc] + 1) << 5)) + ((int32_t)(((uint32_t)c_align(v1_1, 0x10, 0) >> 0x1f) + c_align(v1_1, 0x10, 0)) >> 1)) * c_align(a0_1, 0x40, 0);
            }
        }
        v0_24 = c_align(s3_1, 0x100, 0);
        var44 = v0_24;
        s7 = v0_24 + c_align(s2_1, 0x100, 0);
        var4c = n6 * s7;
    } else {
        var4c = 0;
        s7 = 0;
        var44 = 0;
    }

    if (n10 != 0) {
        int32_t v0_30 = c_align(a0_1, 0x100, 0);
        int32_t v0_31 = c_align(v1_1, 0x40, 0);
        int32_t s3_2, v0_33, v0_34, s2_4, v0_36, v0_38;

        if (v0_31 < 0)
            v0_31 += 3;
        s3_2 = v0_30 + 0xff;
        if (v0_30 >= 0)
            s3_2 = v0_30;
        v0_33 = c_align(a0_1, 0x100, 0);
        v0_34 = c_align(v1_1, 0x40, 0);
        if (v0_34 < 0)
            v0_34 += 7;
        s2_4 = v0_33 + 0xff;
        if (v0_33 >= 0)
            s2_4 = v0_33;
        v0_36 = c_align(((s3_2 >> 8) * (v0_31 >> 2)) << 4, 0x100, 0);
        var40 = v0_36;
        v0_38 = v0_36 + c_align(((s2_4 >> 8) * (v0_34 >> 3)) << 4, 0x100, 0);
        var38 = v0_38;
        s6 = n10 * v0_38;
    } else {
        s6 = 0;
        var38 = 0;
        var40 = 0;
    }

    if (arg1[5] == 0) {
        int32_t v0_41 = hwicodec_cal_bufsize(arg1, &arg2[9], a0_1, v1_1);
        int32_t v0_43;

        s5_2 = v0_41;
        v0_43 = (v0_41 << 1) + s5_2;
        var34 = (int32_t)(((uint32_t)v0_43 >> 0x1f) + v0_43) >> 1;
        fp = var34 + 0x100;
    } else {
        fp = 0x100;
        var34 = 0;
        s5_2 = 0;
    }
    hwicodec_cal_bufsize(arg1, &arg2[0x1b], a0_1, v1_1);

    {
        int32_t s2_10 = c_align(a0_1, 0x10, 0);
        int32_t v0_50 = c_align(v1_1, 0x10, 0);
        int32_t a3_3 = s2_10 + 0xf;
        int32_t s2_11, a0_31;

        if (s2_10 < 0)
            s2_10 = a3_3;
        if (v0_50 < 0)
            v0_50 += 0xf;
        s2_11 = (s2_10 >> 4) * (v0_50 >> 4);
        if (arg1[2] == 6) {
            int32_t v0_96 = c_align(s2_11, 0x100, 0, a3_3);
            a0_31 = v0_96 * 0x21 + 0x2200;
            if (arg1[0x10] != 0)
                a0_31 += v0_96 << 2;
        } else {
            int32_t v0_53 = c_align(s2_11 * 0x18, 0x100, 0, a3_3);
            int32_t t0_1 = s2_11 << 2;
            int32_t v0_54 = c_align(t0_1, 0x100, 0);
            int32_t v0_55 = c_align((int32_t)(((uint32_t)(s2_11 + 1) >> 0x1f) + s2_11 + 1) >> 1, 0x100, 0);
            int32_t a3_4 = 0;

            if (arg1[0x10] != 0)
                a3_4 = c_align(t0_1, 0x100, 0, 0);
            a0_31 = v0_53 + v0_54 + v0_55 + a3_4 + c_align(s2_11, 0x100, 0) + 0x2100;
        }
        v0_58 = c_align(a0_31, 0x100, 0);
    }

    s2_13 = arg1[0x14];
    if (s2_13 != 0) {
        int32_t v0_92 = hwicodec_cal_bufsize(arg1, &arg2[0x24], a0_1, v1_1);
        int32_t v0_94;

        s4_6 = v0_92;
        v0_94 = (v0_92 << 1) + s4_6;
        s2_13 = (int32_t)(((uint32_t)v0_94 >> 0x1f) + v0_94) >> 1;
        v0_59 = s2_13 + 0x100;
    } else {
        v0_59 = 0x100;
        s4_6 = 0;
    }

    {
        int32_t (*t9)(int32_t, int32_t, int32_t) = (int32_t (*)(int32_t, int32_t, int32_t))arg1[0x26];
        int32_t a0_33 = *arg1;
        int32_t a1_9;
        int32_t v0_61;

        acc = (double)(var50 + var4c) + (double)var6c * (double)fp + (double)var70 * (double)v0_58
              + (double)var68 * (double)v0_59;
        a1_9 = (int32_t)acc + s6;
        ((void **)arg1)[0x33] = a1_9;
        v0_61 = t9(a0_33, a1_9, 0x100);
        ((void **)arg1)[0x34] = v0_61;
        if (v0_61 == 0) {
            hwicodec_log(arg1, 0, "malloc buf_base size:%d failed, pool id:%d\n", arg1[0x33], *arg1);
            return -1;
        }
    }

    ((void **)pool)[0] = 0;
    ((void **)pool)[1] = 0;
    ((void **)pool)[2] = 0;
    if (s1 <= 0) {
        s1 = 0;
    } else {
        n = 0;
        p = pool;
        do {
            *p = 0;
            n += 1;
            ((void **)p)[1] = c_align(var3c, arg2[1], arg2[2]);
            ((void **)p)[2] = var48;
            p = &p[3];
        } while (s1 != n);
    }

    if (var6c <= 0) {
        fp = s1;
    } else {
        p = &pool[s1 * 3];
        fp = var6c + s1;
        do {
            *p = 1;
            s1 += 1;
            ((void **)p)[1] = c_align(var34, arg2[9], arg2[0xa]);
            ((void **)p)[2] = s5_2;
            p = &p[3];
        } while (s1 != fp);
    }

    if (var70 > 0) {
        int32_t a2_6 = fp + var70;
        int32_t v1_34 = var70 + a2_6;

        p = &pool[fp * 3];
        i = a2_6 * 3;
        do {
            *p = 2;
            ((void **)p)[1] = 0;
            ((void **)p)[2] = 0;
            p = &p[3];
        } while ((int32_t)p != (int32_t)&pool[i]);

        p = &pool[a2_6 * 3];
        do {
            *p = 3;
            ((void **)p)[1] = v0_58;
            ((void **)p)[2] = 0;
            p = &p[3];
            fp = v1_34;
        } while ((int32_t)p != (int32_t)&pool[v1_34 * 3]);
    }

    if (var68 <= 0) {
        s4_7 = fp;
    } else {
        p = &pool[fp * 3];
        s4_7 = var68 + fp;
        do {
            *p = 4;
            fp += 1;
            ((void **)p)[1] = c_align(s2_13, arg2[0x24], arg2[0x25]);
            ((void **)p)[2] = s4_6;
            p = &p[3];
        } while (s4_7 != fp);
    }

    if (var54 > 0) {
        int32_t a1_16 = var54 + s4_7;

        p = &pool[s4_7 * 3];
        do {
            *p = 5;
            ((void **)p)[1] = 0;
            ((void **)p)[2] = 0;
            p = &p[3];
            s4_7 = a1_16;
        } while ((int32_t)&pool[a1_16 * 3] != (int32_t)p);
    }

    if (n6 <= 0) {
        n10_7 = s4_7;
    } else {
        p = &pool[s4_7 * 3];
        n10_7 = n6 + s4_7;
        do {
            *p = 6;
            s4_7 += 1;
            ((void **)p)[1] = c_align(s7, arg2[0x36], arg2[0x37]);
            ((void **)p)[2] = var44;
            p = &p[3];
        } while (s4_7 != n10_7);
    }

    if (n10 <= 0) {
        total = n10_7;
    } else {
        p = &pool[n10_7 * 3];
        total = n10 + n10_7;
        do {
            *p = 7;
            n10_7 += 1;
            ((void **)p)[1] = c_align(var38, arg2[0x3f], arg2[0x40]);
            ((void **)p)[2] = var40;
            p = &p[3];
        } while (total != n10_7);
    }

    if (arg1[0x32] != total) {
        hwicodec_log(arg1, 0, "mcidx err\n");
    } else if (hwicodec_init_soc_bpool(arg1, arg2, pool, a0_1, v1_1, arg1[3], 0) >= 0) {
        return 0;
    } else {
        hwicodec_log(arg1, 0, "init_soc_bpool\n");
    }
    ((void (*)(int32_t, int32_t))arg1[0x27])(*arg1, arg1[0x34]);
    return -1;
}
