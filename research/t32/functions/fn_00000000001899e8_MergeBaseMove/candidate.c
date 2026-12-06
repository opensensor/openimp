void MergeBaseMove(void* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, void* arg6, int32_t arg7, void* arg8, int32_t arg9, int32_t arg10)
{
    int32_t s1 = arg5;
    void* s0 = arg8;
    int32_t s2 = arg5 - 1;
    int32_t s3 = arg3;
    int32_t s4 = arg7;
    int32_t s5 = 2 - 3;
    int32_t s6 = arg4 + 2;
    int32_t s7 = 0;
    int32_t s8 = arg9;
    int32_t t1 = 255;
    int32_t t3 = s5;
    int32_t t4 = 2;
    int32_t t5 = 0;
    int32_t t6 = arg4 - 1;
    void* t7 = arg6;
    int32_t t8 = arg10;
    int32_t t9 = t4 - 3;
    int32_t v0 = 0;
    int32_t v1 = 0;
    int32_t a1 = 0;
    int32_t a2 = 2;
    int32_t v0_limit = arg5 + 2;

    if (s1 <= 0) {
        return;
    }

    do {
        if (arg4 > 0) {
            t4 = 2;
            s5 = a2 - 3;
            s0 = (char*)arg8 + s7;

            do {
                t3 = s5;
                t1 = 255;
                t9 = t4 - 3;

                do {
                    int32_t t0 = (t3 < s1) ? 1 : 0;
                    v0 = t3;
                    if (t0 != 0) {
                        v0 = s2;
                    }
                    t0 = v0;
                    if (v0 < 0) {
                        t0 = 0;
                    }
                    t5 = s3 * t0;
                    v1 = t9;
                    int32_t t0_mul = s4 * t0;
                    int32_t v0_neg = (v1 < 0) ? 1 : 0;

                    do {
                        a1 = v1;
                        if (v0_neg != 0) {
                            a1 = 0;
                        }
                        v0 = a1;
                        int32_t a1_lt = (a1 < arg4) ? 1 : 0;
                        if (a1_lt == 0) {
                            v0 = t6;
                        }
                        a1 = (int32_t)arg1 + v0;
                        v0 = (int32_t)t7 + v0;
                        a1 = a1 + t5;
                        v0 = v0 + t0_mul;

                        uint8_t val_a1 = *(uint8_t*)a1;
                        uint8_t val_v0 = *(uint8_t*)v0;
                        v0 = (int32_t)val_a1 - (int32_t)val_v0;
                        a1 = (int32_t)v0 >> 31;
                        v0 = a1 ^ v0;
                        v0 = v0 - a1;
                        a1 = v0 & 0xff;
                        int32_t t2 = (v0 < t8) ? 1 : 0;

                        if (t2 != 0) {
                            t1 = 0;
                        } else {
                            int32_t a1_u = (t1 < a1) ? 1 : 0;
                            if (a1_u != 0) {
                                v0 = t1;
                            }
                            t1 = v0 & 0xff;
                        }

                        v1 = v1 + 1;
                        v0_neg = (v1 < 0) ? 1 : 0;
                    } while (t4 != v1);

                    t3 = t3 + 1;
                } while (a2 != t3);

                t4 = t4 + 1;
                *(uint8_t*)s0 = (uint8_t)t1;
                s0 = (char*)s0 + 1;
            } while (s6 != t4);
        }

        a2 = a2 + 1;
        s7 = s7 + s8;
    } while (a2 != v0_limit);
}
