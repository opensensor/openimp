extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_8x32(char *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *t1;
    char *result_1;
    char *result;
    char *out;
    char *end;
    int32_t i;
    int32_t v1;
    int32_t t2;
    int32_t t0;
    int64_t acc;

    t1 = g_lumaFilter + (arg5 << 4);
    result_1 = arg1 - 3;
    i = 32;

outer:
    result = result_1;
    out = arg3;
    end = result_1 + 8;

    for (;;) {
        acc = (int64_t)(int32_t)result[1] * (int32_t)t1[1];
        acc += (int64_t)(int32_t)result[0] * (int32_t)t1[0];
        acc += (int64_t)(int32_t)result[2] * (int32_t)t1[2];
        acc += (int64_t)(int32_t)result[3] * (int32_t)t1[3];
        acc += (int64_t)(int32_t)result[4] * (int32_t)t1[4];
        acc += (int64_t)(int32_t)result[5] * (int32_t)t1[5];
        acc += (int64_t)(int32_t)result[6] * (int32_t)t1[6];
        acc += (int64_t)(int32_t)result[7] * (int32_t)t1[7];

        v1 = (int32_t)acc + 32;
        v1 >>= 6;
        t2 = (int16_t)v1;
        t0 = t2 < 256;

        if (t2 >= 0) {
            if (!t0) {
                v1 = 255;
            } else {
                v1 &= 0xff;
            }
            result++;
            *out = (char)v1;
            out++;
            if (end == result) {
                break;
            }
        } else {
            result++;
            *out = 0;
            out++;
            if (end == result) {
                break;
            }
        }
    }

    i--;
    result_1 += arg2;
    arg3 += arg4;

    if (i != 0) {
        goto outer;
    }

    return result;
}
