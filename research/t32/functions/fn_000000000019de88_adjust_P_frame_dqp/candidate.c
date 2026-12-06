int32_t adjust_P_frame_dqp(void* arg1, void* arg2, float arg3, float arg4, int32_t arg5, int32_t arg6, char arg7)
{
    int32_t s2 = (int8_t)((char*)arg1)[0x4d];
    int32_t s0 = arg5;
    int32_t s5 = arg6;
    int32_t s3 = (int8_t)arg7;
    int32_t s4, s6, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, ra, v0, v1;
    int32_t a0, a1, a2, a3;
    uint64_t u, v, res;
    float f0, f1, f2, f3, f4, f5, f6, f20, f21;
    double d0, d1, d2;
    int32_t result;

    if (s2 == 1) {
        a0 = (int8_t)((char*)arg2)[0x94];
        if (a0 == 1) {
            s0 = (int32_t)(u / 5);
            s5 = (int32_t)((u / 5) >> 32);
        } else if (a0 == -1) {
            s6 = (s0 >> 31) | (s5 << 1);
            s4 = s0 << 1;
            s0 <<= 3;
            a0 = s0 - s4;
            u = ((uint64_t)((s4 >> 30) | (s6 << 2)) - s6 - (s0 < a0)) << 32 | (uint32_t)a0;
            s0 = (int32_t)(u / 5);
            s5 = (int32_t)((u / 5) >> 32);
        }
        if (s5 > 0) {
            t0 = (uint32_t)s0 >> 31;
        } else if (s5 == 0) {
            t0 = (uint32_t)s0 >> 31;
            if (s0 == 0) { s0 = 1; s5 = 0; t0 = 0; }
        } else {
            s0 = 1; s5 = 0; t0 = 0;
        }
        a1 = s5 << 1;
        a0 = s0 << 1;
        t4 = t0 | a1;
        s4 = *(int32_t *)((char *)arg2 + 0x4c);
        t7 = a0 + (s0 << 4);
        ra = (t7 < a0) + t4 + ((a0 >> 29) | (t4 << 3));
        s6 = *(int32_t *)((char *)arg2 + 0x48);
        if (ra < s4) return 0xf;
        if (s4 != ra || (uint32_t)t7 >= (uint32_t)s6) return 0xf;
        return 0xf;
    }
    if (s5 > 0) {
        t0 = (uint32_t)s0 >> 31;
    } else if (s5 != 0) {
        s0 = 1; s5 = 0; t0 = 0;
    } else {
        t0 = (uint32_t)s0 >> 31;
        if (s0 == 0) { s0 = 1; s5 = 0; t0 = 0; }
    }
    a1 = s5 << 1;
    a0 = s0 << 1;
    a2 = t0 | a1;
    s4 = *(int32_t *)((char *)arg2 + 0x4c);
    t3 = a0 + (s0 << 4);
    t6 = (t3 < a0) + a2 + ((a0 >> 29) | (a2 << 3));
    s6 = *(int32_t *)((char *)arg2 + 0x48);
    if (t6 >= s4) {
        if (s4 != t6) {
            t1 = t0 | a1;
        } else {
            v1 = 0xf;
            if ((uint32_t)t3 >= (uint32_t)s6) t1 = t0 | a1;
            else goto label_19df74;
        }
label_19df74:
        t3 = s0 << 3;
        a0 = t3 - a0;
        u = ((uint64_t)((a0 >> 30) | (t1 << 2)) - t1 - (t3 < a0)) << 32 | (uint32_t)a0;
        res = u / 5;
        v1 = (int32_t)(res >> 32);
        if (v1 < s4 || (v1 == s4 && (uint32_t)res < (uint32_t)s6)) {
            v1 = (int32_t)(trunc((double)((float)(int64_t)(((uint64_t)s4 << 32) | (uint32_t)s6)) /
                                 (float)(int64_t)(((uint64_t)s5 << 32) | (uint32_t)s0)) - 0.17) + 1;
        } else {
            f0 = (float)(int64_t)(((uint64_t)s4 << 32) | (uint32_t)s6);
            f1 = (float)(int64_t)(((uint64_t)s5 << 32) | (uint32_t)s0);
            v1 = -3;
            if (!(f0 < f1 * *(float *)((char *)0x1ea4e8 + s3 * 0xc))) {
                v1 = -2;
                if (!(f0 < f1 * *(float *)((char *)0x1ea4f4 + s3 * 0xc)))
                    v1 = -1;
            }
        }
    } else {
        v1 = 0xf;
    }
    if (s2 != 2) return (int8_t)v1;
    s2 = *(int8_t *)((char *)arg2 + 0x94);
    if (s2 == 1) {
        if (v1 >= 0) result = (int8_t)v1;
        else {
            result = 0;
            if (v1 < -2) result = (int8_t)(v1 + 1);
        }
    } else if (s2 != -1) {
        result = (int8_t)v1;
    } else if (v1 <= 0) {
        result = (int8_t)v1;
    } else {
        result = 0;
        if (v1 >= 3) result = (int8_t)(v1 + 1);
    }
    return result;
}
