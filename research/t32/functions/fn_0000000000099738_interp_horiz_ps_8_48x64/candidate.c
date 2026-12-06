extern unsigned char g_lumaFilter[];
char* interp_horiz_ps_8_48x64(char* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t* filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    char* row_ptr = arg1 - 3;
    int32_t row_count = 64;
    int32_t row_stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t row_idx = 0;
    char* i = row_ptr;
    int16_t* out_ptr = (int16_t *)arg3;
    char* row_end = row_ptr + 48;
    int32_t acc;

    if (arg6 != 0) {
        row_ptr -= arg2 * 3;
        row_count = 71;
    }

    do {
        i = row_ptr;
        out_ptr = (int16_t *)arg3;
        row_end = row_ptr + 48;

        do {
            uint32_t p0 = (uint32_t)(uint8_t)i[0];
            uint32_t p1 = (uint32_t)(uint8_t)i[1];
            uint32_t p2 = (uint32_t)(uint8_t)i[2];
            uint32_t p3 = (uint32_t)(uint8_t)i[3];
            uint32_t p4 = (uint32_t)(uint8_t)i[4];
            uint32_t p5 = (uint32_t)(uint8_t)i[5];
            uint32_t p6 = (uint32_t)(uint8_t)i[6];
            uint32_t p7 = (uint32_t)(uint8_t)i[7];

            int16_t f0 = filter[0];
            int16_t f1 = filter[1];
            int16_t f2 = filter[2];
            int16_t f3 = filter[3];
            int16_t f4 = filter[4];
            int16_t f5 = filter[5];
            int16_t f6 = filter[6];
            int16_t f7 = filter[7];

            acc = (int32_t)(p1 * f1);
            acc += (int32_t)(p0 * f0);
            acc += (int32_t)(p2 * f2);
            acc += (int32_t)(p3 * f3);
            acc += (int32_t)(p4 * f4);
            acc += (int32_t)(p5 * f5);
            acc += (int32_t)(p6 * f6);
            acc += (int32_t)(p7 * f7);

            *out_ptr = (int16_t)(acc - 0x2000);
            out_ptr++;
            i++;
        } while (i != row_end);

        row_idx++;
        row_ptr += row_stride;
        arg3 += out_stride;
    } while (row_idx != row_count);

    return i;
}
