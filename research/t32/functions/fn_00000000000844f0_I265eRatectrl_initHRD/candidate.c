int32_t I265eRatectrl_initHRD(int32_t arg1, void* arg2, void* arg3)
{
    uint32_t *p_arg2 = (uint32_t *)arg2;
    uint32_t *p_arg3 = (uint32_t *)arg3;
    uint8_t *p_arg3_b = (uint8_t *)arg3;
    
    uint32_t v1 = p_arg2[0x98 / 4];
    uint32_t s2 = (v1 << 7) - (v1 << 2) + v1;
    s2 <<= 3;
    
    uint32_t v0_shift = ((s2 & 0xffff) - 1) >> 27 & 0x10;
    uint32_t v1_shift = s2 >> (v0_shift & 0x1f);
    uint32_t t0_shift = ((v1_shift & 0xff) - 1) >> 28 & 8;
    uint32_t v1_next = v1_shift >> (t0_shift & 0x1f);
    uint32_t a3_shift = ((v1_next & 0xf) - 1) >> 29 & 4;
    uint32_t v1_final = v1_next >> (a3_shift & 0x1f);
    
    uint32_t t1 = p_arg2[0x9c / 4];
    uint32_t s0 = (t1 << 7) - (t1 << 2) + t1;
    s0 <<= 3;
    
    uint32_t v1_2_shift = ((s0 & 0xffff) - 1) >> 27 & 0x10;
    uint32_t a1_shift = s0 >> (v1_2_shift & 0x1f);
    uint32_t a3_2_shift = ((a1_shift & 0xff) - 1) >> 28 & 8;
    uint32_t a1_next = a1_shift >> (a3_2_shift & 0x1f);
    uint32_t a2_shift = ((a1_next & 0xf) - 1) >> 29 & 4;
    uint32_t a1_final = a1_next >> (a2_shift & 0x1f);
    
    uint32_t lut_base = *(uint32_t *)((char *)arg2 + 0x48); 
    uint32_t lut_idx1 = v1_final & 0xf;
    uint32_t lut_idx2 = a1_final & 0xf;
    
    extern uint8_t lut_12602[];
    uint32_t lut_val1 = lut_12602[lut_idx1];
    uint32_t lut_val2 = lut_12602[lut_idx2];
    
    uint32_t a0_1 = lut_val1 + v0_shift + t0_shift + a3_shift;
    uint32_t a0_5 = lut_val2 + v1_2_shift + a3_2_shift + a2_shift - 4;
    
    uint32_t v0_7 = c_clip3(a0_1 - 6, 0, 0xf);
    uint32_t v0_8 = c_clip3(a0_5, 0, 0xf);
    
    ((void **)p_arg3_b)[0xd4] = (lut_base ^ 1) < 1 ? 1 : 0;
    
    ((void **)p_arg3)[0xb8 / 4] = v0_7;
    ((void **)p_arg3)[0xcc / 4] = (int32_t)s2 >> ((v0_7 + 6) & 0x1f);
    
    ((void **)p_arg3)[0xbc / 4] = v0_8;
    ((void **)p_arg3)[0xd0 / 4] = (int32_t)s0 >> ((v0_8 + 4) & 0x1f);
    
    int32_t a1_7 = p_arg3[0xf0 / 4];
    double f4 = (double)a1_7;
    if (a1_7 < 0) {
        extern double lut_12604[];
        f4 = f4 + lut_12604[2];
    }
    float f7 = (float)f4;

    int32_t v0_9 = p_arg3[0xec / 4];
    double f0_2 = (double)v0_9;
    if (v0_9 < 0) {
        extern double lut_12604[];
        f0_2 = f0_2 + lut_12604[2];
    }
    float f6 = (float)f0_2;

    int32_t v0_10 = *(int32_t *)((char *)arg2 + 0x260);
    double f2_1 = (double)v0_10;
    if (v0_10 < 0) {
        extern double lut_12604[];
        f2_1 = f2_1 + lut_12604[2];
    }
    float f2_5 = (float)f2_1 * 0.5f * f7 / f6;

    int32_t s4_1;
    extern double lut_12604[];
    double f4_1;

    if (!(f2_5 < 2.14748365e+09f)) {
        int32_t v0_25 = p_arg3[0x44 / 4];
        s4_1 = 0x1f;
        f4_1 = (double)v0_25;
        if (v0_25 < 0) {
            f4_1 = f4_1 + lut_12604[2];
        }
    } else {
        int32_t f0_4 = (int32_t)f2_5;
        uint32_t v1_20 = ((f0_4 >> 16) - 1) >> 27 & 0x10;
        uint32_t v0_12 = f0_4 >> ((v1_20 ^ 0x10) & 0x1f);
        uint32_t t0_6 = (v0_12 - 0x100) >> 28 & 8;
        uint32_t v0_13 = v0_12 >> ((t0_6 ^ 8) & 0x1f);
        uint32_t a3_12 = (v0_13 - 0x10) >> 29 & 4;
        uint32_t v0_14 = v0_13 >> ((a3_12 ^ 4) & 0x1f);
        
        extern uint8_t lut_12608[];
        uint32_t lut_val3 = lut_12608[v0_14];
        s4_1 = 0x20 - (lut_val3 + v1_20 + t0_6 + a3_12);
        
        int32_t v0_16 = p_arg3[0x44 / 4];
        f4_1 = (double)v0_16;
        if (v0_16 < 0) {
            f4_1 = f4_1 + lut_12604[2];
        }
    }
    
    float f2_8 = (float)(f4_1 * 0.5 * f7 / f6);
    int32_t f2_8_int = (int32_t)f2_8;
    
    uint32_t f0_12_int = (uint32_t)0x40f5f90000000000ULL;
    
    uint32_t v1_27 = ((f0_12_int >> 16) - 1) >> 27 & 0x10;
    uint32_t v0_18 = f0_12_int >> ((v1_27 ^ 0x10) & 0x1f);
    uint32_t t0_9 = (v0_18 - 0x100) >> 28 & 8;
    uint32_t v0_19 = v0_18 >> ((t0_9 ^ 8) & 0x1f);
    uint32_t a3_15 = (v0_19 - 0x10) >> 29 & 4;
    uint32_t v0_20 = v0_19 >> ((a3_15 ^ 4) & 0x1f);
    
    extern uint8_t lut_12608[];
    uint32_t lut_val4 = lut_12608[v0_20];
    uint32_t val_c0 = c_clip3(0x20 - (lut_val4 + v1_27 + t0_9 + a3_15), 4, 0x16) + 2;
    *(uint32_t *)((char *)arg3 + 0xc0) = val_c0;
    
    uint32_t v0_24 = c_clip3(s4_1, 4, 0x1f);
    *(uint32_t *)((char *)arg3 + 0xc4) = v0_24;
    
    uint32_t v1_33 = ((f2_8_int >> 16) - 1) >> 27 & 0x10;
    uint32_t s0_6 = f2_8_int >> ((v1_33 ^ 0x10) & 0x1f);
    uint32_t a2_8 = (s0_6 - 0x100) >> 28 & 8;
    uint32_t s0_7 = s0_6 >> ((a2_8 ^ 8) & 0x1f);
    uint32_t a1_10 = (s0_7 - 0x10) >> 29 & 4;
    uint32_t s0_8 = s0_7 >> ((a1_10 ^ 4) & 0x1f);
    
    uint32_t lut_val5 = lut_12608[s0_8];
    uint32_t a0_20 = 0x20 - (lut_val5 + v1_33 + a2_8 + a1_10);
    
    uint32_t result = c_clip3(a0_20, 4, 0x1f);
    *(uint32_t *)((char *)arg3 + 0xc8) = result;
    
    return result;
}
