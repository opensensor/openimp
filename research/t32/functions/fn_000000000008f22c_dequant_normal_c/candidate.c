int32_t dequant_normal_c(int16_t *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t s3;
    int16_t *i;
    int32_t *dst;
    int16_t *end;
    int32_t scale;
    int32_t shift;
    int32_t val;

    if (arg4 >= 0x8000) {
        i265e_log(0, 0, "dequant invalid scale %d\n", arg4);
        abort();
    }

    if (arg3 >= 0x401) {
        i265e_log(0, 0, "dequant num %d too large\n", arg3);
        abort();
    }

    if ((arg3 & 7) != 0) {
        i265e_log(0, 0, "dequant num %d not multiple of 8\n", arg3);
        abort();
    }

    if (arg5 >= 0xb) {
        i265e_log(0, 0, "shift too large %d\n", arg5);
        abort();
    }

    if ((arg2 & 0x1f) != 0) {
        i265e_log(0, 0, "dequant coef buffer not aligned\n");
        abort();
    }

    result = arg5 - 1;
    s3 = 1 << (result & 0x1f);

    if (arg3 <= 0) {
        return result;
    }

    i = arg1;
    dst = (int32_t *)arg2;
    end = arg1 + arg3;
    scale = arg4;
    shift = arg5;

    do {
        val = (int32_t)(*i) * scale;
        val += s3;
        val = val >> shift;
        result = c_clip3(val, -32768, 32767);
        *(int16_t *)dst = (int16_t)result;
        dst = (int32_t *)((char *)dst + 2);
        i++;
    } while (i != end);

    return result;
}
