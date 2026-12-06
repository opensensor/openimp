void *sub_31a80(int16_t arg1, int32_t arg2, int32_t arg3, int16_t *arg4, int32_t arg5, int16_t *arg6, int16_t *arg7, int16_t *arg8, int32_t arg9, int16_t arg10, int16_t *arg11, void *arg12, int16_t *arg13, int16_t *arg14, void *arg15, int32_t arg16, double arg17, int32_t arg18, int32_t arg19, int16_t *arg20, int16_t *arg21, void *arg22, int16_t *arg23, int32_t arg24, int32_t arg25, int32_t arg26, int32_t arg27, int32_t arg28, int32_t arg29, int32_t arg30, int32_t arg31, int32_t arg32, int32_t arg33, int32_t arg34, int32_t arg35, int16_t *arg36)
{
    uint16_t v0 = (uint16_t)(int32_t)arg17;
    uint16_t a0 = (uint16_t)arg1;
    uint16_t t3 = (uint16_t)(arg10 - v0);
    int32_t v1 = (arg5 < arg9);
    *arg4 = v0;
    uint16_t t4 = a0 + 1;
    *arg6 = t3;
    *arg7 = a0;
    int16_t *a3 = arg4;
    int16_t *t0 = arg6;
    int16_t *t1 = arg7;
    int16_t *t2 = arg8;
    int32_t a2 = arg3;

    if (v1 == 0) {
        a2++;
        *t2 = a0;
        a3 += 2;
        t0 += 2;
        t1 += 2;
        t2 += 2;
        if (arg3 + 1 != 0x31a80) {
            return sub_31ac8(a0, arg2, a2, 0, 0, 0, 0, 0);
        }
    } else {
        a2++;
        *t2 = t4;
        a3 += 2;
        t0 += 2;
        t1 += 2;
        t2 += 2;
        if (arg3 + 1 != 0x31a80) {
            return sub_31ac8(a0, arg2, a2, 0, 0, 0, 0, 0);
        }
    }

    int32_t lo = arg34;
    int32_t hi = arg19;
    int32_t madd_res = lo + arg2 * arg35;
    int32_t hi_res = hi + ((int64_t)arg2 * arg35 >> 32);
    
    void *result = (char *)arg23 + ((uint32_t)arg22 << 1);
    int32_t fp = madd_res;

    while (arg11 != result) {
        uint16_t v0_8 = *arg11;
        if (v0_8 == 0) {
            uint16_t t3_val = *arg14;
            int32_t a0_val = t3_val * arg16;
            int32_t t3_base = a0_val + arg33;
            if (arg2 > 0) {
                int16_t *t2_ptr = arg36;
                int16_t *t1_ptr = arg21;
                int32_t t0_ptr = fp;
                int32_t a3_idx = 0;
                do {
                    int32_t v0_idx = (a3_idx >> 1) << 1;
                    uint16_t v1_val = *(uint16_t *)((char *)arg15 + v0_idx);
                    char *v1_ptr = (char *)t3_base + (v1_val << 1);
                    uint16_t a0_val2 = *t2_ptr;
                    uint16_t v1_byte = *(uint8_t *)v1_ptr;
                    uint16_t v0_val2 = *(uint16_t *)((char *)arg12 + v0_idx);
                    char *v0_ptr = (char *)t3_base + (v0_val2 << 1);
                    uint8_t v0_byte = *(uint8_t *)v0_ptr;
                    
                    int32_t lo1 = v1_byte * a0_val2;
                    int32_t hi1 = (int64_t)v1_byte * a0_val2 >> 32;
                    int32_t lo2 = v0_byte * a0_val2;
                    int32_t hi2 = (int64_t)v0_byte * a0_val2 >> 32;
                    
                    int32_t sum_lo = lo1 + lo2;
                    int32_t sum_hi = hi1 + hi2 + (sum_lo < lo1);
                    
                    t0_ptr += 2;
                    t1_ptr += 2;
                    t2_ptr += 2;
                    a3_idx += 2;
                    
                    *(int8_t *)(t0_ptr - 2) = (int8_t)(sum_lo >> 4);
                    
                    uint8_t v1_byte_next = *(uint8_t *)(v1_ptr + 1);
                    uint8_t v0_byte_next = *(uint8_t *)(v0_ptr + 1);
                    uint16_t t1_val_next = *(t1_ptr - 2);
                    uint16_t t2_val_next = *(t2_ptr - 2);
                    
                    int32_t lo3 = v1_byte_next * t1_val_next;
                    int32_t hi3 = (int64_t)v1_byte_next * t1_val_next >> 32;
                    int32_t lo4 = v0_byte_next * t2_val_next;
                    int32_t hi4 = (int64_t)v0_byte_next * t2_val_next >> 32;
                    
                    int32_t sum_lo2 = lo3 + lo4;
                    int32_t sum_hi2 = hi3 + hi4 + (sum_lo2 < lo3);
                    
                    *(int8_t *)(t0_ptr - 1) = (int8_t)(sum_lo2 >> 4);
                } while (a3_idx < arg2);
            }
        } else {
            uint16_t t4_val = *arg14;
            int32_t a0_val = t4_val * arg16;
            int32_t t4_base = a0_val + arg33;
            uint16_t t5_val = *arg20;
            int32_t a2_val = t5_val * arg16;
            int32_t t5_base = a2_val + arg33;
            
            if (arg2 > 0) {
                int16_t *t9_ptr = arg36;
                int16_t *t8_ptr = arg21;
                int32_t t7_ptr = fp;
                int32_t t6_idx = 0;
                uint16_t t2_val = v0_8;
                
                while (1) {
                    int32_t v1_idx = (t6_idx >> 1) << 1;
                    uint16_t a2_val2 = *t8_ptr;
                    uint16_t v1_val = *(uint16_t *)((char *)arg15 + v1_idx);
                    uint16_t a0_val2 = *(uint16_t *)((char *)arg12 + v1_idx);
                    uint16_t v0_val2 = *t9_ptr;
                    
                    uint8_t t4_byte1 = *(uint8_t *)((char *)t4_base + (v1_val << 1));
                    uint8_t t4_byte2 = *(uint8_t *)((char *)t4_base + (a0_val2 << 1));
                    uint8_t t5_byte1 = *(uint8_t *)((char *)t5_base + (v1_val << 1));
                    uint8_t t5_byte2 = *(uint8_t *)((char *)t5_base + (a0_val2 << 1));
                    uint16_t s5_val = *arg13;
                    
                    int32_t lo1 = t4_byte1 * a2_val2;
                    int32_t hi1 = (int64_t)t4_byte1 * a2_val2 >> 32;
                    int32_t lo2 = t4_byte2 * v0_val2;
                    int32_t hi2 = (int64_t)t4_byte2 * v0_val2 >> 32;
                    int32_t lo3 = t5_byte1 * a2_val2;
                    int32_t hi3 = (int64_t)t5_byte1 * a2_val2 >> 32;
                    int32_t lo4 = t5_byte2 * v0_val2;
                    int32_t hi4 = (int64_t)t5_byte2 * v0_val2 >> 32;
                    
                    int32_t sum_lo = lo1 + lo2 + lo3 + lo4;
                    int32_t sum_hi = hi1 + hi2 + hi3 + hi4;

                    t7_ptr += 2;
                    t8_ptr += 2;
                    t9_ptr += 2;
                    t6_idx += 2;

                    *(int8_t *)(t7_ptr - 2) = (int8_t)(sum_lo >> 8);

                    uint16_t t2_val2 = *(t8_ptr - 2);
                    uint8_t t4_byte1b = *(uint8_t *)((char *)t4_base + (v1_val << 1) + 1);
                    uint8_t t4_byte2b = *(uint8_t *)((char *)t4_base + (a0_val2 << 1) + 1);
                    uint8_t t5_byte1b = *(uint8_t *)((char *)t5_base + (v1_val << 1) + 1);
                    uint8_t t5_byte2b = *(uint8_t *)((char *)t5_base + (a0_val2 << 1) + 1);
                    uint16_t v0_val3 = *t9_ptr;

                    int32_t lo1b = t4_byte1b * t2_val2;
                    int32_t hi1b = (int64_t)t4_byte1b * t2_val2 >> 32;
                    int32_t lo2b = t4_byte2b * v0_val3;
                    int32_t hi2b = (int64_t)t4_byte2b * v0_val3 >> 32;
                    int32_t lo3b = t5_byte1b * t2_val2;
                    int32_t hi3b = (int64_t)t5_byte1b * t2_val2 >> 32;
                    int32_t lo4b = t5_byte2b * v0_val3;
                    int32_t hi4b = (int64_t)t5_byte2b * v0_val3 >> 32;

                    int32_t sum_lo2 = lo1b + lo2b + lo3b + lo4b;
                    int32_t sum_hi2 = hi1b + hi2b + hi3b + hi4b;

                    *(int8_t *)(t7_ptr - 1) = (int8_t)(sum_lo2 >> 8);

                    if (t6_idx >= arg2) break;
                    t2_val = v0_8;
                }
            }
        }
        arg11++;
        arg14++;
        arg20++;
        fp += arg2;
        arg13++;
    }
    return result;
}
