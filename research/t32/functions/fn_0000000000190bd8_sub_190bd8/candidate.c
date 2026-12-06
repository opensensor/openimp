int64_t sub_190bd8(void* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, int32_t arg16, int32_t arg17, int32_t arg18, int32_t arg19, int32_t arg20)
{
    uint32_t ra = *(uint32_t *)((char *)arg1 + 0x270);
    uint32_t s6 = *(uint32_t *)((char *)arg1 + 0x274);
    uint32_t t5 = s6 * arg5;
    uint32_t lo, hi;
    __asm__ volatile("multu %2, %3\n\tmflo %0\n\tmfhi %1" : "=r"(lo), "=r"(hi) : "r"(ra), "r"(arg5));
    uint32_t t7 = lo - arg7;
    uint32_t v1 = lo < t7 ? 1 : 0;
    uint32_t a3 = t7 - arg19;
    uint32_t t4 = ra * arg6;
    uint32_t ra_carry = t7 < a3 ? 1 : 0;
    uint32_t a2 = t4 + t5;
    uint32_t t2 = a2 + hi;
    uint32_t t1 = t2 - arg8;
    uint32_t s6_1 = t1 - v1;
    uint32_t t5_1 = s6_1 - arg20;
    uint32_t t4_1 = a3 - arg17;
    uint32_t v0_1 = t5_1 - ra_carry;
    uint32_t a1_1 = a3 < t4_1 ? 1 : 0;
    uint32_t t2_1 = v0_1 - arg18;
    uint32_t t7_1 = t4_1 - arg15;
    uint32_t t9_1 = t2_1 - a1_1;
    uint32_t t1_1 = t4_1 < t7_1 ? 1 : 0;
    uint32_t t0_1 = t9_1 - arg16;
    uint32_t s6_2 = t7_1 - arg13;
    uint32_t ra_1 = t0_1 - t1_1;
    uint32_t t6_2 = ra_1 - arg14;
    uint32_t t5_2 = t7_1 < s6_2 ? 1 : 0;
    uint32_t a0_3 = s6_2 - arg11;
    uint32_t v0_2 = t6_2 - t5_2;
    uint32_t a2_2 = s6_2 < a0_3 ? 1 : 0;
    uint32_t t2_2 = v0_2 - arg12;
    uint32_t a1_3 = t2_2 - a2_2;

    if (a1_3 <= 0) {
        if (a1_3 != 0) {
            a0_3 = 1;
            a1_3 = 0;
        } else if (a0_3 == 0) {
            a0_3 = 1;
            a1_3 = 0;
        }
    }

    uint64_t u = ((uint64_t)a1_3 << 32) | a0_3;
    uint64_t v = ((uint64_t)arg10 << 32) | arg9;
    uint64_t retvar = __divdi3(u, v);
    uint32_t v0_3 = (uint32_t)retvar;
    uint32_t v1_2 = (uint32_t)(retvar >> 32);

    uint32_t t8 = arg2;
    uint32_t s6_3 = t8;
    uint32_t arg_28 = t1;

    if ((int32_t)t8 < (int32_t)v1_2) {
        arg_28 = v0_3;
        s6_3 = v1_2;
    } else if (v1_2 == t8) {
        if (t1 >= v0_3) {
            goto skip_update;
        }
        arg_28 = v0_3;
        s6_3 = v1_2;
    }
skip_update:

    double (*fn1)(void) = *(double (**)(void))((char *)arg3 - 0x7fa0);
    double f0 = fn1();
    
    double (*fn2)(uint32_t, uint32_t) = *(double (**)(uint32_t, uint32_t))((char *)arg3 - 0x7fa0);
    double f0_1 = fn2(arg_28, s6_3);

    uint32_t v1_3 = *(uint32_t *)((char *)arg3 - 0x7fd4);
    double f8 = *(double *)((char *)v1_3 - 0x62c8);
    double f10 = f0_1 * f8;

    if (f0 < f10) {
        double (*fn3)(double) = *(double (**)(double))((char *)arg3 - 0x7f94);
        fn3(f10);
    }

    return ((int64_t)v1_2 << 32) | v0_3;
}
