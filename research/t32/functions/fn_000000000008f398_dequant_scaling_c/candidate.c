int32_t dequant_scaling_c(int16_t *arg1, int32_t *arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t shift;
    int32_t round;
    int32_t val;
    int32_t result;
    int16_t *src;
    int32_t *scale;
    int32_t *dst;
    int16_t *end;

    if (arg4 >= 0x401) {
        i265e_log(0, 0, "dequant num %d too large\n");
        abort();
    }

    if (arg5 < arg6 + 4) {
        shift = (arg6 + 4) - arg5;
        round = 1 << (shift - 1);
        if (arg4 <= 0)
            return 0;
        src = arg1;
        scale = arg2;
        dst = (int32_t *)arg3;
        end = arg1 + arg4;
        do {
            val = (int32_t)(*src) * (*scale);
            src++;
            scale++;
            result = c_clip3((val + round) >> shift, -32768, 32767);
            *(int16_t *)dst = (int16_t)result;
            dst = (int32_t *)((char *)dst + 2);
        } while (src != end);
        return result;
    } else {
        shift = arg5 - (arg6 + 4);
        if (arg4 <= 0)
            return 0;
        src = arg1;
        scale = arg2;
        dst = (int32_t *)arg3;
        end = arg1 + arg4;
        do {
            val = (int32_t)(*src) * (*scale);
            src++;
            scale++;
            result = c_clip3(c_clip3(val, -32768, 32767) << shift, -32768, 32767);
            *(int16_t *)dst = (int16_t)result;
            dst = (int32_t *)((char *)dst + 2);
        } while (src != end);
        return result;
    }
}
