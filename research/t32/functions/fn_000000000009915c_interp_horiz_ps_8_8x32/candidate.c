extern unsigned char g_lumaFilter[];
char* interp_horiz_ps_8_8x32(char* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t* filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    char* row_ptr = arg1 - 3;
    int32_t row_count = 32;
    int32_t row_stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t row_idx = 0;
    char* i;
    int32_t out_ptr;
    char* end_ptr;
    uint32_t p0, p1, p2, p3, p4, p5, p6, p7;
    int16_t f0, f1, f2, f3, f4, f5, f6, f7;
    int32_t acc;

    if (arg6 != 0) {
        row_ptr -= arg2 * 3;
        row_count = 39;
    }

    do {
        i = row_ptr;
        out_ptr = arg3;
        end_ptr = row_ptr + 8;

        do {
            p0 = (uint32_t)(uint8_t)i[0];
            p1 = (uint32_t)(uint8_t)i[1];
            p2 = (uint32_t)(uint8_t)i[2];
            p3 = (uint32_t)(uint8_t)i[3];
            p4 = (uint32_t)(uint8_t)i[4];
            p5 = (uint32_t)(uint8_t)i[5];
            p6 = (uint32_t)(uint8_t)i[6];
            p7 = (uint32_t)(uint8_t)i[7];

            f0 = filter[0];
            f1 = filter[1];
            f2 = filter[2];
            f3 = filter[3];
            f4 = filter[4];
            f5 = filter[5];
            f6 = filter[6];
            f7 = filter[7];

            acc = (int32_t)(p1 * f1);
            acc += (int32_t)(p0 * f0);
            acc += (int32_t)(p2 * f2);
            acc += (int32_t)(p3 * f3);
            acc += (int32_t)(p4 * f4);
            acc += (int32_t)(p5 * f5);
            acc += (int32_t)(p6 * f6);
            acc += (int32_t)(p7 * f7);

            acc -= 0x2000;

            *(int16_t *)out_ptr = (int16_t)acc;

            out_ptr += 2;
            i++;
        } while (i != end_ptr);

        row_idx++;
        row_ptr += row_stride;
        arg3 += out_stride;
    } while (row_idx != row_count);

    return i;
}
