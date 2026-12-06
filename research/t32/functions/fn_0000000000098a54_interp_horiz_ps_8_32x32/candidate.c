extern unsigned char g_lumaFilter[];
char* interp_horiz_ps_8_32x32(char* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t* filter = (int16_t *)g_lumaFilter + (arg5 << 4);
    char* src = arg1 - 3;
    int32_t rows = 32;
    int32_t row_stride = arg2;
    int32_t dst_stride = arg4 << 1;
    int32_t row_idx = 0;
    char* i;
    int16_t* dst;
    int32_t acc;

    if (arg6 != 0) {
        src -= arg2 * 3;
        rows = 39;
    }

    do {
        i = src;
        dst = (int16_t*)arg3;
        char* end = i + 32;
        do {
            uint8_t p0 = *(uint8_t*)(i + 0);
            uint8_t p1 = *(uint8_t*)(i + 1);
            uint8_t p2 = *(uint8_t*)(i + 2);
            uint8_t p3 = *(uint8_t*)(i + 3);
            uint8_t p4 = *(uint8_t*)(i + 4);
            uint8_t p5 = *(uint8_t*)(i + 5);
            uint8_t p6 = *(uint8_t*)(i + 6);
            uint8_t p7 = *(uint8_t*)(i + 7);

            int16_t f0 = filter[0];
            int16_t f1 = filter[1];
            int16_t f2 = filter[2];
            int16_t f3 = filter[3];
            int16_t f4 = filter[4];
            int16_t f5 = filter[5];
            int16_t f6 = filter[6];
            int16_t f7 = filter[7];

            acc = (int32_t)p1 * (int32_t)f1;
            acc += (int32_t)p0 * (int32_t)f0;
            acc += (int32_t)p2 * (int32_t)f2;
            acc += (int32_t)p3 * (int32_t)f3;
            acc += (int32_t)p4 * (int32_t)f4;
            acc += (int32_t)p5 * (int32_t)f5;
            acc += (int32_t)p6 * (int32_t)f6;
            acc += (int32_t)p7 * (int32_t)f7;

            *dst = (int16_t)(acc - 0x2000);
            dst++;
            i++;
        } while (i != end);

        row_idx++;
        src += row_stride;
        arg3 += dst_stride;
    } while (row_idx != rows);

    return (char*)i;
}
