extern double _imp_tan(double);

int16_t Hpf_gen_filter_coefficients(int16_t *coeffs, int32_t arg2, int32_t arg3)
{
    float f_arg2 = (float)arg2;
    float f_arg3 = (float)arg3;
    float ratio = f_arg3 / f_arg2;
    
    double d_ratio = (double)ratio;
    double pi_over_fs = 6.3886672646706888e-315; 
    double tan_arg = d_ratio * pi_over_fs;
    
    double d_tan = _imp_tan(tan_arg);
    float f_tan = (float)d_tan;
    
    float f_2tan = f_tan + f_tan;
    float f_tan_sq = f_tan * f_tan;
    
    double d_tan_conv = (double)f_tan;
    double d_tan_sq = (double)f_tan_sq;
    
    double const_1 = 3.802616455220069e-315;
    double const_2 = 0.0;
    
    double d_sum = d_tan_sq + (d_tan_conv * const_1);
    double d_diff = d_tan_sq - (d_tan_conv * const_1);
    
    double d_sum_final = d_sum + const_2;
    double d_diff_final = d_diff + const_2;
    
    float f_sum_final = (float)d_sum_final;
    float f_diff_final = (float)d_diff_final;
    
    float f_2tan_sq_minus_2 = (f_2tan * f_tan) - 2.0f;
    
    uint32_t bits_sum = *(uint32_t *)&f_sum_final;
    uint32_t bits_diff = *(uint32_t *)&f_diff_final;
    uint32_t bits_2tan_sq_minus_2 = *(uint32_t *)&f_2tan_sq_minus_2;
    
    bits_sum ^= 0x80000000;
    bits_diff ^= 0x80000000;
    bits_2tan_sq_minus_2 ^= 0x80000000;
    
    float f_sum_neg = *(float *)&bits_sum;
    float f_diff_neg = *(float *)&bits_diff;
    float f_2tan_sq_minus_2_neg = *(float *)&bits_2tan_sq_minus_2;
    
    float f_scale = 4096.0f;
    
    float f_coeff0 = 1.0f / f_sum_final;
    float f_coeff1 = f_diff_neg / f_sum_final;
    float f_coeff3 = f_2tan_sq_minus_2_neg / f_sum_final;
    
    float f_coeff0_scaled = f_coeff0 * f_scale;
    float f_coeff1_scaled = f_coeff1 * f_scale;
    float f_coeff3_scaled = f_coeff3 * f_scale;
    
    int32_t i_coeff0 = (int32_t)f_coeff0_scaled;
    int32_t i_coeff1 = (int32_t)f_coeff1_scaled;
    int32_t i_coeff3 = (int32_t)f_coeff3_scaled;
    
    int16_t h_coeff0 = (int16_t)i_coeff0;
    int16_t h_coeff1 = (int16_t)i_coeff1;
    int16_t h_coeff3 = (int16_t)i_coeff3;
    
    int16_t h_coeff2 = -h_coeff0;
    int16_t h_coeff4 = h_coeff0;
    
    ((void **)coeffs)[0] = h_coeff0;
    ((void **)coeffs)[1] = h_coeff2;
    ((void **)coeffs)[2] = h_coeff4;
    ((void **)coeffs)[3] = h_coeff3;
    ((void **)coeffs)[4] = h_coeff1;
    
    return h_coeff1;
}
