void sub_18c9e0(int32_t arg1, int32_t* arg2, int32_t arg3, void* arg4, int32_t arg5, char* arg6, int32_t* arg7, int32_t arg8, int32_t arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, int32_t arg16, int32_t arg17, int32_t arg18) {
    int32_t* end = (int32_t*)((char*)arg4 + (arg1 << 2));
    int32_t* p = arg7 + 1;
    int32_t rem = (((char*)end - (char*)arg2 - 4) >> 2) & 3;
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

    if (*arg2 >= 0x10000000) {
        *arg7 = 0xfffffff;
    }

    if (p == end) {
        mode = *(uint8_t*)arg6;
    } else {
        if (rem != 0) {
            if (rem != 1) {
                if (rem != 2) {
                    sub_18ca38(arg1, (int32_t)arg2, (int32_t)end, p, 0xfffffff, arg3, arg4, arg5, arg6, arg8, arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg16, arg17, arg18);
                    return;
                }
                if (*p >= 0x10000000) *p = 0xfffffff;
                p++;
            }
            if (*p >= 0x10000000) *p = 0xfffffff;
            p++;
        }
        if (p == end) {
            mode = *(uint8_t*)arg6;
        } else {
            while (1) {
                if (*p >= 0x10000000) *p = 0xfffffff;
                if (p[1] >= 0x10000000) p[1] = 0xfffffff;
                if (p[2] >= 0x10000000) p[2] = 0xfffffff;
                if (p[3] >= 0x10000000) p[3] = 0xfffffff;
                p += 4;
                if (p == end) break;
            }
            mode = *(uint8_t*)arg6;
        }
    }

    if (mode == 6) {
        idx = arg18 * 0x24 + arg8;
        base = 0x1e9988;
        
        v0 = *(uint16_t*)((idx << 1) + base) * arg3;
        v1 = *(uint16_t*)(((idx + 3) << 1) + base) * arg3;
        v2 = *(uint16_t*)(((idx + 6) << 1) + base) * arg3;
        v3 = *(uint16_t*)(((idx + 9) << 1) + base) * arg3;
        v4 = *(uint16_t*)(((idx + 12) << 1) + base) * arg3;
        v5 = *(uint16_t*)(((idx + 15) << 1) + base) * arg3;
        v6 = *(uint16_t*)(((idx + 18) << 1) + base) * arg3;
        v7 = *(uint16_t*)(((idx + 21) << 1) + base) * arg3;
        v8 = *(uint16_t*)(((idx + 24) << 1) + base) * arg3;
        v9 = *(uint16_t*)(((idx + 27) << 1) + base) * arg3;
        v10 = *(uint16_t*)(((idx + 30) << 1) + base) * arg3;
        v11 = *(uint16_t*)(((idx + 33) << 1) + base) * arg3;

        hi = (uint32_t)((uint64_t)v0 * 0x51eb851fULL) >> 32;
        res = (int16_t)(hi >> 10);
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x536) = -res;

        hi = (uint32_t)((uint64_t)v1 * 0x51eb851fULL) >> 32;
        res = (int16_t)(hi >> 10);
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x538) = -res;

        hi = (uint32_t)((uint64_t)v2 * 0x51eb851fULL) >> 32;
        res = (int16_t)(hi >> 10);
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x53a) = -res;

        res = v3 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x53c) = res;

        res = v4 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x53e) = res;

        res = v5 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x540) = res;

        res = v6 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x542) = res;

        res = v7 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x544) = res;

        res = v8 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x546) = res;

        res = v9 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x548) = res;

        res = v10 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x54a) = res;

        res = v11 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x54c) = res;
    } else if (mode == 7) {
        idx = arg18 * 0x24 + arg8;
        base = 0x1e9ad8;

        v0 = *(uint16_t*)((idx << 1) + base) * arg3;
        v1 = *(uint16_t*)(((idx + 3) << 1) + base) * arg3;
        v2 = *(uint16_t*)(((idx + 6) << 1) + base) * arg3;
        v3 = *(uint16_t*)(((idx + 9) << 1) + base) * arg3;
        v4 = *(uint16_t*)(((idx + 12) << 1) + base) * arg3;
        v5 = *(uint16_t*)(((idx + 15) << 1) + base) * arg3;
        v6 = *(uint16_t*)(((idx + 18) << 1) + base) * arg3;
        v7 = *(uint16_t*)(((idx + 21) << 1) + base) * arg3;
        v8 = *(uint16_t*)(((idx + 24) << 1) + base) * arg3;
        v9 = *(uint16_t*)(((idx + 27) << 1) + base) * arg3;
        v10 = *(uint16_t*)(((idx + 30) << 1) + base) * arg3;
        v11 = *(uint16_t*)(((idx + 33) << 1) + base) * arg3;

        hi = (uint32_t)((uint64_t)v0 * 0x51eb851fULL) >> 32;
        res = (int16_t)(hi >> 10);
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x54e) = -res;

        hi = (uint32_t)((uint64_t)v1 * 0x51eb851fULL) >> 32;
        res = (int16_t)(hi >> 10);
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x550) = -res;

        hi = (uint32_t)((uint64_t)v2 * 0x51eb851fULL) >> 32;
        res = (int16_t)(hi >> 10);
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x552) = -res;

        res = v3 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x554) = res;

        res = v4 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x556) = res;

        res = v5 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x558) = res;

        res = v6 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x55a) = res;

        res = v7 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x55c) = res;

        res = v8 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x55e) = res;

        res = v9 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x560) = res;

        res = v10 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x562) = res;

        res = v11 / 0xc80;
        if (res < 4) res = 4;
        *(int16_t*)((char*)arg4 + 0x564) = res;
    }
}
