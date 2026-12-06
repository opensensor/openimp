extern unsigned char data_1b0000[];
void *c_resize_c(char *arg1, uint32_t *arg2, void *arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, char arg16, int32_t arg17, int32_t arg18, int32_t arg19, int16_t *arg20)
{
    int i = 0;
    int32_t t5 = (int32_t)arg3 << 1;
    int32_t v0 = arg17;
    int32_t lo = v0 / t5;
    char *src = arg1;
    int32_t dst_stride = arg4;
    int32_t dst_width = (int32_t)arg3;
    int32_t src_stride = arg14;
    int32_t src_height = arg15;
    int32_t a0 = dst_stride - lo;
    int32_t result_1 = dst_width;
    int32_t arg_c = dst_stride;

    if (arg16 != 0) {
        src = src + arg17;
        arg_c = arg19;
        result_1 = arg18;
    }

    if (result_1 == src_stride && arg_c == src_height) {
        if (arg_c > 0) {
            int32_t v0_33 = (result_1 - 5) >> 2;
            int32_t v1_20;
            char *v1_19 = src;
            char *i = (char *)arg2 + 1;
            char *end = (char *)arg2 + (v0_33 << 2) + 5;

            if (result_1 - 4 <= 0) {
                v1_20 = 0;
            } else {
                do {
                    char a0_12 = *v1_19;
                    i += 4;
                    v1_19 += 4;
                    *(i - 5) = a0_12;
                    *(i - 4) = *(v1_19 - 3);
                    *(i - 3) = *(v1_19 - 2);
                    *(i - 2) = *(v1_19 - 1);
                } while (i != end);
                v1_20 = (v0_33 + 1) << 2;
            }

            if (v1_20 < result_1) {
                char *v0_36 = src + v1_20;
                *(char *)((char *)arg2 + v1_20) = *v0_36;
                if (src + result_1 != v0_36 + 1) {
                    goto loop_tail;
                }
            }

            if (arg_c != 1) {
                goto loop_tail;
            }
loop_tail:
            ;
        }

        int32_t t2_9 = arg_c >> 1;
        int32_t result = result_1;

        if (t2_9 <= 0) {
            return (void *)result;
        }

        char *a3_12 = src + ((int32_t)arg3 * a0);
        int32_t v0_40 = (result_1 - 5) >> 2;
        char *s7_2 = (char *)arg2 + result * arg_c;
        int32_t t1_10 = (v0_40 + 1) << 2;
        char *v0_42 = s7_2 + 1;
        int32_t v1_27;
        char *v1_26 = a3_12;
        char *arg3_local = s7_2 + (v0_40 << 2) + 5;

        if (result_1 - 4 <= 0) {
            v1_27 = 0;
        } else {
            do {
                char a0_17 = *v1_26;
                v0_42 += 4;
                v1_26 += 4;
                *(v0_42 - 5) = a0_17;
                *(v0_42 - 4) = *(v1_26 - 3);
                *(v0_42 - 3) = *(v1_26 - 2);
                *(v0_42 - 2) = *(v1_26 - 1);
            } while (v0_42 != arg3_local);
            v1_27 = t1_10;
        }

        if (v1_27 >= result_1) {
            return (void *)result;
        }

        return sub_32128(a0, result_1 - 4, arg3_local, a3_12, v1_27, 0, t1_10, t2_9, (v0_40 << 2) + 5, result_1, s7_2, (int32_t)arg3);
    }

    float f0_1;
    float f2_1;

    if (result_1 == 0x500 && src_stride == result_1) {
        f0_1 = (float)src_stride;
        if (arg_c != 0x2d0) {
            f2_1 = (float)src_height;
        } else {
            f2_1 = (float)src_height;
            if (src_height == 0x3c0) {
                uint32_t *v1_16 = arg2;
                uint32_t *i_1 = (uint32_t *)(src + (int32_t)(0.0f * 0.75f) * 0x500);
                do {
                    uint32_t t0_9 = i_1[0];
                    uint32_t a3_7 = i_1[1];
                    uint32_t a0_10 = i_1[3];
                    uint32_t a2_6 = i_1[2];
                    ((void **)v1_16)[0] = t0_9;
                    ((void **)v1_16)[1] = a3_7;
                    ((void **)v1_16)[2] = a2_6;
                    i_1 += 4;
                    ((void **)v1_16)[3] = a0_10;
                    v1_16 += 4;
                } while (i_1 != (uint32_t *)((char *)i_1 + 0x140));
                return (void *)result_1;
            }
        }
    } else {
        f0_1 = (float)src_stride;
        f2_1 = (float)src_height;
    }

    int16_t *v0_7 = arg20 + src_stride;
    int16_t *v1_4 = v0_7 + src_stride;
    int16_t *v1_5 = v1_4 + src_height;
    int16_t *s1 = v1_5 + src_height;
    int16_t *v1_6 = s1 + (src_stride << 1);
    int16_t *v0_10 = v1_6 + src_height;

    float f3_1 = (float)((double)result_1 / (double)f0_1);
    float f2_3 = (float)((double)arg_c / (double)f2_1);

    if (src_stride > 0) {
        int32_t a0 = 0;
        int32_t t6 = result_1 - 1;
        int16_t *t2 = v0_7;
        int16_t *t1 = arg20;
        int16_t *t0 = s1;
        int16_t *a3 = v1_6;
        double f4 = *(double *)((char *)data_1b0000 + 0x7e50);
        float f8 = *(float *)((char *)data_1b0000 + 0x7e44);
        double f6 = *(double *)((char *)data_1b0000 + 0x7e48);
        int32_t t7 = 0x80000000;
        int32_t t5_val = 16;

        while (1) {
            float f0 = (float)a0 * f3_1;
            int32_t f1 = (int32_t)f0;
            float f1_f = (float)f1;
            double f0_d = (double)((f0 - f1_f) * f8) + f6;

            if (f4 <= f0_d) {
                f0_d = f0_d - f4;
                int32_t v0 = (int32_t)f0_d | t7;
                int16_t a2 = (int16_t)(v0 & 0xffff);
                int16_t v0_16 = (int16_t)((int32_t)f0_d & 0xffff);
                int16_t t3 = (int16_t)(t5_val - v0_16);
                int16_t t4 = (int16_t)(a2 + 1);
                *t2 = v0_16;
                *t1 = t3;
                *t0 = a2;
                if (f1 < t6) {
                    a0++;
                    *a3 = t4;
                    t2++;
                    t1++;
                    t0++;
                    a3++;
                    if (src_stride == a0) break;
                    continue;
                }
                a0++;
                *a3 = a2;
                t2++;
                t1++;
                t0++;
                a3++;
                if (src_stride == a0) break;
                continue;
            } else {
                int16_t a2 = (int16_t)(f1 & 0xffff);
                int16_t v0_13 = (int16_t)((int32_t)f1_f & 0xffff);
                int16_t t3 = (int16_t)(t5_val - v0_13);
                int16_t t4 = (int16_t)(a2 + 1);
                *t2 = v0_13;
                *t1 = t3;
                *t0 = a2;
                if (f1 >= t6) {
                    a0++;
                    *a3 = a2;
                    t2++;
                    t1++;
                    t0++;
                    a3++;
                    if (src_stride == a0) break;
                    continue;
                }
                a0++;
                *a3 = t4;
                t2++;
                t1++;
                t0++;
                a3++;
                if (src_stride == a0) break;
                continue;
            }
        }
    }

    if (src_height > 0) {
        int32_t a0 = 0;
        int32_t t6 = arg_c - 1;
        int16_t *a3 = v1_4;
        int16_t *t0 = v1_5;
        int16_t *t1 = v1_6;
        int16_t *t2 = v0_10;
        double f4 = *(double *)((char *)data_1b0000 + 0x7e50);
        float f8 = *(float *)((char *)data_1b0000 + 0x7e44);
        double f6 = *(double *)((char *)data_1b0000 + 0x7e48);
        int32_t t7 = 0x80000000;
        int32_t t5_val = 16;
        int32_t t8 = src_height;

        while (1) {
            float f0 = (float)a0 * f2_3;
            int32_t f1 = (int32_t)f0;
            float f1_f = (float)f1;
            double f0_d = (double)((f0 - f1_f) * f8) + f6;

            if (f4 <= f0_d) {
                f0_d = f0_d - f4;
                int32_t v0 = (int32_t)f0_d | t7;
                int16_t a2 = (int16_t)(v0 & 0xffff);
                int16_t v0_16 = (int16_t)((int32_t)f0_d & 0xffff);
                int16_t t3 = (int16_t)(t5_val - v0_16);
                int16_t t4 = (int16_t)(a2 + 1);
                *a3 = v0_16;
                *t0 = t3;
                *t1 = a2;
                if (f1 < t6) {
                    a0++;
                    *t2 = t4;
                    a3++;
                    t0++;
                    t1++;
                    t2++;
                    if (t8 == a0) break;
                    continue;
                }
                a0++;
                *t2 = a2;
                a3++;
                t0++;
                t1++;
                t2++;
                if (t8 == a0) break;
                continue;
            } else {
                int16_t a2 = (int16_t)(f1 & 0xffff);
                int16_t v0_13 = (int16_t)((int32_t)f1_f & 0xffff);
                int16_t t3 = (int16_t)(t5_val - v0_13);
                int16_t t4 = (int16_t)(a2 + 1);
                *a3 = v0_13;
                *t0 = t3;
                *t1 = a2;
                if (f1 >= t6) {
                    a0++;
                    *t2 = a2;
                    a3++;
                    t0++;
                    t1++;
                    t2++;
                    if (t8 == a0) break;
                    continue;
                }
                a0++;
                *t2 = t4;
                a3++;
                t0++;
                t1++;
                t2++;
                if (t8 == a0) break;
                continue;
            }
        }
    }

    uint32_t *s4 = arg2;
    char *s5 = src;
    char *t7 = (char *)arg2 + src_stride;
    int16_t *s0 = v0_7;
    int16_t *s3 = v1_5;
    int16_t *s6 = v0_10;
    int16_t *s2 = v1_4;

    while (s0 != s1) {
        int16_t v0 = *s0;
        if (v0 != 0) {
            int16_t t8_val = *s3;
            int16_t t9_val = *s6;
            int32_t v1 = t8_val * (int32_t)arg3;
            char *t8 = s5 + v1;
            v1 = t9_val * (int32_t)arg3;
            char *t9 = s5 + v1;

            if (src_stride > 0) {
                int16_t *t6 = arg20;
                int16_t *t5 = v1_6;
                int16_t *t4 = v0_7;
                char *t2 = (char *)s4;
                int16_t *t3 = s1;
                int16_t t0 = v0;

                while (1) {
                    int16_t a0 = *t5;
                    int16_t v1 = *t4;
                    int16_t t1 = *t3;
                    uint8_t a2 = *(uint8_t *)(t8 + a0);
                    uint8_t a3 = *(uint8_t *)(t9 + t1);
                    int16_t v0 = *t6;
                    int32_t a1 = a2 * v1;
                    t1 = t8 + t1;
                    a2 = *(uint8_t *)t1;
                    a0 = t9 + a0;
                    a0 = *(uint8_t *)a0;
                    int16_t t1_val = *s2;
                    t2++;
                    t3++;
                    t6++;
                    t5++;
                    t4++;
                    int32_t a3_val = a3 * v0;
                    int32_t lo_val = a1;
                    lo_val += a2 * v0;
                    int32_t v0_val = a3_val * t0;
                    int32_t v1_val = a0 * v1;
                    v0_val += t1_val;
                    v1_val += t0;
                    v0_val = (int32_t)v0_val >> 8;
                    *(uint8_t *)(t2 - 1) = (uint8_t)v0_val;
                    if (t7 == t2) break;
                }
            }
        }
        s0++;
        s3++;
        s6++;
        s4 = (uint32_t *)((char *)s4 + src_stride);
        t7 = (char *)t7 + src_stride;
        s2++;
    }

    int32_t t2 = src_stride >> 1;
    if (t2 > 0) {
        return sub_319b0((void *)data_1b0000, src_stride, 0, v0_7, f3_1, 0.0f, 0.0f, 16.0f);
    }

    if (src_height >> 1 <= 0) {
        return (void *)data_1b0000;
    }

    return sub_31ac8((void *)data_1b0000, src_stride, 0, (uint32_t)(int32_t)(int16_t)a0, f2_3, 16.0f, 0.0f, 0.0f, v1_5, a0);
}
