extern signed char mt_ratio_thrd[];

int estimate_qp(int32_t * arg1, void * arg2, void * arg3, void * arg4, int arg5, float arg6) {
    char *c3 = (char *)arg3;
    char *c2 = (char *)arg2;
    char *c4 = (char *)arg4;
    int32_t v0, a2v, fpv, s7v, t1v, lo, hi, t4v, s2v, s0_1, t9_1, s3_1, t3_1;
    int64_t acc;

    v0  = *(int32_t *)(c3 + 0x2d8);
    a2v = *(int32_t *)(c3 + 0x2f0);
    fpv = *(int32_t *)(c3 + 0x380);
    s7v = *(int32_t *)(c3 + 0x384);
    t1v = fpv + *(int32_t *)(c3 + 0x330);
    acc = (int64_t)(uint32_t)a2v * (uint64_t)(uint32_t)v0;
    lo = (int32_t)acc;
    hi = (int32_t)(acc >> 32);
    t4v = (t1v < fpv ? 1 : 0) + s7v + *(int32_t *)(c3 + 0x334);
    s2v = a2v * (v0 >> 31) + *(int32_t *)(c3 + 0x2f4) * v0 + hi;

    if (s2v < t4v) {
        t9_1 = (signed char)c2[0x18];
        goto lab_1a11e4;
    } else if (t4v == s2v) {
        if ((uint32_t)lo < (uint32_t)t1v) {
            t9_1 = (signed char)c2[0x18];
            goto lab_1a11e4;
        }
        s0_1 = *(int32_t *)(c3 + 0x2c);
    } else {
        s0_1 = *(int32_t *)(c3 + 0x2c);
    }
    goto lab_after;
lab_1a11e4:
    if (t9_1 >= 7) {
        s0_1 = *(int32_t *)(c3 + 0x2c);
    } else {
        ((void **)c3)[0x96] = 1;
        {
            int a2_2 = (signed char)c3[0x97];
            int t0_1 = 4 - (signed char)c2[0x18];
            int t5_1;
            if (t0_1 < a2_2) t0_1 = a2_2;
            t5_1 = (signed char)t0_1;
            if (t5_1 < 0)
                ((void **)c3)[0x97] = 0;
            else if (t5_1 >= 5)
                ((void **)c3)[0x97] = 4;
            else
                ((void **)c3)[0x97] = (char)t5_1;
        }
        s0_1 = *(int32_t *)(c3 + 0x2c);
    }
lab_after:
    s3_1 = *(int32_t *)(c3 + 0x1a0);
    ((void **)c3)[0x96] = 0;
    if (s0_1 >= s3_1)
        t3_1 = 4;
    else if (s0_1 >= *(int32_t *)(c3 + 0x19c))
        t3_1 = 3;
    else if (s0_1 >= *(int32_t *)(c3 + 0x198))
        t3_1 = 2;
    else if (s0_1 >= *(int32_t *)(c3 + 0x194))
        t3_1 = 1;
    else
        t3_1 = 0;

    if (*(signed char *)(c3 + 0xab) != 0) {
        int t2_2 = *(int32_t *)(c3 + 0x5c);
        *(int32_t *)(c3 + 0x1a4) = 0;
        *(int32_t *)(c3 + 0x94) = 0;
        return (signed char)(t2_2 & 0xff);
    }
    if (*(signed char *)(c3 + 0x7a) != 0) {
        int t2_2 = *(int32_t *)(c3 + 0x5c);
        *(int32_t *)(c3 + 0x1a4) = 0;
        *(int32_t *)(c3 + 0x94) = 0;
        return (signed char)(t2_2 & 0xff);
    }
    return 0;
}
