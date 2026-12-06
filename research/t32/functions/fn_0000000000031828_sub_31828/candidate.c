int32_t sub_31828(int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4, int16_t* arg5, int16_t* arg6, int16_t* arg7, int16_t* arg8, int32_t arg9, int32_t arg10, int16_t* arg11, int16_t* arg12, int32_t arg13, int32_t arg14, int32_t arg15, int16_t* arg16, int32_t arg17, int32_t arg18, int32_t arg19, int32_t arg20, int32_t arg21, int16_t arg22, int32_t arg23, int32_t arg24, int32_t arg25, int32_t arg26, int32_t arg27, int32_t arg28, int32_t arg29, int32_t arg30, int32_t arg31, int32_t arg32, int16_t* arg33) {
    int32_t a1 = 0;
    int32_t t8, t9, v1, a0, a2, a3, v0, t0, t1, t2, t3, t4, t5, t6, t7, s0, s1, s2, s3, s4, s5, s6, s7, s8;
    int32_t lo, hi;
    float f0, f1, f2, f3, f4, f6, f8;
    double d0, d4, d6;
    int32_t local_8, local_c, local_10, local_14, local_18, local_1c, local_20, local_24, local_5c, local_60, local_7c;
    uintptr_t entry_gp;

    s0 = (int32_t)arg5;
    s1 = (int32_t)arg6;
    s2 = (int32_t)arg7;
    s3 = (int32_t)arg8;
    s4 = arg9;
    s5 = arg10;
    s6 = (int32_t)arg11;
    s7 = (int32_t)arg12;
    s8 = arg13;
    t7 = arg4;
    v0 = arg3;
    local_8 = arg15;
    local_c = (int32_t)arg16;
    local_10 = arg17;
    local_14 = arg18;
    local_18 = arg19;
    local_1c = arg20;
    local_20 = arg21;
    local_24 = arg22;
    local_5c = arg32;
    local_60 = arg2;
    local_7c = (int32_t)arg33;
    entry_gp = 0;

    while (1) {
        t8 = *(uint16_t *)s3;
        t9 = *(uint16_t *)s6;
        v1 = t8 * s8;
        t8 = v1 + s5;
        v1 = t9 * s8;
        t9 = v1 + s5;

        if (arg2 > 0) {
            t6 = local_7c;
            t5 = s7;
            t4 = local_c;
            t2 = s4;
            t3 = s1;
            t0 = v0;
            local_60 = arg2;

            while (1) {
                a0 = *(uint16_t *)t5;
                v1 = *(uint16_t *)t4;
                t1 = *(uint16_t *)t3;
                a2 = t8 + a0;
                a2 = *(uint8_t *)a2;
                a3 = t9 + t1;
                v0 = *(uint16_t *)t6;
                f1 = a2 * v1;
                a3 = *(uint8_t *)a3;
                t1 = t8 + t1;
                a2 = *(uint8_t *)t1;
                a0 = t9 + a0;
                a0 = *(uint8_t *)a0;
                t1 = *(uint16_t *)s2;
                t2 = t2 + 1;
                t3 = t3 + 2;
                t6 = t6 + 2;
                t5 = t5 + 2;
                t4 = t4 + 2;
                a3 = a3 * v0;

                lo = f1;
                hi = 0;
                lo += a2 * v0;
                hi += (a2 * v0) >> 31;
                a2 = lo;

                v0 = a3 * t0;
                v1 = a0 * v1;
                lo = v0;
                hi = 0;
                lo += a2 * t1;
                hi += (a2 * t1) >> 31;
                lo += v1 * t0;
                hi += (v1 * t0) >> 31;
                v0 = lo;

                v0 = (int32_t)v0 >> 8;
                *(uint8_t *)(t2 - 1) = v0;

                if (t7 == t2) break;
                t0 = *(uint16_t *)s0;
            }
            arg2 = local_60;
        }

        s0 = s0 + 2;
        s3 = s3 + 2;
        s6 = s6 + 2;
        s4 = s4 + arg2;
        t7 = t7 + arg2;
        s2 = s2 + 2;

        if (s1 == s0) break;
        v0 = *(uint16_t *)s0;
        if (v0 != 0) continue;

        t8 = *(uint16_t *)s3;
        t8 = t8 * s8 + s5;

        if (arg2 <= 0) continue;

        t3 = local_7c;
        t1 = local_c;
        t2 = s7;
        a3 = s4;
        t0 = s1;

        while (1) {
            v0 = *(uint16_t *)t3;
            lo = *(uint16_t *)(t8 + *(uint16_t *)t2);
            hi = 0;
            lo += *(uint16_t *)t1;
            hi += (*(uint16_t *)t1) >> 31;
            v1 = *(uint16_t *)(t8 + *(uint16_t *)t0);
            a3 = a3 + 1;
            t0 = t0 + 2;
            t3 = t3 + 2;
            t2 = t2 + 2;
            t1 = t1 + 2;
            lo += v1 * v0;
            hi += (v1 * v0) >> 31;
            *(uint8_t *)(a3 - 1) = (int32_t)lo >> 4;
            if (t7 == a3) break;
        }
        s0 = s0 + 2;
    }
    return 0x1b0000;
}
