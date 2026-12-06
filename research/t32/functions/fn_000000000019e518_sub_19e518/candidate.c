void sub_19e518(int32_t arg1, int32_t arg2, void* arg3, int32_t arg4, char* arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, int32_t arg16)
{
    int32_t *p948 = (int32_t *)((char *)arg3 + 0x948);
    int32_t *p94c = (int32_t *)((char *)arg3 + 0x94c);
    int32_t t4;
    int32_t s8;
    int32_t *v0;
    int32_t s3, s2, t3;
    int32_t mode;
    int32_t s1;
    int32_t base;
    int32_t val0, val3, val6, val9, valC, valF, val12, val15, val18, val1B, val1E, val21;
    int32_t mul0, mul3, mul6, mul9, mulC, mulF, mul12, mul15, mul18, mul1B, mul1E, mul21;
    int32_t hi0, hi3, hi6, hi9, hiC, hiF, hi12, hi15, hi18, hi1B, hi1E, hi21;
    int32_t t2, s2_val, t5_val, t9_val, a3_val, s2_val2, fp_val, ra_val, t4_val, s5_val, a3_val2, s3_val;
    int32_t t0_11;
    int32_t a1_10, s3_11, t1_10, s5_11, s1_12, s2_12;
    int32_t a2_12, s1_13, t0_12, s2_13, t7_13, s5_13, s4_5, s3_13, s7_7, s0_11, t1_11, t9_13;
    int32_t t2_12, t6_9, t5_12, a2_14, t6_11, a3_11, a2_15, ra_12, t5_14, t2_15, s4_6, fp_14;
    int32_t a2_13, a1_13, s1_14, s2_14, t7_14, s5_14, s2_15, s0_12, t9_14, s3_14, t1_12, t6_13;

    if (arg1 != 0) {
        t4 = (arg1 - 1) & 3;
        if ((uint32_t)*p948 >= 0x10000000) {
            *p948 = 0xfffffff;
        }
        s8 = 1;
        v0 = (int32_t)p94c;
        if (1 < (uint32_t)arg1) {
            if (t4 == 0) {
                s3 = *v0;
                goto label_19e5bc;
            }
            if (t4 != 1) {
                if (t4 != 2) {
                    goto label_19e564;
                }
                if ((uint32_t)*v0 >= 0x10000000) {
                    *v0 = 0xfffffff;
                }
                s8 = 2;
                v0 += 4;
            }
            if ((uint32_t)*v0 >= 0x10000000) {
                *v0 = 0xfffffff;
            }
            s8 += 1;
            v0 += 4;
            while (s8 < (uint32_t)arg1) {
                s3 = *v0;
label_19e5bc:
                if ((uint32_t)s3 >= 0x10000000) {
                    *v0 = 0xfffffff;
                }
                s2 = *(int32_t *)(v0 + 4);
                if ((uint32_t)s2 >= 0x10000000) {
                    *(int32_t *)(v0 + 4) = 0xfffffff;
                }
                t3 = v0 + 4;
                s2 = *(int32_t *)(t3 + 4);
                if ((uint32_t)s2 >= 0x10000000) {
                    *(int32_t *)(t3 + 4) = 0xfffffff;
                }
                s2 = *(int32_t *)(t3 + 8);
                if ((uint32_t)s2 >= 0x10000000) {
                    *(int32_t *)(t3 + 8) = 0xfffffff;
                }
                s8 += 3;
                v0 = t3 + 12;
                if (s8 >= (uint32_t)arg1) break;
                s3 = *v0;
            }
        }
    }

label_19e564:
    mode = (uint32_t)(unsigned char)arg5[0];
    if (mode == 6) {
        s1 = arg16 * 0x24 + arg6;
        base = 0x1ea2a4;
        
        val0 = *(uint16_t *)((char *)base + (s1 << 1));
        val3 = *(uint16_t *)((char *)base + ((s1 + 3) << 1));
        val6 = *(uint16_t *)((char *)base + ((s1 + 6) << 1));
        val9 = *(uint16_t *)((char *)base + ((s1 + 9) << 1));
        valC = *(uint16_t *)((char *)base + ((s1 + 0xc) << 1));
        valF = *(uint16_t *)((char *)base + ((s1 + 0xf) << 1));
        val12 = *(uint16_t *)((char *)base + ((s1 + 0x12) << 1));
        val15 = *(uint16_t *)((char *)base + ((s1 + 0x15) << 1));
        val18 = *(uint16_t *)((char *)base + ((s1 + 0x18) << 1));
        val1B = *(uint16_t *)((char *)base + ((s1 + 0x1b) << 1));
        val1E = *(uint16_t *)((char *)base + ((s1 + 0x1e) << 1));
        val21 = *(uint16_t *)((char *)base + ((s1 + 0x21) << 1));

        mul0 = val0 * arg2;
        mul3 = val3 * arg2;
        mul6 = val6 * arg2;
        mul9 = val9 * arg2;
        mulC = valC * arg2;
        mulF = valF * arg2;
        mul12 = val12 * arg2;
        mul15 = val15 * arg2;
        mul18 = val18 * arg2;
        mul1B = val1B * arg2;
        mul1E = val1E * arg2;
        mul21 = val21 * arg2;

        hi0 = (int32_t)((uint64_t)mul0 * 0x51eb851fULL >> 32) >> 10;
        t2 = (int16_t)hi0;
        if (t2 < 4) t2 = 4;
        *(int16_t *)((char *)arg3 + 0x92e) = -t2;

        hi3 = (int32_t)((uint64_t)mul3 * 0x51eb851fULL >> 32) >> 10;
        s2_val = (int16_t)hi3;
        if (s2_val < 4) s2_val = 4;
        *(int16_t *)((char *)arg3 + 0x930) = -s2_val;

        hi6 = (int32_t)((uint64_t)mul6 * 0x51eb851fULL >> 32) >> 10;
        t5_val = (int16_t)hi6;
        if (t5_val < 4) t5_val = 4;
        *(int16_t *)((char *)arg3 + 0x932) = -t5_val;

        hi9 = (int32_t)((uint64_t)mul9 * 0x51eb851fULL >> 32) >> 10;
        t9_val = (int16_t)hi9;
        if (t9_val < 4) t9_val = 4;
        *(int16_t *)((char *)arg3 + 0x934) = t9_val;

        hiC = (int32_t)((uint64_t)mulC * 0x51eb851fULL >> 32) >> 10;
        a3_val = (int16_t)hiC;
        if (a3_val < 4) a3_val = 4;
        *(int16_t *)((char *)arg3 + 0x936) = a3_val;

        hiF = (int32_t)((uint64_t)mulF * 0x51eb851fULL >> 32) >> 10;
        s2_val2 = (int16_t)hiF;
        if (s2_val2 < 4) s2_val2 = 4;
        *(int16_t *)((char *)arg3 + 0x938) = s2_val2;

        hi12 = (int32_t)((uint64_t)mul12 * 0x51eb851fULL >> 32) >> 10;
        fp_val = (int16_t)hi12;
        if (fp_val < 4) fp_val = 4;
        *(int16_t *)((char *)arg3 + 0x93a) = fp_val;

        hi15 = (int32_t)((uint64_t)mul15 * 0x51eb851fULL >> 32) >> 10;
        ra_val = (int16_t)hi15;
        if (ra_val < 4) ra_val = 4;
        *(int16_t *)((char *)arg3 + 0x93c) = ra_val;

        hi18 = (int32_t)((uint64_t)mul18 * 0x51eb851fULL >> 32) >> 10;
        t4_val = (int16_t)hi18;
        if (t4_val < 4) t4_val = 4;
        *(int16_t *)((char *)arg3 + 0x93e) = t4_val;

        hi1B = (int32_t)((uint64_t)mul1B * 0x51eb851fULL >> 32) >> 10;
        s5_val = (int16_t)hi1B;
        if (s5_val < 4) s5_val = 4;
        *(int16_t *)((char *)arg3 + 0x940) = s5_val;

        hi1E = (int32_t)((uint64_t)mul1E * 0x51eb851fULL >> 32) >> 10;
        a3_val2 = (int16_t)hi1E;
        if (a3_val2 < 4) a3_val2 = 4;
        *(int16_t *)((char *)arg3 + 0x942) = a3_val2;

        hi21 = (int32_t)((uint64_t)mul21 * 0x51eb851fULL >> 32) >> 10;
        s3_val = (int16_t)hi21;
        if (s3_val < 4) s3_val = 4;
        *(int16_t *)((char *)arg3 + 0x944) = s3_val;
    } else if (mode == 7) {
        s1 = arg16 * 0x24 + arg6;
        base = 0x1ea214;

        val0 = *(uint16_t *)((char *)base + (s1 << 1));
        val3 = *(uint16_t *)((char *)base + ((s1 + 3) << 1));
        val6 = *(uint16_t *)((char *)base + ((s1 + 6) << 1));
        val9 = *(uint16_t *)((char *)base + ((s1 + 9) << 1));
        valC = *(uint16_t *)((char *)base + ((s1 + 0xc) << 1));
        valF = *(uint16_t *)((char *)base + ((s1 + 0xf) << 1));
        val12 = *(uint16_t *)((char *)base + ((s1 + 0x12) << 1));
        val15 = *(uint16_t *)((char *)base + ((s1 + 0x15) << 1));
        val18 = *(uint16_t *)((char *)base + ((s1 + 0x18) << 1));
        val1B = *(uint16_t *)((char *)base + ((s1 + 0x1b) << 1));
        val1E = *(uint16_t *)((char *)base + ((s1 + 0x1e) << 1));
        val21 = *(uint16_t *)((char *)base + ((s1 + 0x21) << 1));

        mul0 = val0 * arg2;
        mul3 = val3 * arg2;
        mul6 = val6 * arg2;
        mul9 = val9 * arg2;
        mulC = valC * arg2;
        mulF = valF * arg2;
        mul12 = val12 * arg2;
        mul15 = val15 * arg2;
        mul18 = val18 * arg2;
        mul1B = val1B * arg2;
        mul1E = val1E * arg2;
        mul21 = val21 * arg2;

        t0_11 = arg4 / 100;
        a1_10 = t0_11 << 4;
        s3_11 = t0_11 << 2;
        t1_10 = t0_11 << 5;
        s5_11 = a1_10 - s3_11;
        s1_12 = t0_11 << 3;
        s2_12 = t0_11 << 1;

        a2_12 = (s3_11 + t0_11) >> 4;
        s1_13 = s1_12 >> 4;
        t0_12 = s2_12 >> 4;
        s2_13 = (s5_11 - t0_11) >> 4;
        t7_13 = (a1_10 - s2_12) >> 4;
        s5_13 = (a1_10 + t0_11) >> 4;
        s4_5 = (s3_11 + a1_10) >> 4;
        s3_13 = (t1_10 - s3_11 + t0_11) >> 4;
        s7_7 = (s3_11 + t1_10 - t0_11) >> 4;
        s0_11 = (t1_10 - s1_12 - t0_11) >> 4;
        t1_11 = t1_10 >> 4;
        t9_13 = ((s5_11 + t0_11) << 1) >> 4;

        hi15 = (int32_t)((uint64_t)mul0 * 0x51eb851fULL >> 32) >> 9;
        t2_12 = hi15;
        if (t2_12 >= t0_12) t0_12 = t2_12;
        a2_13 = t0_12;
        if (a2_13 < 4) a2_13 = 4;
        *(int16_t *)((char *)arg3 + 0x916) = a2_13;

        hi1E = (int32_t)((uint64_t)mul3 * 0x51eb851fULL >> 32) >> 9;
        t6_9 = hi1E;
        if (t6_9 >= a2_12) a2_12 = t6_9;
        a1_13 = a2_12;
        if (a1_13 < 4) a1_13 = 4;
        *(int16_t *)((char *)arg3 + 0x918) = a1_13;

        hi1E = (int32_t)((uint64_t)mul6 * 0x51eb851fULL >> 32) >> 9;
        t5_12 = hi1E;
        if (t5_12 >= s1_13) s1_13 = t5_12;
        s1_14 = s1_13;
        if (s1_14 < 4) s1_14 = 4;
        *(int16_t *)((char *)arg3 + 0x91a) = s1_14;

        a2_14 = mul9 / 1600;
        if (a2_14 >= s2_13) s2_13 = a2_14;
        s2_14 = s2_13;
        if (s2_14 < 4) s2_14 = 4;
        *(int16_t *)((char *)arg3 + 0x91c) = s2_14;

        t6_11 = mulC / 1600;
        if (t6_11 >= t7_13) t7_13 = t6_11;
        t7_14 = t7_13;
        if (t7_14 < 4) t7_14 = 4;
        *(int16_t *)((char *)arg3 + 0x91e) = t7_14;

        a3_11 = mulF / 1600;
        if (a3_11 >= s5_13) s5_13 = a3_11;
        s5_14 = s5_13;
        if (s5_14 < 4) s5_14 = 4;
        *(int16_t *)((char *)arg3 + 0x920) = s5_14;

        a2_15 = mul12 / 1600;
        if (a2_15 >= s4_5) s4_5 = a2_15;
        s2_15 = s4_5;
        if (s2_15 < 4) s2_15 = 4;
        *(int16_t *)((char *)arg3 + 0x922) = s2_15;

        ra_12 = mul15 / 1600;
        if (ra_12 >= s0_11) s0_11 = ra_12;
        s0_12 = s0_11;
        if (s0_12 < 4) s0_12 = 4;
        *(int16_t *)((char *)arg3 + 0x924) = s0_12;

        t5_14 = mul18 / 1600;
        if (t5_14 >= t9_13) t9_13 = t5_14;
        t9_14 = t9_13;
        if (t9_14 < 4) t9_14 = 4;
        *(int16_t *)((char *)arg3 + 0x926) = t9_14;

        t2_15 = mul1B / 1600;
        if (t2_15 >= s3_13) s3_13 = t2_15;
        s3_14 = s3_13;
        if (s3_14 < 4) s3_14 = 4;
        *(int16_t *)((char *)arg3 + 0x928) = s3_14;

        s4_6 = mul1E / 1600;
        if (s4_6 >= t1_11) t1_11 = s4_6;
        t1_12 = t1_11;
        if (t1_12 < 4) t1_12 = 4;
        *(int16_t *)((char *)arg3 + 0x92a) = t1_12;

        fp_14 = mul21 / 1600;
        if (fp_14 >= s7_7) s7_7 = fp_14;
        t6_13 = s7_7;
        if (t6_13 < 4) t6_13 = 4;
        *(int16_t *)((char *)arg3 + 0x92c) = t6_13;
    }
}
