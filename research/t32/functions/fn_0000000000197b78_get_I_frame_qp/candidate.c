int32_t get_I_frame_qp(int32_t *arg1, void *arg2, char *arg3, void *arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15)
{
    int32_t v0 = *(int32_t *)(arg3 + 0x14);
    int32_t s5 = (int32_t)arg3;
    int32_t s4 = (int32_t)arg1;
    int32_t s1 = (int32_t)arg2;
    int32_t fp = (int32_t)arg4;
    int64_t var_8 = ((int64_t)arg15 << 32) | (uint32_t)arg14;

    if (v0 == 0) {
        int32_t s6 = *(int32_t *)(arg3 + 0x360);
        int32_t s0 = *(int32_t *)(arg3 + 0x358);
        int32_t t8 = *(int32_t *)(arg3 + 0x364);
        int32_t t3 = s6 << 2;
        int32_t ra = s6 << 6;
        int32_t t2 = ra - t3;
        int32_t s2 = (int32_t)s0 >> 31;
        int32_t t6 = t8 << 2;
        int32_t v0_1 = s6 >> 30;
        int32_t a2 = v0_1 | t6;
        int32_t a0 = t3 >> 28;
        int32_t t1 = a2 << 4;
        int32_t t5 = a0 | t1;
        int32_t t7 = (ra < t2) ? 1 : 0;
        int32_t v1 = t5 - a2;
        int32_t t4 = v1 - t7;

        *(uint8_t *)(s5 + 0x111) = 52;
        *(uint8_t *)(s5 + 0xdc) = 0xff;
        *(uint8_t *)(s5 + 0x110) = 0;

        int64_t lo1 = (int64_t)s2 * t2;
        int64_t lo2 = lo1 + (int64_t)t4 * s0;
        uint64_t mulu1 = (uint64_t)t2 * (uint32_t)s0;
        int64_t u = (int64_t)(mulu1 & 0xFFFFFFFF) + (lo2 >> 32);
        int64_t v = 100;
        uint64_t div_res = __divdi3(u, v);
        *(int32_t *)(s5 + 0x80) = (int32_t)div_res;
        *(int32_t *)(s5 + 0x84) = (int32_t)(div_res >> 32);

        int32_t s6_1 = *(int32_t *)(s1 + 0x10);
        int32_t a3_1 = *(int32_t *)(s5 + 0x2e4);
        int32_t t8_2 = *(int32_t *)(s5 + 0x2e0);
        int32_t t3_1 = (int32_t)s6_1 >> 31;

        int64_t lo4 = (int64_t)a3_1 * s6_1;
        int64_t lo5 = lo4 + (int64_t)t8_2 * t3_1;
        uint64_t mulu2 = (uint64_t)t8_2 * (uint32_t)s6_1;
        int32_t v0_3 = (int32_t)mulu2;
        int32_t t6_2 = (int32_t)(mulu2 >> 32);
        int32_t t1_1 = (int32_t)lo5 + t6_2;
        int32_t s2_1 = s2 * v0_3;
        uint64_t mulu3 = (uint64_t)v0_3 * (uint32_t)s0;
        int32_t t5_1 = (int32_t)(mulu3 >> 32);
        int32_t t7_2 = s0 * t1_1;
        int32_t v1_2 = t7_2 + s2_1;
        int32_t a1_2 = v1_2 + t5_1;
        int64_t u_1 = ((int64_t)a1_2 << 32) | (uint32_t)(int32_t)mulu3;
        int64_t v_1 = 100;
        uint64_t div_res_1 = __divdi3(u_1, v_1);
        *(int32_t *)(s5 + 0x88) = (int32_t)div_res_1;
        *(int32_t *)(s5 + 0x8c) = (int32_t)(div_res_1 >> 32);

        int32_t result = (int8_t)*(uint8_t *)(s4 + 5);
        if (result == -1) {
            if ((int8_t)*(uint8_t *)(s1 + 0x54) == 0) {
                return get_refer_qp_mode0_isra_60((void *)s4, (void *)(s1 + 8), (int32_t)arg14, (void *)(fp + 8));
            }
            int32_t var_a4_1 = *(int32_t *)(fp + 0xc);
            result = get_refer_qp_mode1_isra_61((void *)s4, *(int32_t *)(s1 + 8), s0, *(int32_t *)(fp + 8));
        }
        return result;
    }

    int32_t v1 = *(int32_t *)arg1;
    int32_t s0 = 1;
    int32_t s2 = *(int32_t *)(v1 + 0xc);

    if (s2 == 1) {
        int32_t t5_3 = *(int32_t *)(arg3 + 0x358);
        int32_t t7_6 = *(int32_t *)(arg3 + 0x364);
        int32_t s2_5 = *(int32_t *)(arg3 + 0x360);
        int32_t v1_10 = (int32_t)t5_3 >> 31;
        int64_t lo13 = (int64_t)t7_6 * t5_3;
        int32_t a1_8 = *(int32_t *)(arg3 + 0x68);
        int64_t lo14 = lo13 + (int64_t)s2_5 * v1_10;
        uint64_t mulu15 = (uint64_t)s2_5 * (uint32_t)t5_3;
        int32_t t0_4 = (int32_t)lo14 + (int32_t)(mulu15 >> 32);
        *(int32_t *)(s5 + 0x84) = t0_4;
        *(int32_t *)(s5 + 0x80) = (int32_t)mulu15;
        *(int32_t *)(s5 + 0x88) = (int32_t)mulu15;
        *(int32_t *)(s5 + 0x8c) = t0_4;
        int32_t v0_11 = get_iratio_idqp_isra_24((int32_t *)(s5 + 0xa0), a1_8, 100, var_8, var_8);
        return (int8_t)(*(uint8_t *)(s5 + 0x58) + v0_11);
    }

    void *a3_3 = *(void **)(fp + 0x20);
    int32_t v0_5 = decide_Iqp_proportion_isra_62(arg1, arg2, arg3, a3_3);
    int32_t a0_3 = (int8_t)*(uint8_t *)(s5 + 0x94);
    float f0;

    if (a0_3 == 1) {
        int64_t u_6 = *(int64_t *)(s5 + 0x48);
        double retvar_9 = __floatdidf(u_6);
        f0 = (float)retvar_9 * 4.2439915809424133e-315f;
        f0 = (float)(int32_t)f0;
    } else if (a0_3 == -1) {
        int64_t u_5 = *(int64_t *)(s5 + 0x48);
        double retvar_7 = __floatdidf(u_5);
        f0 = (float)retvar_7 * 1.2731974747767896e-314f;
        f0 = (float)(int32_t)f0;
    } else {
        f0 = *(float *)(s5 + 0x48);
    }

    int32_t t1_2 = *(int32_t *)(s5 + 0x5c);
    int32_t s3 = t1_2 & 0xff;
    int32_t s0_1 = (int8_t)t1_2;

    if ((int8_t)*(uint8_t *)(s5 + 0x7a) == 0) {
        int32_t s6_2 = *(int32_t *)(s5 + 0x360);
        int32_t t8_3 = *(int32_t *)(s5 + 0x358);
        float f20_1 = (float)f0;
        int32_t t7 = 100 - v0_5;
        int32_t s7 = (int32_t)t7 >> 31;
        int64_t lo9 = (int64_t)*(int32_t *)(s5 + 0x364) * t7;
        int64_t lo9_final = lo9 + (int64_t)s6_2 * s7;
        uint64_t mulu10 = (uint64_t)s6_2 * (uint32_t)t7;
        int32_t s2_3 = (int32_t)lo9_final + (int32_t)(mulu10 >> 32);
        int32_t ra = (int32_t)t8_3 >> 31;
        uint64_t mulu11 = (uint64_t)(int32_t)mulu10 * (uint32_t)t8_3;
        int32_t t2 = (int32_t)(mulu11 >> 32);
        int32_t a0 = ra * (int32_t)mulu10;
        int32_t a1 = t8_3 * s2_3;
        int32_t t0 = a1 + a0;
        int32_t t3 = t0 + t2;
        int64_t u_2 = ((int64_t)t3 << 32) | (uint32_t)(int32_t)mulu11;
        int64_t v_2 = s2 - 1;
        uint64_t div_res_3 = __divdi3(u_2, v_2);
        uint64_t div_res_5 = __divdi3(div_res_3, 100);
        float f0_1 = __floatdisf(div_res_5);

        float f_const_02 = 0.2f;
        float f_const_05 = 0.5f;
        float f_const_10 = 1.0f;
        float f_const_20 = 2.0f;
        float f_const_30 = 3.0f;
        float f_const_40 = 4.0f;

        if (f20_1 < f0_1 * f_const_02) {
            s0_1 = s3 - 3;
        } else if (f20_1 < f0_1 * f_const_05) {
            s0_1 = s3 - 2;
        } else if (f20_1 < f0_1 * f_const_10) {
            s0_1 = s3 - 1;
        } else if (f20_1 < f0_1 * f_const_20) {
            s0_1 = s3;
        } else if (f20_1 < f0_1 * f_const_30) {
            s0_1 = s3 + 1;
        } else if (f20_1 < f0_1 * f_const_40) {
            s0_1 = s3 + 2;
        } else {
            s0_1 = s3 + 3;
        }
    }

    int32_t v1_8 = *(int32_t *)(s5 + 0xa0);
    if ((int8_t)*(uint8_t *)(s5 + 0x96) != 0) {
        int32_t s3_new = (s0_1 << 1) - s3;
        s0_1 = (int8_t)s3_new;
    }

    int32_t s2_4 = *(int32_t *)(s5 + 0xa4);
    if (s2_4 <= 0) {
        if (s2_4 == 0) {
            return 0;
        }
}
}
