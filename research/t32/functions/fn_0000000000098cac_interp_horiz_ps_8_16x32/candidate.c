extern unsigned char g_lumaFilter[];
char* interp_horiz_ps_8_16x32(char* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t* filter = g_lumaFilter + (arg5 << 4);
    char* src = arg1 - 3;
    int32_t loop_count = 32;
    int32_t i;
    char* p;
    int16_t* dst;
    char* end;
    uint8_t s0, s1, s2, s3, s4, s5, s6, s7;
    int16_t f0, f1, f2, f3, f4, f5, f6, f7;
    int32_t acc;

    if (arg6 != 0) {
        src -= arg2 * 3;
        loop_count = 39;
    }

    int32_t stride = arg4 << 1;

    for (i = 0; i < loop_count; i++) {
        p = src;
        dst = (int16_t*)arg3;
        end = src + 16;

        while (p != end) {
            s0 = *(uint8_t*)(p + 0);
            s1 = *(uint8_t*)(p + 1);
            s2 = *(uint8_t*)(p + 2);
            s3 = *(uint8_t*)(p + 3);
            s4 = *(uint8_t*)(p + 4);
            s5 = *(uint8_t*)(p + 5);
            s6 = *(uint8_t*)(p + 6);
            s7 = *(uint8_t*)(p + 7);

            f0 = *(int16_t*)(filter + 0);
            f1 = *(int16_t*)(filter + 1);
            f2 = *(int16_t*)(filter + 2);
            f3 = *(int16_t*)(filter + 3);
            f4 = *(int16_t*)(filter + 4);
            f5 = *(int16_t*)(filter + 5);
            f6 = *(int16_t*)(filter + 6);
            f7 = *(int16_t*)(filter + 7);

            acc = (int32_t)s1 * (int32_t)f1;
            acc += (int32_t)s0 * (int32_t)f0;
            acc += (int32_t)s2 * (int32_t)f2;
            acc += (int32_t)s3 * (int32_t)f3;
            acc += (int32_t)s4 * (int32_t)f4;
            acc += (int32_t)s5 * (int32_t)f5;
            acc += (int32_t)s6 * (int32_t)f6;
            acc += (int32_t)s7 * (int32_t)f7;

            *dst = (int16_t)(acc - 0x2000);

            dst++;
            p++;
        }

        src += arg2;
        arg3 += stride;
    }

    return (char*)p;
}
