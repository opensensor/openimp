uint32_t JZ_VPU_RC_FRAME_END_H264_T33(void *arg1)
{
    unsigned char *s1 = (unsigned char *)arg1;
    unsigned char *t9;
    uint32_t result = *(signed char *)(s1 + 0x30);
    unsigned char *s0 = *(void **)(s1 + 0x868);
    unsigned char *s2 = *(void **)(s1 + 0x870);
    unsigned char *s3 = *(void **)(s1 + 0x864);
    unsigned char *t4 = *(void **)(s1 + 0x820);
    unsigned char *a3 = *(void **)(s2 + 0x1c);
    int32_t a2 = *(int32_t *)(s0 + 0x14);
    uint32_t t2 = (a2 == 0xfffffff) ? 0xa : (uint32_t)(a2 + 1);
    uint32_t t6;
    int32_t s6;
    int32_t s4_2;
    int32_t s6_1;
    uint32_t t7_2;
    int32_t v0_1, v1_4;
    char t2_2;
    int32_t a0_1, fp_1, a3_2, s7_2;
    int32_t t0_2, t1_2;
    long long u, v, dv;

    *(uint8_t *)(s0 + 0x14) = (uint8_t)t2;
    *(uint32_t *)(s0 + 0x60) = *(uint8_t *)(a3 + 0x1c);
    t6 = *(uint8_t *)(t4 + 0x1c);
    if (t6 == 1) {
        s6 = (((int32_t)(*(uint16_t *)t4 + 0x1f) >> 5) *
              ((int32_t)(*(uint16_t *)(t4 + 2) + 0x1f) >> 5)) << 2;
    } else if (t6 == 0) {
        s6 = ((int32_t)(*(uint16_t *)t4 + 0xf) >> 4) *
             (((int32_t)(*(uint16_t *)(t4 + 2) + 0xf)) >> 4);
    } else {
        s6 = 1;
    }
    if (s6 == 0) __builtin_trap();
    s4_2 = (int32_t)(signed char)(*(int32_t *)(a3 + 0x220) / s6);
    *(uint8_t *)(s0 + 0xad) = (uint8_t)s4_2;

    if ((signed char)s3[0x7f] > 0) {
        if (*(uint8_t *)(s3 + 0x7d) == 0) {
            unsigned char *t1_1 = *(void **)(s2 + 0x1c);
            if (t1_1[0x43c] != 0) {
                s6_1 = (signed char)s0[0x7b];
            } else if (*(uint16_t *)t1_1 != 7) {
                s6_1 = (signed char)s0[0x7b];
            } else {
                *(uint32_t *)(s0 + 0x60) = *(uint8_t *)(t1_1 + 0x1c) + s4_2;
                s6_1 = (signed char)s0[0x7b];
            }
        } else {
            s6_1 = (signed char)s0[0x7b];
        }
    } else {
        s6_1 = (signed char)s0[0x7b];
    }

    if (s6_1 == 6) {
        *(uint8_t *)(s0 + 0x30) = (uint8_t)s6_1;
    } else {
        s6_1 = *(signed char *)(*(void **)(s2 + 0x1c) + 0x1e);
        *(uint8_t *)(s0 + 0x30) = (uint8_t)s6_1;
    }

    if (*(uint8_t *)(s1 + 0x824) == 0) {
        int32_t s5_1 = *(int32_t *)(t4 + 0xc);
        int32_t a2_3 = *(int32_t *)(s0 + 0x398) + 1;
        *(int32_t *)(s0 + 0x398) = a2_3;
        if (s5_1 == a2_3) *(int32_t *)(s0 + 0x398) = 0;
        return result;
    }

    fp_1 = *(int32_t *)(s0 + 0x358);
    if (fp_1 == 0) __builtin_trap();
    a0_1 = *(int32_t *)(s0 + 0x28);
    s7_2 = *(int32_t *)(s0 + 0x398) + 1;
    t9 = *(void **)(s2 + 0x1c);
    a3_2 = 6 / fp_1 * *(int32_t *)(t4 + 0xc);
    *(int32_t *)(s0 + 0x398) = s7_2;
    if (a0_1 == a3_2) {
        *(int32_t *)(s0 + 0x28) = 0;
        *(int32_t *)(s0 + 0x20) = 0;
        *(int32_t *)(s0 + 0x24) = 0;
        *(int32_t *)(s0 + 0x1c) = 0;
    }

    if (t2 == 1) {
        t7_2 = *(uint8_t *)(s1 + 0x824);
    } else {
        *(int32_t *)(s0 + 0x3a0) += *(signed char *)(*(void **)(s2 + 0x20) + 0x1c);
        t7_2 = *(uint8_t *)(s1 + 0x824);
    }
    if (t7_2 == 3) {
        int32_t v0_11 = *(int32_t *)(s0 + 0x388);
        int32_t ra_10 = v0_11 + *(int32_t *)(*(void **)(s2 + 0x1c) + 0x18);
        int32_t a3_17 = ((uint32_t)ra_10 < (uint32_t)v0_11 ? 1 : 0) + *(int32_t *)(s0 + 0x38c);
        *(int32_t *)(s0 + 0x388) = ra_10;
        *(int32_t *)(s0 + 0x38c) = a3_17;
    }

    t0_2 = *(int32_t *)(t9 + 0x21c);
    t1_2 = *(int32_t *)(s3 + 8);
    u = ((long long)t0_2 << 11);
    v = ((long long)t1_2 >> 10);
    dv = __divdi3(u, v);
    v0_1 = (int32_t)dv;
    v1_4 = (int32_t)(dv >> 32);
    t2_2 = (char)s0[0xab];
    *(int32_t *)(s0 + 0xa0) = v0_1;
    *(int32_t *)(s0 + 0xa4) = v1_4;
    ((void **)s0)[0x7a] = (uint8_t)t2_2;
    ((void **)s0)[0xab] = 0;

    return result;
}
