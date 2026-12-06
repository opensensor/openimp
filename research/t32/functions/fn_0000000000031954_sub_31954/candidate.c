extern int32_t _gp;

int32_t sub_31954(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int16_t* arg6, int16_t* arg7, int32_t arg8, int16_t arg9, void* arg10, void* arg11, int32_t arg12, int16_t* arg13, int32_t arg14, int32_t arg15, int32_t arg16, int32_t arg17, int32_t arg18, int32_t arg19, int32_t arg20, int16_t arg21, int32_t arg22, int32_t arg23, int32_t arg24, int32_t arg25, int32_t arg26, int32_t arg27, int32_t arg28, int32_t arg29, int32_t arg30, int32_t arg31)
{
    double f0;
    float f3 = 0.0f;
    double f4 = 0.0;
    double f6 = 0.0;
    float f8 = 0.0f;
    int32_t v0;
    int32_t t9;
    int32_t t8;
    int32_t a0;
    int32_t a2;
    int32_t t0;
    int32_t t1;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t a3;
    int32_t v1;
    int32_t s2;
    int32_t s6;
    int32_t t8_val;
    int32_t t9_val;
    int32_t a0_cmp;
    int32_t f1_i;
    int32_t local_8;
    int32_t local_10;
    int32_t local_5c;
    void* entry_gp;

    t5 = (int32_t)arg10;
    t6 = (int32_t)arg11;
    t8 = (int32_t)arg13;
    t0 = (int32_t)arg6;
    t1 = (int32_t)arg7;
    s2 = arg8;
    t4 = arg9;
    t7 = arg12;
    a0 = arg1;
    a2 = arg3;
    v1 = arg5;

    while (1) {
        f0 = (double)arg15;
        v0 = (int32_t)f0 & 0xffff;
        t9 = t5 + v1;
        *(int16_t *)t8 = (int16_t)v0;
        *(int16_t *)t9 = (int16_t)v0;
        v0 = *(uint16_t *)t8;
        a3 = t6 + arg4;
        t8_val = arg1 & 0xffff;
        v0 = (t4 - v0) & 0xffff;
        v1 = t6 + arg5;
        a0_cmp = (arg1 < t7) ? 1 : 0;
        *(int16_t *)a3 = (int16_t)v0;
        t9_val = t8_val + 1;
        *(int16_t *)v1 = (int16_t)v0;
        *(int16_t *)t1 = (int16_t)t8_val;

        if (a0_cmp == 0) {
            a2 = arg3 + 1;
        if (a0_cmp == 0) {
            a2 = arg3 + 1;
            *(int16_t *)t0 = (int16_t)t8_val;
            t1 = t1 + 2;
            t0 = t0 + 2;
            if (a2 != s2) {
                goto loop_body;
            }
            goto end_loop;
        } else {
            a2 = arg3 + 1;
            *(int16_t *)t0 = (int16_t)t9_val;
            t1 = t1 + 2;
            t0 = t0 + 2;
            if (a2 == s2) {
                goto end_loop;
            }
        }

    loop_body:
        f0 = (float)a2;
        v1 = (a2 << 2) + 2;
        f0 = f0 * f3;
        a3 = v1 - 2;
        f1_i = (int32_t)f0;
        f0 = f0 - (float)f1_i;
        f0 = f0 * f8;
        f0 = f0 + f6;
        if (f4 > f0) {
            break;
        }
        t8 = t5 + a3;
        f0 = f0 - f4;
        v0 = (int32_t)f0 | t4;
        arg15 = v0;
        arg13 = (int16_t *)t8;
        arg1 = t8_val;
        arg12 = t7;
        arg3 = a2;

    }
}

end_loop:
    local_10 = arg16;
    if (local_10 <= 0) {
        return 0x1b0000;
    }

    entry_gp = (void *)&_gp;
    v0 = *(int32_t *)((char *)entry_gp - 32720);
    a0 = *(int32_t *)((char *)entry_gp - 32720);
    v1 = *(int32_t *)((char *)entry_gp - 32720);
    f4 = *(double *)((char *)v0 + 32336);
    local_5c = arg31;
    s2 = arg18;
    s6 = arg19;
    t6 = local_5c >> 1;
    a3 = arg17;
    local_8 = arg20;
    f3 = *(float *)((char *)a0 + 32324);
    f6 = *(double *)((char *)v1 + 32328);
    t5 = (uint16_t)arg21;

    return sub_31ac8(0x1b0000, arg2, 0, (uint32_t)t5, 0.0f, 16.0f, 0.0f, 0.0f, a3);
}
