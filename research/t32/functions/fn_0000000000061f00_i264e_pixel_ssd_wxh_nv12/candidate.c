int32_t i264e_pixel_ssd_wxh_nv12(void* arg1, void* arg2, int32_t arg3, int32_t arg4, char arg5, int32_t arg6)
{
    int i = 0;
    int32_t t4 = (int32_t)arg5;
    int32_t v1 = arg3 + 2;
    if (arg6 <= 0) {
        v1 = arg3;
    }
    int32_t v1_1 = 16;
    if (t4 != 0x79) {
        v1_1 = 8;
    }
    if (arg4 <= 0) {
        return 0;
    }
    int32_t s0 = v1_1 << 4;
    int32_t s1 = arg3 << 4;
    int32_t s5 = 0;
    int32_t s6 = 0;
    int32_t s4 = 0;
    int32_t a0 = 0;
    int32_t result = 0;
    int32_t var_30 = (v1 << 4) * v1_1;
    int32_t var_2c = v1_1 * arg3;

    while (1) {
        if (arg3 > 0) {
            char* t9 = (char*)arg1 + s6;
            char* t7 = (char*)arg2 + (s5 << 4);
            int32_t s2 = (arg3 + s5) << 4;
            char* s2_ptr = (char*)arg2 + s2;

            while (1) {
                int32_t t2 = 0;
                int32_t t8 = 0;

                while (1) {
                    int32_t i = 0;
                    while (1) {
                        if (t4 == 0x76) {
                            while (1) {
                                char* t0 = t7 + t2 + i;
                                if ((i & 1) != 1) {
                                    i += 1;
                                    if (i != 0x10) continue;
                                    t8 += 0x10;
                                    t2 += s1;
                                    if (t8 != s0) break;
                                    t7 += 0x10;
                                    goto label_62064;
                                }
                                uint32_t fp = (uint32_t)(*(uint8_t*)t0);
                                uint32_t a3 = (uint32_t)(*(uint8_t*)(t9 + t8 + (i >> 1) + 8));
                                i += 1;
                                t0 += 1;
                                uint32_t diff = a3 - fp;
                                int32_t sq = (int32_t)(diff * diff);
                                int32_t res_new = result + sq;
                                int32_t carry = (res_new < result) ? 1 : 0;
                                result = res_new;
                                a0 = carry + a0 + (sq >> 31);
                                if (i == 0x10) break;
                            }
                            t8 += 0x10;
                            t2 += s1;
                            if (t8 != s0) break;
                            t7 += 0x10;
                            goto label_62064;
                        }
                        if (t4 != 0x79) {
                            if (t4 == 0x75) {
                                while (1) {
                                    char* t0 = t7 + t2 + i;
                                    if ((i & 1) != 0) {
                                        i += 1;
                                        if (i != 0x10) continue;
                                        t8 += 0x10;
                                        t2 += s1;
                                        if (t8 != s0) break;
                                        t7 += 0x10;
                                        goto label_62064;
                                    }
                                    uint32_t fp = (uint32_t)(*(uint8_t*)t0);
                                    uint32_t a3 = (uint32_t)(*(uint8_t*)(t9 + t8 + (i >> 1)));
                                    i += 1;
                                    t0 += 1;
                                    uint32_t diff = a3 - fp;
                                    int32_t sq = (int32_t)(diff * diff);
                                    int32_t res_new = result + sq;
                                    int32_t carry = (res_new < result) ? 1 : 0;
                                    result = res_new;
                                    a0 = carry + a0 + (sq >> 31);
                                    if (i == 0x10) break;
                                }
                                t8 += 0x10;
                                t2 += s1;
                                if (t8 != s0) break;
                                t7 += 0x10;
                                goto label_62064;
                            }
                            i += 1;
                            a0 += (result < result) ? 1 : 0;
                            if (i != 0x10) continue;
                        } else {
                            uint32_t s7_val = (uint32_t)(*(uint8_t*)(t7 + t2 + i));
                            uint32_t a3_val = (uint32_t)(*(uint8_t*)(t9 + t8 + i));
                            i += 1;
                            uint32_t diff = a3_val - s7_val;
                            int32_t sq = (int32_t)(diff * diff);
                            int32_t res_new = result + sq;
                            int32_t carry = (res_new < result) ? 1 : 0;
                            result = res_new;
                            a0 = carry + a0 + (sq >> 31);
                            if (i != 0x10) continue;
                        }
                        t8 += 0x10;
                        t2 += s1;
                        if (t8 != s0) break;
                        t7 += 0x10;
                        break;
                    }
                }
                label_62064:
                t9 += s0;
                if (s2_ptr == t7) break;
            }
        }
        s4 += 1;
        s6 += var_30;
        s5 += var_2c;
        if (arg4 == s4) break;
    }
    return result;
}
