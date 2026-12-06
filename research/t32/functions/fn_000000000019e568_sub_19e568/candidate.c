int32_t* sub_19e568(int32_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, void* arg5, int32_t arg6, int32_t arg7, char* arg8, int32_t arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, int32_t arg16, int32_t arg17, int32_t arg18, int32_t arg19)
{
    int32_t t9_11 = 0;
    int s4_3 = 0;
    int32_t* v0 = arg1;
    int32_t s8 = arg7 + 3;
    int32_t ra_val = (int32_t)arg1; 

    if ((uint32_t)arg1[0] >= (uint32_t)ra_val) {
        ((void **)arg1)[0] = arg2;
    }
    if ((uint32_t)arg1[1] >= (uint32_t)ra_val) {
        ((void **)arg1)[1] = arg2;
    }
    if ((uint32_t)arg1[2] >= (uint32_t)ra_val) {
        ((void **)arg1)[2] = arg2;
    }
    
    v0 = &arg1[3];
    
    while (s8 < arg3) {
        if ((uint32_t)v0[0] >= (uint32_t)ra_val) {
            ((void **)v0)[0] = arg2;
        }
        if ((uint32_t)v0[1] >= (uint32_t)ra_val) {
            ((void **)v0)[1] = arg2;
        }
        if ((uint32_t)v0[2] >= (uint32_t)ra_val) {
            ((void **)v0)[2] = arg2;
        }
        if ((uint32_t)v0[3] >= (uint32_t)ra_val) {
            ((void **)v0)[3] = arg2;
        }
        s8 += 4;
        v0 += 4;
    }

    uint32_t mode = (uint32_t)(unsigned char)arg8[0];
    
    if (mode == 6) {
        int32_t s1_1 = arg19 * 0x24 + arg9;
        int32_t base_addr = 0x1ea2a4;
        
        int32_t val_9 = *(uint16_t *)((char *)base_addr + ((s1_1 + 9) << 1)) * arg4;
        int32_t val_c = *(uint16_t *)((char *)base_addr + ((s1_1 + 0xc) << 1)) * arg4;
        int32_t val_f = *(uint16_t *)((char *)base_addr + ((s1_1 + 0xf) << 1)) * arg4;
        int32_t val_12 = *(uint16_t *)((char *)base_addr + ((s1_1 + 0x12) << 1)) * arg4;
        int32_t val_15 = *(uint16_t *)((char *)base_addr + ((s1_1 + 0x15) << 1)) * arg4;
        int32_t val_18 = *(uint16_t *)((char *)base_addr + ((s1_1 + 0x18) << 1)) * arg4;
        int32_t val_1b = *(uint16_t *)((char *)base_addr + ((s1_1 + 0x1b) << 1)) * arg4;
        int32_t val_1e = *(uint16_t *)((char *)base_addr + ((s1_1 + 0x1e) << 1)) * arg4;
        int32_t val_6 = *(uint16_t *)((char *)base_addr + ((s1_1 + 6) << 1)) * arg4;
        int32_t val_21 = *(uint16_t *)((char *)base_addr + ((s1_1 + 0x21) << 1)) * arg4;
        
        int32_t val_0 = *(uint16_t *)((char *)base_addr + (s1_1 << 1)) * arg4;
        int32_t val_3 = *(uint16_t *)((char *)base_addr + ((s1_1 + 3) << 1)) * arg4;

        uint64_t mul_res_0 = (uint64_t)(uint32_t)val_0 * 0x51eb851fULL;
        int32_t t2_4 = (int32_t)(uint16_t)(mul_res_0 >> 32 >> 10);
        
        uint64_t mul_res_3 = (uint64_t)(uint32_t)val_3 * 0x51eb851fULL;
        int32_t s2_5 = (int32_t)(uint16_t)(mul_res_3 >> 32 >> 10);

        if (t2_4 < 4) t2_4 = 4;
        *(int16_t *)((char *)arg5 + 0x92e) = (int16_t)(-t2_4);

        if (s2_5 < 4) s2_5 = 4;
        *(int16_t *)((char *)arg5 + 0x930) = (int16_t)(-s2_5);

        int32_t t5_4 = (int32_t)(uint16_t)((uint32_t)val_6 / 0xc80);
        if (t5_4 < 4) t5_4 = 4;
        *(int16_t *)((char *)arg5 + 0x932) = (int16_t)(-t5_4);

        int32_t t9_5 = (int32_t)(uint16_t)((uint32_t)val_9 / 0xc80);
        if (t9_5 < 4) t9_5 = 4;
        *(int16_t *)((char *)arg5 + 0x934) = (int16_t)t9_5;

        int32_t a3_5 = (int32_t)(uint16_t)((uint32_t)val_c / 0xc80);
        if (a3_5 < 4) a3_5 = 4;
        *(int16_t *)((char *)arg5 + 0x936) = (int16_t)a3_5;

        int32_t s2_6 = (int32_t)(uint16_t)((uint32_t)val_f / 0xc80);
        if (s2_6 < 4) s2_6 = 4;
        *(int16_t *)((char *)arg5 + 0x938) = (int16_t)s2_6;

        int32_t fp_8 = (int32_t)(uint16_t)((uint32_t)val_12 / 0xc80);
        if (fp_8 < 4) fp_8 = 4;
        *(int16_t *)((char *)arg5 + 0x93a) = (int16_t)fp_8;

        int32_t ra_6 = (int32_t)(uint16_t)((uint32_t)val_15 / 0xc80);
        if (ra_6 < 4) ra_6 = 4;
        *(int16_t *)((char *)arg5 + 0x93c) = (int16_t)ra_6;

        int32_t t4_6 = (int32_t)(uint16_t)((uint32_t)val_18 / 0xc80);
        if (t4_6 < 4) t4_6 = 4;
        *(int16_t *)((char *)arg5 + 0x93e) = (int16_t)t4_6;

        int32_t s5_5 = (int32_t)(uint16_t)((uint32_t)val_1b / 0xc80);
        if (s5_5 < 4) s5_5 = 4;
        *(int16_t *)((char *)arg5 + 0x940) = (int16_t)s5_5;

        int32_t a3_6 = (int32_t)(uint16_t)((uint32_t)val_1e / 0xc80);
        if (a3_6 < 4) a3_6 = 4;
        *(int16_t *)((char *)arg5 + 0x942) = (int16_t)a3_6;

        int32_t s3_6 = (int32_t)(uint16_t)((uint32_t)val_21 / 0xc80);
        if (s3_6 < 4) s3_6 = 4;
        *(int16_t *)((char *)arg5 + 0x944) = (int16_t)s3_6;
        
        return v0;
    } else if (mode == 7) {
        int32_t ra_7 = arg19 * 0x24 + arg9;
        int32_t base_addr_2 = 0x1ea214;

        int32_t t4_9 = *(uint16_t *)((char *)base_addr_2 + ((ra_7 + 9) << 1)) * arg4;
        int32_t t3_9 = *(uint16_t *)((char *)base_addr_2 + ((ra_7 + 0xc) << 1)) * arg4;
        int32_t ra_10 = *(uint16_t *)((char *)base_addr_2 + ((ra_7 + 0xf) << 1)) * arg4;
        int32_t t0_8 = *(uint16_t *)((char *)base_addr_2 + ((ra_7 + 0x15) << 1)) * arg4;
        int32_t a1_8 = *(uint16_t *)((char *)base_addr_2 + ((ra_7 + 0x1b) << 1)) * arg4;
        int32_t v0_6 = *(uint16_t *)((char *)base_addr_2 + ((ra_7 + 0x1e) << 1)) * arg4;
        int32_t a3_9 = *(uint16_t *)((char *)base_addr_2 + ((ra_7 + 0x12) << 1)) * arg4;
        int32_t fp_13 = *(uint16_t *)((char *)base_addr_2 + ((ra_7 + 0x18) << 1)) * arg4;
        int32_t s4_3 = *(uint16_t *)((char *)base_addr_2 + ((ra_7 + 0x21) << 1)) * arg4;
        
        int32_t t0_9 = arg6 / 100;
        
        uint64_t mul_res_0_2 = (uint64_t)(uint32_t)(*(uint16_t *)((char *)base_addr_2 + (ra_7 << 1)) * arg4) * 0x51eb851fULL;
        int32_t hi_14 = (int32_t)(mul_res_0_2 >> 32);
        
        uint64_t mul_res_3_2 = (uint64_t)(uint32_t)(*(uint16_t *)((char *)base_addr_2 + ((ra_7 + 3) << 1)) * arg4) * 0x51eb851fULL;
        int32_t hi_15 = (int32_t)(mul_res_3_2 >> 32);
        
        uint64_t mul_res_6_2 = (uint64_t)(uint32_t)(*(uint16_t *)((char *)base_addr_2 + ((ra_7 + 6) << 1)) * arg4) * 0x51eb851fULL;
        int32_t hi_16 = (int32_t)(mul_res_6_2 >> 32);

        int32_t a1_9 = t0_9 << 4;
        int32_t s3_11 = t0_9 << 2;
        int32_t t1_8 = t0_9 << 5;
        int32_t s5_10 = a1_9 - s3_11;
        int32_t s1_11 = t0_9 << 3;
        int32_t s2_12 = t0_9 << 1;
        
        int32_t a2_10 = (s3_11 + t0_9) >> 4;
        int32_t s1_12 = s1_11 >> 4;
        int32_t t0_10 = s2_12 >> 4;
        int32_t s2_13 = (s5_10 - t0_9) >> 4;
        int32_t t7_11 = (a1_9 - s2_12) >> 4;
        int32_t s5_12 = (a1_9 + t0_9) >> 4;
        int32_t s4_5 = (s3_11 + a1_9) >> 4;
        int32_t s3_13 = (t1_8 - s3_11 + t0_9) >> 4;
        
        int32_t t2_11 = (hi_14 >> 9) & 0x1; 
        if (t2_11 >= t0_10) t0_10 = t2_11;
        
        int32_t s7_7 = (s3_11 + t1_8 - t0_9) >> 4;
        int32_t s0_11 = (t1_8 - s1_11 - t0_9) >> 4;
        int32_t t1_9 = t1_8 >> 4;
        
        int32_t t6_8 = (hi_15 >> 9) & 0x1;
        if (t6_8 >= a2_10) a2_10 = t6_8;
        
        int32_t a2_11 = t0_10 & 0x1;
        if (a2_11 < 4) a2_11 = 4;
        *(int16_t *)((char *)arg5 + 0x916) = (int16_t)a2_11;
        
        int32_t a1_12 = a2_10 & 0x1;
        if (a1_12 < 4) a1_12 = 4;
        *(int16_t *)((char *)arg5 + 0x918) = (int16_t)a1_12;
        
        int32_t t5_10 = (hi_16 >> 9) & 0x1;
        if (t5_10 >= s1_12) s1_12 = t5_10;
        
        int32_t s1_13 = s1_12 & 0x1;
        if (s1_13 < 4) s1_13 = 4;
        *(int16_t *)((char *)arg5 + 0x91a) = (int16_t)s1_13;
        
        int32_t a2_12 = (t4_9 / 0x640) & 0x1;
        if (a2_12 >= s2_13) s2_13 = a2_12;
        
        int32_t s2_14 = s2_13 & 0x1;
        if (s2_14 < 4) s2_14 = 4;
        *(int16_t *)((char *)arg5 + 0x91c) = (int16_t)s2_14;
        
        int32_t t6_10 = (t3_9 / 0x640) & 0x1;
        if (t6_10 >= t7_11) t7_11 = t6_10;
        
        int32_t t7_12 = t7_11 & 0x1;
        if (t7_12 < 4) t7_12 = 4;
        *(int16_t *)((char *)arg5 + 0x91e) = (int16_t)t7_12;
        
        int32_t a3_10 = (ra_10 / 0x640) & 0x1;
        if (a3_10 >= s5_12) s5_12 = a3_10;
        
        int32_t s5_13 = s5_12 & 0x1;
        if (s5_13 < 4) s5_13 = 4;
        *(int16_t *)((char *)arg5 + 0x920) = (int16_t)s5_13;
        
        int32_t a2_13 = (a3_9 / 0x640) & 0x1;
        if (a2_13 >= s4_5) s4_5 = a2_13;
        
        int32_t s2_15 = s4_5 & 0x1;
        if (s2_15 < 4) s2_15 = 4;
        *(int16_t *)((char *)arg5 + 0x922) = (int16_t)s2_15;
        
        int32_t ra_12 = (t0_8 / 0x640) & 0x1;
        if (ra_12 >= s0_11) s0_11 = ra_12;
        
        int32_t s0_12 = s0_11 & 0x1;
        if (s0_12 < 4) s0_12 = 4;
        *(int16_t *)((char *)arg5 + 0x924) = (int16_t)s0_12;
        
        int32_t t5_12 = (fp_13 / 0x640) & 0x1;
        if (t5_12 >= t2_11) t2_11 = t5_12;
        
        int32_t t9_12 = t2_11 & 0x1;
        if (t9_12 < 4) t9_12 = 4;
        *(int16_t *)((char *)arg5 + 0x926) = (int16_t)t9_12;
        
        int32_t t2_14 = (a1_8 / 0x640) & 0x1;
        if (t2_14 >= s3_13) s3_13 = t2_14;
        
        int32_t s3_14 = s3_13 & 0x1;
        if (s3_14 < 4) s3_14 = 4;
        *(int16_t *)((char *)arg5 + 0x928) = (int16_t)s3_14;
        
        int32_t s4_6 = (v0_6 / 0x640) & 0x1;
        if (s4_6 >= t1_9) t1_9 = s4_6;
        
        int32_t t1_10 = t1_9 & 0x1;
        if (t1_10 < 4) t1_10 = 4;
        *(int16_t *)((char *)arg5 + 0x92a) = (int16_t)t1_10;
        
        int32_t fp_15 = (s4_3 / 0x640) & 0x1;
        if (fp_15 >= s7_7) s7_7 = fp_15;
        
        int32_t t6_12 = s7_7 & 0x1;
        if (t6_12 < 4) t6_12 = 4;
        *(int16_t *)((char *)arg5 + 0x92c) = (int16_t)t6_12;
        
        return (int32_t *)s4_3;
    }
    
    return v0;
}
