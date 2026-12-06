void sub_3365c(float *arg1, int32_t arg2, int32_t arg3, int32_t arg4, float *arg5, float *arg6, float *arg7, float *arg8, int32_t arg9, int32_t arg10, int32_t *arg11, float *arg12, float *arg13, void *arg14, double arg15, double arg16, double arg17, double arg18, int32_t arg19, void *arg20, int32_t arg21, float *arg22, int32_t arg23, void *arg24, int32_t arg25, void *arg26)
{
    int i = 0;
    int i_2 = 0;
    double d_scale = *(double *)((char *)arg20 + 0x7e48);
    float f_scale = (float)((double)arg4 * d_scale);
    *arg6 = f_scale;
    
    float f_abs_scale = (float)((uint32_t)f_scale & 0x7fffffff);
    *arg1 = (float)((double)f_abs_scale * arg17);
    
    int32_t t3 = (((((int32_t)(uintptr_t)arg13) >> 3) + arg9) << 3);
    int32_t *i_3 = *(int32_t **)((char *)arg14 + 0x14);
    
    float f_6_2 = *(float *)((char *)arg23 - 0x7fec);
    
    float f_0_1 = (float)((double)((uint32_t)*arg6 & 0x7fffffff) * arg15);
    *arg5 = f_0_1;
    
    float f_1 = *(float *)((char *)arg14 + 0xc);
    float f_0_2 = *(float *)((char *)t3 + arg25);
    float f_1_1 = f_1 * f_0_2;
    float f_0_3 = f_1_1 + f_6_2;
    float f_10 = (float)((double)((uint32_t)f_0_1 & 0x7fffffff) * arg18);
    *arg8 = (float)((double)f_0_3 * (double)f_10);
    
    float f_0_6 = *(float *)((char *)t3 + 4 + arg25);
    float f_1_2 = *(float *)((char *)arg14 + 0xc);
    float f_0_7 = f_0_6 * f_1_2;
    float f_6_3 = f_0_7 + f_6_2;
    float f_2 = (float)((double)((uint32_t)*arg5 & 0x7fffffff) * arg16);
    *arg7 = (float)((double)f_6_3 * (double)f_2);
    
    memset(i_3, 0, 0x100);
    
    void (*memset_ptr)(void *, int, int) = *(void (**)(void *, int, int))((char *)arg19 - 0x6ce0);
    memset_ptr(arg12, 0, 0x100);
    
    float *t4 = arg22;
    float f_2_3 = *(float *)((char *)arg21 - 0x8000);
    float *t3_1 = t4;
    int32_t *t0 = arg11;
    float *a3_1 = arg12;
    
    while (1) {
        float *i_2 = arg12;
        float *a2_2 = t4;
        
        while (1) {
            int32_t *v1_4 = t0;
            float *i = i_2;
            float *a0_2 = i_2 + 0x40;
            
            do {
                float f_0_8 = *(float *)v1_4;
                float f_1_4 = *i;
                i += 8;
                float f_0_9 = f_2_3 * f_0_8;
                v1_4 += 8;
                *(i - 8) = f_1_4 + f_0_9;
            } while (a0_2 != i);
            
            i_2 += 1;
            a2_2 += 1;
            
            if (arg12 + 8 == i_2) {
                break;
            }
            
            f_2_3 = *a2_2;
        }
        
        t4 += 8;
        t0 += 1;
        
        if (t4 == (float *)arg26) {
            break;
        }
        
        f_2_3 = *t4;
    }
    
    float *a1_3 = t3_1;
    float f_2_4 = *(float *)((char *)arg21 - 0x8000);
    int32_t *i_1 = i_3;
    
    while (1) {
        float *v1_5 = a3_1;
        float *a0_3 = i_1 + 8;
        
        do {
            float f_1_5 = *(float *)i_1;
            i_1 += 1;
            float f_0_12 = f_2_4 * *v1_5;
            v1_5 += 1;
            *(i_1 - 1) = f_1_5 + f_0_12;
        } while (i_1 != a0_3);
        
        a1_3 += 1;
        
        if (i_3 + 0x40 == i_1) {
            t3_1 += 8;
            a3_1 += 8;
            
            if ((float *)arg26 == t3_1) {
                break;
            }
            
            f_2_4 = *t3_1;
            i_1 = i_3;
            a1_3 = t3_1;
        } else {
            f_2_4 = *a1_3;
        }
    }
    
    double d_4 = *(double *)((char *)arg20 + 0x7e48);
    double d_2 = *(double *)((char *)arg24 + 0x7e50);
    
    int32_t a0 = 0;
    int32_t a2 = 64;
    int32_t *v1 = i_3;
    
    while (1) {
        int32_t v1_idx = a0 >> 3;
        int32_t t0_idx = v1_idx * arg10;
        float f_0 = *(float *)((char *)v1 + 0);
        int32_t v1_bit = a0 & 7;
        double d_0 = (double)f_0;
        
        double d_4_local = *(double *)((char *)arg20 + 0x7e48);
        double d_2_local = *(double *)((char *)arg24 + 0x7e50);
        
        if (!(d_2_local <= (double)*(float *)i_3 + d_4_local)) {
            break;
        }
        
        float f_0_res = (float)d_0;
        int32_t v0 = (int32_t)f_0_res;
        a0 += 1;
        *(uint8_t *)((char *)v1 + 0) = (uint8_t)v0;
        
        if (a0 == a2) {
            break;
        }
        
        v1 = (int32_t *)((char *)v1 + 4);
    }
}
