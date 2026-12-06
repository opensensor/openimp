extern unsigned char g_lumaFilter[];
char* interp_horiz_ps_8_4x16(char* arg1, int32_t arg2, int16_t* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t* filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    char* row_ptr = arg1 - 3;
    int32_t loop_count;
    int32_t row_stride = arg2;
    int32_t out_stride = arg4 << 1;
    int16_t* out_ptr = arg3;
    char* i;
    int32_t j;
    int32_t acc;

    if (arg6 != 0) {
        row_ptr -= arg2 * 3;
        loop_count = 23;
    } else {
        loop_count = 16;
    }

    for (j = 0; j != loop_count; j++) {
        i = row_ptr;
        out_ptr = arg3 + (j * out_stride);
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
            acc += p0 * f0;
            acc += p2 * f2;
            acc += p3 * f3;
            acc += p4 * f4;
            acc += p5 * f5;
            acc += p6 * f6;
            acc += p7 * f7;

            *out_ptr = (int16_t)(acc - 0x2000);
            out_ptr++;
            i++;
        } while (i != row_ptr + 4);
        row_ptr += row_stride;
    }
    return (char*)i;
}
