int sub_177524(int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int32_t * arg8, float arg9, float arg10, int arg11, int arg12, int32_t * arg13, int arg14, void * arg15, int arg16, int arg17, void * arg18) {
    int t8 = arg8[3];
    int s3 = arg8[4];
    int a2 = (int)((float)arg7 * arg10);
    int f1_4 = (int)((float)arg6 * arg10);
    int f1_5 = (int)((float)arg3 * arg9);
    int f0_1 = (int)((float)arg2 * arg9);
    int a0 = f0_1;
    int v1 = f1_4;
    int t0, t6_2, a2_1, a1_2, a0_1;
    int a1_3, a2_14, v0_31, t0_5, s0_1;
    int a0_15, a3_4, v0_23, t0_3, a1_27, v0_27, v1_7, a0_4, v0_10, t1_1, t3_2, a3_2, a1_8, t7_2, t9_2, a2_11, a1_13, v0_20, arg_70;
    uint32_t a2_19;
    void * a0_41, * a0_48, * a0_19;
    int (* pfn)(int, ...);

    int (* pfn_unused)(void);
    t0 = f0_1;
    if (a2 < f1_4) a2 = f1_4;
    if (a0 >= f1_5) t0 = f1_5;
    t6_2 = v1 + t8;
    if (f1_5 >= a0) a0 = f1_5;
    a2_1 = a2 + t8;
    a1_2 = t0 + s3;
    a0_1 = a0 + s3;
    if (t6_2 < 0) t6_2 = 0;
    if (a2_1 < 0) a2_1 = 0;
    if (a1_2 < 0) a1_2 = 0;
    if (a0_1 < 0) a0_1 = 0;
    if (arg4 < a1_2) a1_2 = arg4;
    if (arg5 < t6_2) t6_2 = arg5;
    if (a2_1 >= arg5) a2_1 = arg5;
    if (arg4 >= a0_1) arg4 = a0_1;

    if (t6_2 == a2_1 || a1_2 == arg4) {
        int v0_50 = IMP_Log_Get_Option(arg1, a1_2, a2_1);
        int a0_62 = *(int *)((char *)arg11 - 0x7fb8) + 0x7364;
        pfn = *(int **)((char *)arg11 - 0x77f8);
        pfn(6, v0_50, 2, arg17 - 0x204c,
            arg13[1], arg13[2], arg13[3], arg13[4],
            t6_2, a2_1, a1_2, arg4,
            *(int *)((char *)arg18 + 8), *(int *)((char *)arg18 + 0xc),
            arg16, 0x254, a0_62, 0x254,
            *(int *)((char *)arg11 - 0x7fb8) + 0x618c, a0_62);
        return sub_177630(arg1, a1_2, arg8);
    }

    a1_3 = *arg13;
    if (a1_3 != 6) {
        if ((unsigned)(a1_3 - 7) >= 2) {
            return sub_177630(arg1, a1_3, arg8);
        }
        a2_14 = arg13[7];
        arg12 |= 1 << (arg14 & 0x1f);
        if ((unsigned)a2_14 < 0x2c) {
            v0_31 = arg14 << 2;
            t0_5 = arg14 << 4;
            a2_19 = *(uint32_t *)((char *)a2_14 + 0x1e704c);
            a0_41 = (char *)arg15 + ((t0_5 - v0_31 - arg14) << 2);
            *(int *)((char *)a0_41 + 0x1c) = a2_19;
            if (a2_19 == 0x1c) {
                int a3_9 = arg13[0x42];
                int a2_20 = arg13[0x43];
                *(int *)((char *)a0_41 + 0x44) = arg13[0x41];
                *(int *)((char *)a0_41 + 0x3c) = a3_9;
                *(int *)((char *)a0_41 + 0x40) = a2_20;
            }
        } else {
            v0_31 = arg14 << 2;
            t0_5 = arg14 << 4;
            *(int *)((char *)arg15 + ((t0_5 - v0_31 - arg14) << 2) + 0x1c) = 5;
        }
        if (arg8[7] <= 0) {
            int a2_25 = arg8[8];
            int a0_50 = t0_5 - v0_31;
            if ((a2_25 & 1) == 0)
                *(int *)((char *)arg15 + ((a0_50 - arg14) << 2) + 0x20) = a2_25 | 0x80;
            else
                *(int *)((char *)arg15 + ((a0_50 - arg14) << 2) + 0x20) = a2_25 | 0x100;
        } else {
            *(int *)((char *)arg15 + ((t0_5 - v0_31 - arg14) << 2) + 0x20) = arg8[8];
        }
        s0_1 = (int)((char *)arg15 + ((t0_5 - v0_31 - arg14) << 2));
        *(int *)(s0_1 + 0x30) = arg4 - a1_2 + 1;
        *(int *)(s0_1 + 0x24) = t6_2;
        *(int *)(s0_1 + 0x28) = a1_2;
        *(int *)(s0_1 + 0x2c) = a2_1 - t6_2 + 1;
        *(int *)(s0_1 + 0x34) = arg13[8];
        if (a1_3 != 8) {
            *(int *)(s0_1 + 0x38) = 0;
            return sub_177630(arg1, a1_3, arg8);
        }
        {
            int v0_48 = osd_mem_vir_to_phy();
            *(int *)(s0_1 + 0x38) = v0_48;
            return sub_177630(arg1, a1_3, arg8);
        }
    }

    arg12 |= 1 << (arg14 & 0x1f);
    if (arg8[7] <= 0) {
        int a0_42 = arg13[8];
        int a2_21 = (unsigned)a0_42 >> 8 & 0xff;
        int a1_20 = (unsigned)a0_42 >> 0x10 & 0xff;
        int t3_6 = a1_20 << 4;
        int v0_40 = a0_42 & 0xff;
        int t8_7 = v0_40 << 4;
        a3_4 = (unsigned)a0_42 >> 0x18;
        a2_11 = ((a1_20 * 0x42 + a2_21 * 0x81 + v0_40 * 0x19 + 0x80) >> 8) << 0x10;
        a1_13 = a3_4 << 0x18;
        a0_15 = (((((a1_20 * -3 - t3_6 - a2_21 * 0x25) << 1) + (v0_40 << 7) - t8_7 + 0x80) >> 8) + 0x80) << 8;
        arg_70 = ((((a1_20 << 7) - t3_6 - a2_21 * 0x5e - ((v0_40 << 1) + t8_7) + 0x80) >> 8) + 0x80) | a2_11 | a1_13 | a0_15;
        if (arg13[7] == 0x11) {
            v0_23 = arg14 << 2;
            t0_3 = arg14 << 4;
            a1_27 = arg8[8] | 0x100;
            a0_48 = (char *)arg15 + ((t0_3 - v0_23 - arg14) << 2);
            *(int *)((char *)a0_48 + 0x1c) = 5;
            *(int *)((char *)a0_48 + 0x20) = a1_27;
        } else {
            v0_23 = arg14 << 2;
            t0_3 = arg14 << 4;
        }
    } else {
        v1_7 = arg8[8];
        a0_4 = arg13[8];
        v0_10 = ((unsigned)a0_4 >> 0x18) * (v1_7 + 1) >> 8;
        if (v0_10 >= 0x100) v0_10 = 0xff;
        t1_1 = v0_10 << 0x18 | (a0_4 & 0xffffff);
        t3_2 = (unsigned)t1_1 >> 8 & 0xff;
        a3_2 = (unsigned)t1_1 >> 0x10 & 0xff;
        a1_8 = t1_1 & 0xff;
        t7_2 = a3_2 << 4;
        t9_2 = a1_8 << 4;
        a3_4 = (a3_2 * -3 - t7_2 - t3_2 * 0x25) << 1;
        a2_11 = (unsigned)t1_1 >> 0x18;
        v0_20 = ((((a3_2 << 7) - t7_2 - t3_2 * 0x5e - ((a1_8 << 1) + t9_2) + 0x80) >> 8) + 0x80) | (((a3_2 * 0x42 + t3_2 * 0x81 + a1_8 * 0x19 + 0x80) >> 8) << 0x10);
        a1_13 = a2_11 << 0x18;
        a0_15 = (((a3_4 + (a1_8 << 7) - t9_2 + 0x80) >> 8) + 0x80) << 8;
        arg_70 = v0_20 | a1_13 | a0_15;
        if (arg13[7] == 0x11) {
            v0_23 = arg14 << 2;
            t0_3 = arg14 << 4;
            a0_19 = (char *)arg15 + ((t0_3 - v0_23 - arg14) << 2);
            *(int *)((char *)a0_19 + 0x1c) = 5;
            *(int *)((char *)a0_19 + 0x20) = v1_7;
        } else {
            v0_23 = arg14 << 2;
            t0_3 = arg14 << 4;
        }
    }
    v0_27 = (int)((char *)arg15 + ((t0_3 - v0_23 - arg14) << 2));
    *(int *)(v0_27 + 0x24) = t6_2;
    *(int *)(v0_27 + 0x28) = a1_2;
    *(int *)(v0_27 + 0x2c) = a2_1 - t6_2 + 1;
    *(int *)(v0_27 + 0x30) = arg4 - a1_2 + 1;
    *(int *)(v0_27 + 0x34) = 0;
    return sub_177630(arg1, a2_1 - t6_2 + 1, arg8);
}
