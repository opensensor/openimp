int32_t get_refer_qp_mode1_isra_61(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    int32_t s0 = arg2;
    int32_t s3 = arg3;
    void *s2 = arg1;
    int32_t s1 = 0;
    int32_t v0_1 = update_qp_constprop_82(0xfa000, arg4);
    int32_t s0_1 = v0_1;
    int32_t v0_2 = update_qp_constprop_82(0xe1000, s0);
    int32_t v0_3 = (int8_t)v0_2;
    int32_t a1_2 = *(int32_t *)((char *)s2 + 0x10);
    int32_t t1 = *(int32_t *)((char *)s2 + 0x14);
    int32_t a2 = a1_2 << 1;
    int32_t t2 = a1_2 << 5;
    int32_t a3_val;
    int32_t t4 = a1_2 << 3;

    if ((uint32_t)(t2 - a2) >= (uint32_t)t1) {
        if ((uint32_t)(t2 - t4 + a1_2) >= (uint32_t)t1) {
            int32_t t7 = a1_2 << 2;
            int32_t t8 = a1_2 << 4;
            if ((uint32_t)(t7 + t8) >= (uint32_t)t1) {
                if ((uint32_t)(t8 - a1_2) >= (uint32_t)t1) {
                    if ((uint32_t)(a2 + t4) >= (uint32_t)t1) {
                        a3_val = 3;
                    } else {
                        a3_val = 2;
                    }
                } else {
                    a3_val = 1;
                }
            } else {
                a3_val = 0;
            }
        } else {
            a3_val = -1;
        }
    } else {
        a3_val = -2;
    }

    int32_t v0_4 = (s3 < 3) ? s3 : 2;
    int32_t t2_1 = (int8_t)v0_4;
    int32_t s3_1 = s0_1 + v0_3 + a3_val + t2_1 + 0x25;
    int32_t t6 = *(uint8_t *)((char *)s2 + 0x19);

    if (s3_1 >= t6) {
        int32_t s2_1 = *(uint8_t *)((char *)s2 + 0x18);
        if (s2_1 >= s3_1) {
            s2_1 = s3_1;
        }
        t6 = s2_1;
    }

    return (int8_t)t6;
}
