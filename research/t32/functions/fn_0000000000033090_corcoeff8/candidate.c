int32_t corcoeff8(int32_t* arg1, float* arg2, int32_t arg3, float arg4, float arg5, float arg6, double arg7, float arg8)
{
    float sum = 0.0f;
    float mean;
    float sxx = 0.0f;
    float sxy = 0.0f;
    float syy = 0.0f;
    double dsxx, dsxy, dsyy;
    double sqrt_sxx, sqrt_syy;
    int32_t* p1;
    int32_t* p2;
    int32_t* end;
    int32_t i;
    float val1, val2;
    float d1, d2;
    float f0_val;
    double denom;
    double result_d;
    float result_f;
    union { float f; uint32_t u; } cv;

    if (arg3 <= 0) {
        dsxx = 0.0;
        dsxy = 0.0;
        dsyy = 0.0;
        sqrt_sxx = 0.0;
        sqrt_syy = 0.0;
        goto compute_result;
    }

    end = arg1 + arg3;
    p1 = arg1;
    while (p1 != end) {
        sum += *(float*)p1;
        p1++;
    }

    mean = sum / (float)arg3;
    sxx = 0.0f;
    sxy = 0.0f;
    syy = 0.0f;

    p1 = arg1;
    p2 = arg2;
    while (p1 != end) {
        val1 = *(float*)p1;
        val2 = *p2;
        d1 = val1 - mean;
        d2 = val2 - mean;
        sxx += d1 * d1;
        sxy += d1 * d2;
        syy += d2 * d2;
        p1++;
        p2++;
    }

    dsxx = (double)sxx;
    dsxy = (double)sxy;
    dsyy = (double)syy;

compute_result:
    sqrt_sxx = sqrt(dsxx);
    if (sqrt_sxx != sqrt_sxx) {
        sqrt_sxx = sqrt((double)sxx);
    }

    sqrt_syy = sqrt(dsyy);
    if (sqrt_syy != sqrt_syy) {
        return 0;
    }

    denom = sqrt_sxx * sqrt_syy;
    result_d = dsxy / denom;
    result_f = (float)result_d;
    
    cv.f = result_f;
    cv.u &= 0x7fffffffu;
    
    return (int32_t)cv.u;
}
