int32_t sub_fc11c(int32_t arg1, int16_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, int32_t arg11, int32_t arg12, float arg13, float arg14, float arg15, float arg16, int32_t arg17, float arg18, int32_t arg19, void* arg20, int32_t arg21, void* arg22, int32_t arg23, int32_t arg24, int32_t arg25, int32_t arg26, int32_t arg27, int32_t arg28, int32_t arg29, int32_t arg30, int32_t arg31, int32_t arg32, int32_t arg33, int64_t arg34, int64_t arg35, int64_t arg36, int64_t arg37, int64_t arg38)
{
    int32_t s0 = arg3;
    int32_t s1 = arg4;
    int32_t s2 = arg5;
    int32_t s3 = arg6;
    int32_t s4 = arg7;
    int32_t s5 = arg8;
    int32_t s7 = arg9;
    int32_t s8 = arg10;
    int32_t v0 = arg2;
    int32_t v1;
    int32_t a0, a1, a2, a3;
    int32_t hi, lo;
    int32_t hi2, lo2;
    int32_t t0;
    float f0, f1, f2;
    float f24, f26, f28, f30;
    float f20, f22;
    int32_t local_30 = arg19;
    void* local_34 = arg20;
    int32_t local_38 = arg21;
    void* local_44 = arg22;
    int32_t local_48 = arg23;
    int32_t local_4c = arg24;

    f0 = (float)arg12;
    f0 = (float)(int32_t)f0;
    v1 = (int32_t)f0;
    a0 = arg1 << 4;
    v1 = v1 + a0;
    v1 = v1 & 0xffff;

    hi = s0 % s1;
    lo = s0 / s1;
    hi2 = s2 % s1;
    lo2 = s2 / s1;

    if (hi == 0 && hi2 == 0) {
        a2 = local_30 * lo2;
        a2 = a2 << 2;
        t0 = (int32_t)local_34 + a2;
        a2 = lo << 2;
        a2 = t0 + a2;
        *(int16_t *)a2 = v0;
        *(int16_t *)(a2 + 2) = v1;
    }

    if (s3 != 0 && s7 == s2 && hi == 0) {
        a3 = lo << 2;
        a3 = (int32_t)local_44 + a3;
        *(int16_t *)a3 = v0;
        *(int16_t *)(a3 + 2) = v1;
    }

    if (s5 != 0 && s8 == s0) {
        hi2 = s2 % s1;
        lo2 = s2 / s1;
        if (hi2 == 0) {
            a0 = local_30 * lo2;
            a0 = a0 << 2;
            a0 = (int32_t)local_34 + a0;
            a1 = a0 + local_48;
            a0 = a0 + local_4c;
            *(int16_t *)a1 = v0;
            *(int16_t *)a0 = v1;
        }
    }

    s0 = s0 + 1;
    if (s4 != s0) {
        f0 = (float)s0;
        f2 = (float)s0;
        f0 = f2 - arg14;
        f1 = f0 * f0;
        f1 = f1 + arg18;
        f0 = sqrtf(f1);
        if (f0 != f0) {
            f0 = sqrtf(f1);
        }
        f2 = arg15 * f0;
        f1 = arg16 / arg13;
        f1 = f1 * f2;
        f24 = (float)arg34;
        f26 = (float)arg35;
        f28 = (float)arg36;
        f30 = (float)arg37;
        f20 = (float)arg38;
        f22 = (float)arg38;
        
        if (f2 > 0.0f) {
             f0 = f0 - f24;
             f0 = (float)(int32_t)f0;
             v1 = (int32_t)f0;
             v1 = v1 | 0x80000000;
             f1 = f0 - f30;
             f1 = (float)(int32_t)f1;
             a0 = (int32_t)f1;
             a0 = a0 | 0x80000000;
             f2 = f2 - f26;
             f1 = (float)(int32_t)f2;
             a0 = (int32_t)f1;
             a0 = a0 | v0;
             f1 = f2 - f1;
             f1 = (float)(int32_t)f1;
             a1 = (int32_t)f1;
             a1 = a1 | a2;
             v0 = 0;
        } else {
             f0 = f28;
        }
    }

    v0 = local_38;
    s2 = s2 + 1;
    if (v0 != s2) {
        return 0;
    }
    
    return 0;
}
