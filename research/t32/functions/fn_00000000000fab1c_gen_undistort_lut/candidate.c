int32_t gen_undistort_lut(int32_t arg1, float arg2, float arg3, float arg4, float arg5, float arg6, float arg7, float arg8, float arg9, float arg10, float arg11, float arg12, float arg13, uint16_t arg14, uint16_t arg15, uint32_t *arg16)
{
    uint32_t s1 = arg14;
    uint32_t s2 = arg15;
    uint32_t s0 = arg1;
    uint32_t size = (s1 * s2) << 2;
    float *mapx = (float *)malloc(size);
    float *mapy = (float *)malloc(size);
    int32_t result;

    if (mapx == 0) {
        puts("Error: Failed to allocate memory for mapx or mapy");
        if (mapy == 0) {
            result = -1;
        } else {
            free(mapy);
            result = -1;
        }
        return result;
    }
    if (mapy == 0) {
        puts("Error: Failed to allocate memory for mapx or mapy");
        free(mapx);
        return -1;
    }

    uint32_t v1 = s1 + s0;
    if (s2 != 0) {
        float *a3 = mapx;
        float *a2 = mapy;
        uint32_t t0 = s1 << 2;
        uint32_t a1 = 0;
        do {
            if (s1 != 0) {
                float *a0 = a2;
                float *v1_inner = a3;
                uint32_t v0_inner = 0;
                do {
                    float f0 = (float)v0_inner;
                    v0_inner += 1;
                    *v1_inner = f0;
                    *a0 = (float)a1;
                    v1_inner += 1;
                    a0 += 1;
                } while (s1 != v0_inner);
            }
            a1 += 1;
            a3 = (float *)((char *)a3 + t0);
            a2 = (float *)((char *)a2 + t0);
        } while (s2 != a1);
        v1 = s1 + s0;
    }

    v1 = v1 - 1;
    uint32_t v1_div = v1 / s0;
    uint32_t v0 = s2 + s0 - 1;
    uint32_t v0_div = v0 / s0;
    uint32_t t7 = s2 - 1;
    uint32_t t8 = s1 - 1;
    uint32_t t7_div = t7 / s0;
    uint32_t t8_div = t8 / s0;
    uint32_t hi_t7 = t7_div; 
    uint32_t hi_t8 = t8_div;
    
    uint32_t s6 = (v1_div & 0xffff) + 2;
    s6 = s6 & 0xfffe;
    uint32_t v1_plus = (v1_div + 1) & 0xffff;
    uint32_t v0_plus = (v0_div + 1) & 0xffff;
    uint32_t a0_val = (s6 * v0_plus) << 2;
    
    uint32_t s3 = ((v1_plus - 1) << 2);
    uint32_t s7 = s3 + 2;
    
    float f18 = *(float *)((char *)0 + -32520); 
    float f19 = f18;
    double f8 = *(double *)((char *)0 + 32520);
    double f4 = *(double *)((char *)0 + 32336);
    
    uint32_t v0_shift = (v0_plus - 1) << 2;
    uint32_t s8 = (uint32_t)arg16 + 128;
    uint32_t v0_base = s8 + v0_shift;
    uint32_t v1_base = v0_base + s3;
    uint32_t v0_base2 = v0_base + s7;
    
    uint32_t s5 = s1 << 2;
    uint32_t t1 = 0;
    
    if (s2 != 0) {
        do {
            if (s1 != 0) {
                uint32_t t2 = (t1 / s0) * s6;
                t2 = t2 << 2;
                t2 = s8 + t2;
                uint32_t a1_val = t2 + s3;
                uint32_t a1_val2 = t2 + s7;
                
                float *ra_ptr = (float *)mapx;
                float *t9_ptr = (float *)mapy;
                
                uint32_t v0_idx = 0;
                do {
                    float f2 = *ra_ptr;
                    float f3 = *t9_ptr;
                    
                    if (f2 < 0.0f) {
                        f2 = 0.0f;
                    }
                    if (f3 < 0.0f) {
                        f3 = 0.0f;
                    }
                    
                    uint32_t v0_rem = v0_idx % s0;
                    uint32_t t1_rem = t1 % s0;
                    
                    if (v0_rem == 0 && t1_rem == 0) {
                        if (!(f18 <= f2)) {
                            int32_t t3 = (int32_t)f2;
                            if (!(f19 <= f3)) {
                                t3 = t3 & 0xffff;
                                int32_t a1_int = (int32_t)f3;
                                a1_int = a1_int & 0xffff;
                                
                                float diff_x = f2 - (float)t3;
                                double prod_x = (double)diff_x * f8;
                                
                                if (!(f4 <= prod_x)) {
                                    uint32_t a3_addr = t2 + (v0_idx << 2);
                                    int32_t t4 = (int32_t)prod_x;
                                    
                                    float diff_y = f3 - (float)a1_int;
                                    double prod_y = (double)diff_y * f8;
                                    
                                    if (!(f4 <= prod_y)) {
                                        t3 = t4 + (t3 << 4);
                                        *(uint16_t *)((char *)a3_addr + 0) = (uint16_t)t3;
                                        int32_t t3_new = (int32_t)prod_y;
                                        a1_val2 = t3_new + (a1_int << 4);
                                        *(uint16_t *)((char *)a3_addr + 2) = (uint16_t)a1_val2;
                                    }
                                }
                            }
                        }
                    }
                    
                    if (hi_t7 != 0 && t7 == t1) {
                        goto skip_x;
                    }
                    if (hi_t8 != 0 && t8 == v0_idx) {
                        goto skip_y;
                    }
                    
                    skip_x:
                    skip_y:
                    
                    v0_idx += 1;
                    ra_ptr += 1;
                    t9_ptr += 1;
                } while (s1 != v0_idx);
            }
            t1 += 1;
            mapx = (float *)((char *)mapx + s5);
            mapy = (float *)((char *)mapy + s5);
        } while (s2 != t1);
    }
    
    free(mapx);
    free(mapy);
    
    *arg16 = a0_val + 0x80;
    ((void **)arg16)[1] = ldc_crc32((uint32_t)((char *)arg16 + 0x10), (a0_val + 0x70) >> 2);
    *(uint8_t *)((char *)arg16 + 0xb) = 0;
    *(uint8_t *)((char *)arg16 + 0xc) = 0;
    *(uint8_t *)((char *)arg16 + 0xd) = 0;
    *(uint8_t *)((char *)arg16 + 0xe) = 0;
    *(uint8_t *)((char *)arg16 + 0xf) = 0;
    result = 0;
    *(uint8_t *)((char *)arg16 + 0x8) = 0x54;
    *(uint8_t *)((char *)arg16 + 0x9) = 0x33;
    *(uint8_t *)((char *)arg16 + 0xa) = 0x33;
    
    return result;
}
