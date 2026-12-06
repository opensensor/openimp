int32_t get_refer_qp_mode1_isra_16(void* arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    int32_t s0 = arg2;
    int32_t s3 = arg3;
    void* s2 = arg1;
    int32_t v0;
    int32_t s0_val;
    int32_t a1;
    int32_t t1;
    int32_t a2;
    int32_t t2;
    int32_t a3;
    int32_t t4;
    int32_t t0;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t t8;
    int32_t ra;
    int32_t s1;
    int32_t v1;
    int32_t t9;
    int32_t t3;
    int32_t t4_val;
    int32_t s2_val;
    int32_t t6_val;

    v0 = update_qp_constprop_78(0xfa000, arg4);
    s0_val = v0;

    v0 = update_qp_constprop_78(0xe1000, s0);
    s0_val = s0_val + (int8_t)v0;

    a1 = *(int32_t *)((char *)s2 + 0x10);
    t1 = *(int32_t *)((char *)s2 + 0x14);

    a2 = a1 << 1;
    t2 = a1 << 5;
    a3 = t2 - a2;

    if ((uint32_t)a3 >= (uint32_t)t1) {
        t4 = a1 << 3;
        t0 = t2 - t4;
        t5 = t0 + a1;
        if ((uint32_t)t5 >= (uint32_t)t1) {
            t7 = a1 << 2;
            t8 = a1 << 4;
            ra = t7 + t8;
            if ((uint32_t)ra >= (uint32_t)t1) {
                a3 = 0;
                t0 = t8 - a1;
                if ((uint32_t)t0 >= (uint32_t)t1) {
                    a3 = 1;
                    t9 = a2 + t4;
                    if ((uint32_t)t9 >= (uint32_t)t1) {
                        a3 = 2;
                        if ((uint32_t)(a2 + t4) >= (uint32_t)t1) {
                            a3 = 3;
                        }
                    }
                }
            }
        } else {
            a3 = -1;
        }
    } else {
        a3 = -2;
    }

    v0 = 2;
    if (s3 < 3) {
        v0 = s3;
    }
    t2 = (int8_t)v0;

    s3 = s0_val + a3;
    t6 = *(uint8_t *)((char *)s2 + 0x19);
    t3 = s3 + t2;
    t4_val = t3 + 0x25;

    if (t4_val >= t6) {
        s2_val = *(uint8_t *)((char *)s2 + 0x18);
        if (s2_val >= t4_val) {
            s2_val = t4_val;
        }
        t6_val = s2_val;
    } else {
        t6_val = t6;
    }

    return (int8_t)t6_val;
}
