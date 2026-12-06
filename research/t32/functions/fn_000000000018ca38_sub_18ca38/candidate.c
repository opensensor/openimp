void sub_18ca38(int32_t arg1, int32_t arg2, int32_t arg3, int32_t* arg4, int32_t arg5, int32_t arg6, void* arg7, int32_t arg8, char* arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, int32_t arg16, int32_t arg17, int32_t arg18, int32_t arg19, int32_t arg20) {
    int32_t* p = arg4;
    int32_t threshold = (int32_t)sub_18ca38;
    int32_t val;
    int32_t* end = (int32_t*)arg3;
    char* mode_ptr;
    uint8_t mode;
    int32_t idx;
    int32_t base;
    int32_t v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    int32_t hi, lo;
    int32_t res;
    int32_t t0_9, s3_8, a1_8, t1_10, t7_10, s1_10, s2_12;
    int32_t t0_10, s2_13, s1_11, s6_12, t7_12, s5_5, s4_13, s3_10, t9_11, fp_8, t1_11, s0_13;
    int32_t ra_10, t6_9, t5_10, s2_15, t6_11, a3_10, ra_12, t2_10, t5_12, a2_9, s2_17, a1_14;
    int32_t s2_14, a1_11, s1_12, s6_13, t7_13, s5_6, s2_16, s0_14, s3_11, t9_12, t1_12, t6_13;
    int32_t s4_4, t3_3, s0_5, t9_3, a3_4, a2_3, s3_2, a0_3, t5_3, s5;
    int32_t t3_8, a2_7, t1_9, t9_8, s4_11, t4_8, t2_8, a3_9, s5_3;

    val = p[0];
    if (val >= threshold) p[0] = arg5;
    val = p[1];
    if (val >= threshold) p[1] = arg5;
    val = p[2];
    if (val >= threshold) p[2] = arg5;

    p = &p[3];
    if (p == end) {
        mode_ptr = arg9;
    } else {
        while (1) {
            val = p[0];
            if (val >= threshold) p[0] = arg5;
            val = p[1];
            if (val >= threshold) p[1] = arg5;
            val = p[2];
            if (val >= threshold) p[2] = arg5;
            val = p[3];
            if (val >= threshold) p[3] = arg5;
            p = &p[4];
            if (p == end) break;
        }
        mode_ptr = arg9;
    }

    mode = *(uint8_t*)mode_ptr;
    if (mode == 6) {
        idx = arg20 * 0x24 + arg10;
        base = 0x1e9988;
        
        v0 = *(uint16_t*)((idx << 1) + base) * arg6;
        v1 = *(uint16_t*)(((idx + 3) << 1) + base) * arg6;
        v2 = *(uint16_t*)(((idx + 6) << 1) + base) * arg6;
        v3 = *(uint16_t*)(((idx + 9) << 1) + base) * arg6;
        v4 = *(uint16_t*)(((idx + 12) << 1) + base) * arg6;
        v5 = *(uint16_t*)(((idx + 15) << 1) + base) * arg6;
        v6 = *(uint16_t*)(((idx + 18) << 1) + base) * arg6;
        v7 = *(uint16_t*)(((idx + 21) << 1) + base) * arg6;
        v8 = *(uint16_t*)(((idx + 24) << 1) + base) * arg6;
        v9 = *(uint16_t*)(((idx + 27) << 1) + base) * arg6;
        v10 = *(uint16_t*)(((idx + 30) << 1) + base) * arg6;
        v11 = *(uint16_t*)(((idx + 33) << 1) + base) * arg6;

        t0_9 = arg8 / 100;
        s3_8 = t0_9 << 2;
        a1_8 = t0_9 << 4;
        t1_10 = t0_9 << 5;
        t7_10 = a1_8 - s3_8;
        s1_10 = t0_9 << 3;
        s2_12 = t0_9 << 1;

        hi = (uint32_t)v0 * 0x51eb851f >> 32;
        t0_10 = (int32_t)(uint16_t)(hi >> 10);
        
        hi = (uint32_t)v1 * 0x51eb851f >> 32;
        s2_13 = (int32_t)(uint16_t)(hi >> 10);

        hi = (uint32_t)v2 * 0x51eb851f >> 32;
        s1_11 = (int32_t)(uint16_t)(hi >> 10);

        s6_12 = (int32_t)(uint16_t)((t7_10 - t0_9) >> 4);
        t7_12 = (int32_t)(uint16_t)((a1_8 - s2_12) >> 4);
        s5_5 = (int32_t)(uint16_t)((a1_8 + t0_9) >> 4);
        s4_13 = (int32_t)(uint16_t)((s3_8 + a1_8) >> 4);
        s3_10 = (int32_t)(uint16_t)(((t7_10 + t0_9) << 1) >> 4);
        t9_11 = (int32_t)(uint16_t)((t1_10 - s3_8 + t0_9) >> 4);
        fp_8 = (int32_t)(uint16_t)((s3_8 + t1_10 - t0_9) >> 4);
        t1_11 = (int32_t)(uint16_t)(t1_10 >> 4);
        s0_13 = (int32_t)(uint16_t)((t1_10 - s1_10 - t0_9) >> 4);

        ra_10 = (int32_t)(uint16_t)(hi >> 9); 
        // Correction: ra_10 comes from v0's hi
        hi = (uint32_t)v0 * 0x51eb851f >> 32;
        ra_10 = (int32_t)(uint16_t)(hi >> 9);
        if (ra_10 >= t0_10) t0_10 = ra_10;

        hi = (uint32_t)v1 * 0x51eb851f >> 32;
        t6_9 = (int32_t)(uint16_t)(hi >> 9);
        if (t6_9 >= s2_13) s2_13 = t6_9;

        hi = (uint32_t)v2 * 0x51eb851f >> 32;
        t5_10 = (int32_t)(uint16_t)(hi >> 9);
        if (t5_10 >= s1_11) s1_11 = t5_10;

        s2_15 = (int32_t)(uint16_t)(v3 / 1000);
        if (s2_15 >= s6_12) s6_12 = s2_15;

        t6_11 = (int32_t)(uint16_t)(v4 / 1000);
        if (t6_11 >= t7_12) t7_12 = t6_11;

        a3_10 = (int32_t)(uint16_t)(v5 / 1000);
        if (a3_10 >= s5_5) s5_5 = a3_10;

        ra_12 = (int32_t)(uint16_t)(v6 / 1000);
        if (ra_12 >= s4_13) s4_13 = ra_12;

        t2_10 = (int32_t)(uint16_t)(v7 / 1000);
        if (t2_10 >= s0_13) s0_13 = t2_10;

        t5_12 = (int32_t)(uint16_t)(v8 / 1000);
        if (t5_12 >= s3_10) s3_10 = t5_12;

        a2_9 = (int32_t)(uint16_t)(v9 / 1000);
        if (a2_9 >= t9_11) t9_11 = a2_9;

        s2_17 = (int32_t)(uint16_t)(v10 / 1000);
        if (s2_17 >= t1_11) t1_11 = s2_17;

        a1_14 = (int32_t)(uint16_t)(v11 / 1000);
        if (a1_14 >= fp_8) fp_8 = a1_14;

        s2_14 = t0_10;
        if (s2_14 < 4) s2_14 = 4;
        *(uint16_t*)((char*)arg7 + 0x536) = s2_14;

        a1_11 = s2_13;
        if (a1_11 < 4) a1_11 = 4;
        *(uint16_t*)((char*)arg7 + 0x538) = a1_11;

        s1_12 = s1_11;
        if (s1_12 < 4) s1_12 = 4;
        *(uint16_t*)((char*)arg7 + 0x53a) = s1_12;

        s6_13 = s6_12;
        if (s6_13 < 4) s6_13 = 4;
        *(uint16_t*)((char*)arg7 + 0x53c) = s6_13;

        t7_13 = t7_12;
        if (t7_13 < 4) t7_13 = 4;
        *(uint16_t*)((char*)arg7 + 0x53e) = t7_13;

        s5_6 = s5_5;
        if (s5_6 < 4) s5_6 = 4;
        *(uint16_t*)((char*)arg7 + 0x540) = s5_6;

        s2_16 = s4_13;
        if (s2_16 < 4) s2_16 = 4;
        *(uint16_t*)((char*)arg7 + 0x542) = s2_16;

        s0_14 = s0_13;
        if (s0_14 < 4) s0_14 = 4;
        *(uint16_t*)((char*)arg7 + 0x544) = s0_14;

        s3_11 = s3_10;
        if (s3_11 < 4) s3_11 = 4;
        *(uint16_t*)((char*)arg7 + 0x546) = s3_11;

        t9_12 = t9_11;
        if (t9_12 < 4) t9_12 = 4;
        *(uint16_t*)((char*)arg7 + 0x548) = t9_12;

        t1_12 = t1_11;
        if (t1_12 < 4) t1_12 = 4;
        *(uint16_t*)((char*)arg7 + 0x54a) = t1_12;

        t6_13 = fp_8;
        if (t6_13 < 4) t6_13 = 4;
        *(uint16_t*)((char*)arg7 + 0x54c) = t6_13;
        
        return;
    }

    if (mode != 7) {
        return;
    }

    idx = arg20 * 0x24 + arg10;
    base = 0x1e9ad8;

    v0 = *(uint16_t*)((idx << 1) + base) * arg6;
    v1 = *(uint16_t*)(((idx + 3) << 1) + base) * arg6;
    v2 = *(uint16_t*)(((idx + 6) << 1) + base) * arg6;
    v3 = *(uint16_t*)(((idx + 9) << 1) + base) * arg6;
    v4 = *(uint16_t*)(((idx + 12) << 1) + base) * arg6;
    v5 = *(uint16_t*)(((idx + 15) << 1) + base) * arg6;
    v6 = *(uint16_t*)(((idx + 18) << 1) + base) * arg6;
    v7 = *(uint16_t*)(((idx + 21) << 1) + base) * arg6;
    v8 = *(uint16_t*)(((idx + 24) << 1) + base) * arg6;
    v9 = *(uint16_t*)(((idx + 27) << 1) + base) * arg6;
    v10 = *(uint16_t*)(((idx + 30) << 1) + base) * arg6;
    v11 = *(uint16_t*)(((idx + 33) << 1) + base) * arg6;

    hi = (uint32_t)v0 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x54e) = -res;

    hi = (uint32_t)v1 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x550) = -res;

    hi = (uint32_t)v2 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x552) = -res;

    hi = (uint32_t)v3 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x554) = res;

    hi = (uint32_t)v4 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x556) = res;

    hi = (uint32_t)v5 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x558) = res;

    hi = (uint32_t)v6 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x55a) = res;

    hi = (uint32_t)v7 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x55c) = res;

    hi = (uint32_t)v8 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x55e) = res;

    hi = (uint32_t)v9 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x560) = res;

    hi = (uint32_t)v10 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x562) = res;

    hi = (uint32_t)v11 * 0x51eb851f >> 32;
    res = (int32_t)(uint16_t)(hi >> 10);
    if (res < 4) res = 4;
    *(uint16_t*)((char*)arg7 + 0x564) = res;
}
