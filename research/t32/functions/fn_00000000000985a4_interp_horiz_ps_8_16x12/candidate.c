extern unsigned char g_lumaFilter[];
char* interp_horiz_ps_8_16x12(char* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t* filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    char* src = arg1 - 3;
    int32_t rows = 12;
    int32_t row_stride = arg2;
    int32_t dst_stride = arg4 << 1;
    int32_t row_idx = 0;
    char* dst = (char *)arg3;
    char* i;
    char* end;
    int32_t acc;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7, s8;
    int32_t t0, t1, t2, t3, t4, t5, t6;

    if (arg6 != 0) {
        src -= arg2 * 3;
        rows = 19;
    }

    do {
        i = src;
        end = src + 16;
        dst = (char *)arg3;

        do {
            t6 = (int32_t)(uint8_t)i[0];
            s8 = filter[0];
            t5 = (int32_t)(uint8_t)i[1];
            s7 = filter[1];
            t4 = (int32_t)(uint8_t)i[2];
            s6 = filter[2];
            t3 = (int32_t)(uint8_t)i[3];
            s5 = filter[3];
            t2 = (int32_t)(uint8_t)i[4];
            s4 = filter[4];
            t1 = (int32_t)(uint8_t)i[5];
            s3 = filter[5];
            t0 = (int32_t)(uint8_t)i[6];
            s2 = filter[6];
            s1 = (int32_t)(uint8_t)i[7];
            s0 = filter[7];

            acc = t5 * s7;
            acc += t6 * s8;
            acc += t4 * s6;
            acc += t3 * s5;
            acc += t2 * s4;
            acc += t1 * s3;
            acc += t0 * s2;
            acc += s1 * s0;

            *(int16_t *)dst = (int16_t)(acc - 8192);
            dst += 2;
            i++;
        } while (i != end);

        row_idx++;
        src += row_stride;
        arg3 += dst_stride;
    } while (row_idx != rows);

    return (char *)i;
}
