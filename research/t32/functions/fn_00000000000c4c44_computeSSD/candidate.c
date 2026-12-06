int32_t computeSSD(char *arg1, char *arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t t0;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t s0;
    uint32_t s1;
    uint32_t s2;
    uint32_t s3;
    uint32_t s4;
    uint32_t s5;
    uint32_t s7;
    uint32_t s8;
    uintptr_t s6;
    uintptr_t ((char *)entry_gp);
    uintptr_t arg_0;
    uintptr_t arg_4;
    uint32_t var_18;
    uint32_t var_1c;
    uint32_t var_20;
    uint32_t var_24;
    uint32_t var_28;
    uint32_t var_2c;
    uint32_t var_30;
    uint32_t var_34;
    uint32_t var_38;
    uint32_t var_3c;
    uint32_t var_40;
    uint32_t var_44;
    uint32_t var_48;
    uint32_t var_4c;
    uint32_t var_50;
    uint32_t i_1;
    uint32_t i_2;
    uint32_t i_4;
    uint32_t i_6;
    uint32_t i_7;
    uint32_t i_8;
    uint32_t i_9;
    uint32_t i_10;
    uint32_t i_11;
    uint32_t i_12;
    uint32_t i_13;
    uint32_t i_14;
    uint32_t s1_1;
    uint32_t s1_2;
    uint32_t s1_3;
    uint32_t s1_4;
    uint32_t s3_1;
    uint32_t s3_2;
    uint32_t s3_3;
    uint32_t s3_4;
    uint32_t s5_2;
    uint32_t s5_3;
    uint32_t s5_4;
    uint32_t s5_5;
    uint32_t s7_2;
    uint32_t s4_1;
    uint32_t s5_1;
    uint32_t v0_16;
    uint32_t v0_18;
    uint32_t v0_19;
    uint32_t v0_22;
    uint32_t v0_26;
    uint32_t v0_33;
    uint32_t v0_36;
    uint32_t v0_40;
    uint32_t v0_46;
    uint32_t v0_54;
    uint32_t v0_58;
    uint32_t v0_62;
    uint32_t v1_6;
    uint32_t v1_9;
    uint32_t a0_1;
    uint32_t a0_3;
    uint32_t a0_11;
    uint32_t a0_14;
    uint32_t a1_7;
    uint32_t s2_1;
    uint32_t s2_2;
    uint32_t s2_3;
    uint32_t fp_2;
    uint32_t got_684;
    uint32_t got_774;
    uint32_t got_864;
    uint32_t got_954;
    uint32_t got_a44;
    int32_t (*fn_684)(void *, int32_t, void *, int32_t, void *);
    int32_t (*fn_774)(void *, int32_t, void *, int32_t, void *);
    int32_t (*fn_864)(void *, int32_t, void *, int32_t, void *);
    int32_t (*fn_954)(void *, int32_t, void *, int32_t, void *);
    int32_t (*fn_a44)(void *, int32_t, void *, int32_t, void *);

    ((char *)entry_gp) = (uintptr_t)&((char *)entry_gp);
    s6 = *(uint32_t *)((char *)((char *)entry_gp) - 27888);
    got_684 = 1668;
    got_774 = 1908;
    got_864 = 2148;
    got_954 = 2388;
    got_a44 = 2628;
    fn_684 = (int32_t (*)(void *, int32_t, void *, int32_t, void *))((char *)s6 + got_684);
    fn_774 = (int32_t (*)(void *, int32_t, void *, int32_t, void *))((char *)s6 + got_774);
    fn_864 = (int32_t (*)(void *, int32_t, void *, int32_t, void *))((char *)s6 + got_864);
    fn_954 = (int32_t (*)(void *, int32_t, void *, int32_t, void *))((char *)s6 + got_954);
    fn_a44 = (int32_t (*)(void *, int32_t, void *, int32_t, void *))((char *)s6 + got_a44);

    v1 = (uint32_t)arg5;
    v0 = (uint32_t)arg4 | v1;
    v0 = v0 & 3u;
    arg_0 = (uintptr_t)arg1;
    arg_4 = (uintptr_t)arg2;
    s5 = (uint32_t)arg3;

    if (v0 != 0) {
        if (v1 == 0) {
            return 0;
        }

        t1 = 0;
        s7 = 0;
        s8 = 0;
        t0 = (uint32_t)arg_0;
        t2 = (uint32_t)arg_4;
        t3 = (uint32_t)arg4;
        t4 = v1;

        while (t4 != t1) {
            if (t3 != 0) {
                a0 = t0;
                a1 = t2;
                a3 = t0 + t3;

                do {
                    v1 = *(uint8_t *)((char *)a0 + 0);
                    v0 = *(uint8_t *)((char *)a1 + 0);
                    a0 = a0 + 1;
                    a1 = a1 + 1;
                    v0 = v1 - v0;
                    v0 = v0 * v0;
                    v1 = s7 + v0;
                    v0 = (int32_t)v0 >> 31;
                    a2 = v1 < s7 ? 1u : 0u;
                    v0 = s8 + v0;
                    s7 = v1;
                    s8 = a2 + v0;
                } while (a3 != a0);
            }

            t1 = t1 + 1;
            t0 = t0 + s5;
            t2 = t2 + s5;
        }

        return (int32_t)s7;
    }

    v0 = (uint32_t)arg5;
    if (v0 == 0) {
        return 0;
    }

    var_48 = s5 << 5;
    var_40 = s5 << 4;
    var_44 = s5 << 3;
    var_24 = 4;
    var_38 = s5 & 15u;
    var_34 = s5 & 31u;
    v0 = (uint32_t)arg4;
    s8 = 0;
    s7 = 0;
    v0 = v0 < 64u ? 1u : 0u;
    s1 = s5 << 2;
    s4 = s8;
    var_28 = 0;
    s8 = s5;
    var_2c = v0;
    s5 = s7;
    i_2 = 4;

    while (1) {
        v0 = var_24;
        v1 = (uint32_t)arg5;
        s0 = v0 + 2;
        v0 = 1;
        s0 = v0 << (s0 & 31u);
        v0 = var_28;
}
}
