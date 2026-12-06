int32_t _dmic_HPF_Filter(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t v1 = 0x66666667;
    int32_t a3 = (uint32_t)arg3 >> 31;
    int32_t v0_sign = arg3 >> 31;
    int32_t s2 = a3 + arg3;
    s2 = s2 >> 1;
    
    int64_t hi_lo = (int64_t)arg3 * v1;
    int32_t hi = (int32_t)(hi_lo >> 32);
    hi = hi >> 6;
    int32_t v0 = hi - v0_sign;
    
    if (v0 == 0) {
        return 0;
    }
    
    if (v0 <= 0) {
        return 0;
    }
    
    int32_t s1 = v0 << 5;
    int32_t v0_shift = v0 << 7;
    int32_t total_size = s1 + v0_shift;
    
    int32_t s3 = arg1;
    int32_t s0 = arg2;
    int32_t s1_end = arg2 + total_size;
    
    int32_t s2_div = s2 / v0;
    
    extern void *_gp;
    void *s4 = *(void **)((char *)&_gp - 32636);
    
    while (s0 != s1_end) {
        int32_t (*func)(int32_t, int32_t, int32_t) = *(int32_t **)((char *)s4 + 24904);
        int32_t ret = func(s3, s0, s2_div);
        s0 += 160;
        
        if (ret != 0) {
            printf("%s: Filter error\n", "_dmic_HPF_Filter");
            return -1;
        }
    }
    
    return 0;
}
