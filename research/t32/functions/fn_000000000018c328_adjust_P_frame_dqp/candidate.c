int adjust_P_frame_dqp(void *arg1, void *arg2, float arg3, float arg4, int arg5, int arg6, char arg7)
{
    int s4_3 = 0;
    int s2 = (int8_t)((char *)arg1)[0x4d];
    int s0 = arg5;
    int s5 = arg6;
    int s3 = (int8_t)arg7;
    int v1;
    int t0;
    int a1;
    int a0;
    int a2;
    int t1;
    int s4;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int s6;
    int ra;
    int v0;
    int t8;
    int t9;
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f20;
    float f21;
    double f8;
    double f10;
    double f0d;
    int result;

    if (s2 == 1) {
        int a0_5 = (int8_t)((char *)arg2)[0x94];
        if (a0_5 == s2) {
            uint64_t u = ((uint64_t)((s0 >> 30) | (s5 << 2)) << 32) | (uint32_t)(s0 << 2);
            uint64_t v = 5;
            uint64_t ret = __divdi3(u, v);
            s0 = (int32_t)ret;
            s5 = (int32_t)(ret >> 32);
        } else if (a0_5 == -1) {
            t0 = s0 >> 31;
            int s5_2 = s5 << 1;
            int s6_4 = t0 | s5_2;
            int s4_3 = s0 << 1;
            int t9_2 = s4_3 >> 30;
            int s0_2 = s0 << 3;
            int ra_2 = s6_4 << 2;
            int a0_8 = s0_2 - s4_3;
            int v0_5 = t9_2 | ra_2;
            int v1_5 = (s0_2 < a0_8) ? 1 : 0;
            int t1_3 = v0_5 - s6_4;
            int a1_7 = t1_3 - v1_5;
            uint64_t u = ((uint64_t)a1_7 << 32) | (uint32_t)a0_8;
            uint64_t v = 5;
            uint64_t ret = __divdi3(u, v);
            s0 = (int32_t)ret;
            s5 = (int32_t)(ret >> 32);
        }

        if (s5 > 0) {
            t0 = s0 >> 31;
        } else if (s5 == 0) {
            t0 = s0 >> 31;
            if (s0 == 0) {
                s0 = 1;
                s5 = 0;
                t0 = s0 >> 31;
            }
        } else {
            s0 = 1;
            s5 = 0;
            t0 = s0 >> 31;
        }

        a1 = s5 << 1;
        a0 = s0 << 1;
        t4 = t0 | a1;
        s4 = *(int32_t *)((char *)arg2 + 0x4c);
        t5 = s0 << 4;
        t7 = a0 + t5;
        t8 = (t7 < a0) ? 1 : 0;
        a2 = a0 >> 29;
        t6 = a2 | (t4 << 3);
        s6 = t4 + t6;
        ra = t8 + s6;
        s6 = *(int32_t *)((char *)arg2 + 0x48);

        if (ra < s4) {
            v1 = 15;
            goto check_s2_2;
        }

        if (s4 != ra || t7 >= s6) {
            t1 = t0 | a1;
            goto compute_div;
        }

        v1 = 15;
        goto check_s2_2;
    }

    if (s5 > 0) {
        t0 = s0 >> 31;
    } else if (s5 != 0) {
        s0 = 1;
        s5 = 0;
        t0 = s0 >> 31;
    } else {
        t0 = s0 >> 31;
        if (s0 == 0) {
            s0 = 1;
            s5 = 0;
            t0 = s0 >> 31;
        }
    }

    a1 = s5 << 1;
    a0 = s0 << 1;
    a2 = t0 | a1;
    s4 = *(int32_t *)((char *)arg2 + 0x4c);
    t1 = s0 << 4;
    t3 = a0 + t1;
    t4 = (t3 < a0) ? 1 : 0;
    t2 = (a0 >> 29) | (a2 << 3);
    t5 = a2 + t2;
    t6 = t4 + t5;
    s6 = *(int32_t *)((char *)arg2 + 0x48);

    if (t6 >= s4) {
        if (s4 != t6) {
            t1 = t0 | a1;
            goto compute_div;
        }
        t8 = t3 < s6;
        if (t8 == 0) {
            t1 = t0 | a1;
            goto compute_div;
        }
        v1 = 15;
        goto check_s2_2;
    }

    v1 = 15;

check_s2_2:
    if (s2 != 2) {
        return (int8_t)v1;
    }

    int s2_1 = (int8_t)((char *)arg2)[0x94];
    if (s2_1 == 1) {
        if (v1 >= 0) {
            result = (int8_t)v1;
        } else {
            result = 0;
            if (v1 < -2) {
                result = (int8_t)(v1 + 1);
            }
        }
    } else if (s2_1 != -1) {
        result = (int8_t)v1;
    } else {
        if (v1 <= 0) {
            result = (int8_t)v1;
        } else {
            result = 0;
            if (v1 >= 3) {
                result = (int8_t)(v1 - 1);
            }
        }
    }
    return result;

compute_div:
    t3 = s0 << 3;
    a0 = t3 - a0;
    t2 = t1 << 2;
    t0 = (a0 >> 30) | t2;
    t4 = (t3 < a0) ? 1 : 0;
    t1 = t0 - t1;
    a1 = t1 - t4;
    uint64_t u = ((uint64_t)a1 << 32) | (uint32_t)a0;
    uint64_t v = 5;
    uint64_t ret = __divdi3(u, v);
    v0 = (int32_t)ret;
    v1 = (int32_t)(ret >> 32);

    if (v1 < s4 || (v1 == s4 && v0 < s6)) {
        uint64_t u_s6_s4 = ((uint64_t)s4 << 32) | (uint32_t)s6;
        f21 = __floatdisf(u_s6_s4);
        uint64_t u_s0_s5 = ((uint64_t)s5 << 32) | (uint32_t)s0;
        f0 = __floatdisf(u_s0_s5);
        f6 = f21 / f0;
        f8 = (double)f6;
        f10 = *(double *)((char *)0 + 0x1e9c60);
        f0d = f8 - f10;
        v1 = (int)f0d + 1;
    } else {
        uint64_t u_s6_s4 = ((uint64_t)s4 << 32) | (uint32_t)s6;
        f0 = __floatdisf(u_s6_s4);
        uint64_t u_s0_s5 = ((uint64_t)s5 << 32) | (uint32_t)s0;
        f20 = __floatdisf(u_s0_s5);
        float *base = (float *)((char *)0 + s3 * 12 + 0x1e9c60);
        f1 = base[0];
        f2 = f20 * f1;
        if (f0 < f2) {
            v1 = 15;
        } else {
            f3 = base[1];
            f4 = f20 * f3;
            if (f0 < f4) {
                v1 = -2;
            } else {
                f5 = base[2];
                f0 = f20 * f5;
                if (f0 < f0) {
                    v1 = -1;
                } else {
                    v1 = -3;
                }
            }
        }
    }
    goto check_s2_2;
}
