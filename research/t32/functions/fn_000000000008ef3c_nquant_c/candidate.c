int32_t nquant_c(int16_t *arg1, int32_t *arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t result = 0;
    int32_t i;
    int32_t val;
    int32_t sign;
    int32_t abs_val;
    int32_t prod;
    int32_t shifted;
    int32_t clipped;
    int32_t mask;
    int32_t out_val;
    int32_t neg_mask;

    if ((arg6 & 0xf) != 0) {
        i265e_log(0, 0, "number of quant coeff is not multiple of 4x4\n");
        abort();
    }

    if (arg5 >= (1 << (arg4 & 0x1f))) {
        i265e_log(0, 0, "2 ^ qBits less than add\n");
        abort();
    }

    if (((uintptr_t)arg2 & 0x1f) != 0) {
        i265e_log(0, 0, "quantCoeff buffer not aligned\n");
        abort();
    }

    if (arg6 <= 0) {
        return 0;
    }

    for (i = 0; i < arg6; i++) {
        val = arg1[i];
        sign = val >> 31;
        abs_val = (sign ^ val) - sign;
        prod = abs_val * arg2[i];
        
        neg_mask = (val < 0) ? -1 : 1;
        
        shifted = (prod + arg5) >> (arg4 & 0x1f);
        
        if (shifted > 0) {
            result++;
        }
        
        clipped = c_clip3(neg_mask * shifted, -32768, 32767);
        
        mask = clipped >> 31;
        out_val = (mask ^ clipped) - mask;
        
        ((void **)arg3)[i] = out_val;
    }

    return result;
}
