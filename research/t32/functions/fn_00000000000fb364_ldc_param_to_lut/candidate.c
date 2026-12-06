int ldc_param_to_lut(int arg1, double arg2, double arg3, double arg4, double arg5, double arg6, double arg7, double arg8, double arg9, double arg10, double arg11, double arg12, double arg13, double arg14, double arg15, double arg16, double arg17, uint16_t arg18, uint16_t arg19, int *arg20)
{
    uint32_t width = arg19;
    uint32_t height = arg18;
    uint32_t size = (width * height) << 2;
    float *mapx = (float *)malloc(size);
    float *mapy = (float *)malloc(size);
    int result;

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
        result = -1;
        return result;
    }

    int lo1 = (height + arg1 - 1) / arg1;
    int v1_5 = (lo1 + 2) & 0xfffe;
    int lo2 = (width + arg1 - 1) / arg1;
    int s1_3 = (lo2 + 1) & 0xffff;
    int total_size = (v1_5 * s1_3) << 2;

    double mat_in[9];
    double mat_out[9];
    
    *((double *)mat_in + 0) = arg14;
    *((double *)mat_in + 1) = arg15;
    *((double *)mat_in + 2) = arg16;
    *((double *)mat_in + 3) = arg17;
    *((double *)mat_in + 4) = 0.0;
    *((double *)mat_in + 5) = 0.0;
    *((double *)mat_in + 6) = 0.0;
    *((double *)mat_in + 7) = 0.0;
    *((double *)mat_in + 8) = 1.0;
    *((double *)mat_in + 8) = 1.0;
    double det = matrix3x3_inverse(mat_in, mat_out);

    if (det != 0.0) {
        float pos_inf = 1.0f / 0.0f;
        float neg_inf = -1.0f / 0.0f;
        
        float max_x = pos_inf;
        float min_x = neg_inf;
        float max_y = pos_inf;
        float min_y = neg_inf;

        int s0_4 = 0;
        int v0_11 = width - 1;
        
        do {
            double f30 = mat_out[0];
            double f28 = mat_out[3];
            double f26 = mat_out[6];
            
            int row_idx = height * s0_4;
            if (v0_11 == 0) {
                s0_4 = arg1 * (s1_3 - 1);
            }
            
            double s0_4_d = (double)s0_4;
            f30 = f30 * s0_4_d;
            f28 = f28 * s0_4_d;
            f26 = f26 * s0_4_d;
            
            f30 += mat_out[1];
            f28 += mat_out[4];
            f26 += mat_out[7];
            
            int fp_2 = row_idx << 2;
            float *ptr_x = mapx + (fp_2 >> 2);
            float *ptr_y = mapy + (fp_2 >> 2);
            
            if (height != 0) {
                int s7_1 = 0;
                do {
                    if (f26 <= 0.0) {
                        float val_x = (f30 > 0.0) ? pos_inf : neg_inf;
                        float val_y = (f28 > 0.0) ? pos_inf : neg_inf;
                        *ptr_x = val_x;
                        *ptr_y = val_y;
                    } else {
                        double f22 = f30 / f26;
                        double f24 = f28 / f26;
                        double f20_1 = sqrt(f22 * f22 + f24 * f24);
                        
                        if (f20_1 != f20_1) {
                            goto cleanup;
                        }
                        
                        double f8 = 1.0;
                        if (f20_1 != 0.0) {
                            double f0 = f20_1;
                            double f10 = f0 * f0;
                            double f8_temp = f10 * f10;
                            double f6 = f10 * 0.0; 
                            double f10_temp = f10 * f8_temp;
                            double f14 = f8_temp * 0.0;
                            double f8_sq = f8_temp * f8_temp;
                            double f10_sq = f10_temp * 0.0;
                            double f6_sum = f6 + f14;
                            double f8_cube = f8_sq * 0.0;
                            double f10_sum = f6_sum + f10_sq;
                            double f8_final = f10_sum + f8_cube;
                            double f8_mul = f8_final * 1.0;
                            double f8_add = f8_mul + 0.0;
                            double f0_mul = f8_add * f0;
                            f8 = f0_mul / f20_1;
                        }
                        
                        double f2_scaled = f24 * f8;
                        double f4_scaled = f22 * f8;
                        
                        f2_scaled += arg16;
                        f4_scaled += arg17;
                        
                        *ptr_x = (float)f4_scaled;
                        *ptr_y = (float)f2_scaled;
                    }
                    
                    ptr_x++;
                    ptr_y++;
                    
                    f30 += mat_out[0];
                    f28 += mat_out[3];
                    f26 += mat_out[6];
                    
                    s7_1++;
                } while (height != s7_1);
            }
            
            s0_4++;
            v0_11 = s0_4 ^ (width - 1);
        } while (s0_4 < width);
        
        float *t7_2 = mapx;
        float *t6_2 = mapy;
        
        int ra_1 = height << 2;
        int s4_2 = ((lo1 + 1) & 0xffff) - 1;
        s4_2 <<= 2;
        
        double f10_2 = 16.0;
        
        void *v0_19 = (char *)arg20 + 0x20 + v1_5 * (s1_3 - 1);
        
        int a3_2 = 0;
        
        do {
            if (height != 0) {
                if (*t7_2 < 0.0f) {
                    goto cleanup;
                }
                if (*t6_2 < 0.0f) {
                    goto cleanup;
                }
            }
            
            a3_2++;
            t7_2 += (ra_1 >> 2);
            t6_2 += (ra_1 >> 2);
        } while (width != a3_2);
    }

cleanup:
    free(mapx);
    free(mapy);
    
    *arg20 = total_size + 0x80;
    ((void **)arg20)[1] = ldc_crc32((uint32_t)&arg20[4], (total_size + 0x70) >> 2);
    *(uint8_t *)((char *)arg20 + 0xb) = 0;
    *(uint8_t *)((char *)arg20 + 0xc) = 0;
    *(uint8_t *)((char *)arg20 + 0xd) = 0;
    *(uint8_t *)((char *)arg20 + 0xe) = 0;
    *(uint8_t *)((char *)arg20 + 0xf) = 0;
    *(uint8_t *)((char *)arg20 + 8) = 0x54;
    *(uint8_t *)((char *)arg20 + 9) = 0x33;
    *(uint8_t *)((char *)arg20 + 10) = 0x33;
    
    result = 0;
    return result;
}
