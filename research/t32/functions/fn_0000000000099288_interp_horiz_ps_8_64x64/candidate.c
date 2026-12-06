extern unsigned char g_lumaFilter[];
char* interp_horiz_ps_8_64x64(char* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t* filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    char* row_ptr = arg1 - 3;
    int32_t loop_count = 64;
    int32_t row_stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t row_idx = 0;
    char* i;
    int16_t* out_ptr;
    char* end_ptr;
    uint8_t p0, p1, p2, p3, p4, p5, p6, p7;
    int16_t f0, f1, f2, f3, f4, f5, f6, f7;
    int32_t acc;

    if (arg6 != 0) {
        row_ptr -= arg2 * 3;
        loop_count = 71;
    }

    do {
        i = row_ptr;
        out_ptr = (int16_t *)arg3;
        end_ptr = row_ptr + 64;

        do {
            p1 = *(uint8_t *)(i + 1);
            f1 = *(int16_t *)((char *)filter + 2);
            p0 = *(uint8_t *)(i + 0);
            f0 = *(int16_t *)((char *)filter + 0);
            acc = (int32_t)p1 * (int32_t)f1;
            f2 = *(int16_t *)((char *)filter + 4);
            p2 = *(uint8_t *)(i + 2);
            p3 = *(uint8_t *)(i + 3);
            f3 = *(int16_t *)((char *)filter + 6);
            p4 = *(uint8_t *)(i + 4);
            f4 = *(int16_t *)((char *)filter + 8);
            p5 = *(uint8_t *)(i + 5);
            f5 = *(int16_t *)((char *)filter + 10);
            p6 = *(uint8_t *)(i + 6);
            f6 = *(int16_t *)((char *)filter + 12);
            p7 = *(uint8_t *)(i + 7);
            f7 = *(int16_t *)((char *)filter + 14);
            out_ptr++;
            i++;
            acc += (int32_t)p0 * (int32_t)f0;
            acc += (int32_t)p2 * (int32_t)f2;
            acc += (int32_t)p3 * (int32_t)f3;
            acc += (int32_t)p4 * (int32_t)f4;
            acc += (int32_t)p5 * (int32_t)f5;
            acc += (int32_t)p6 * (int32_t)f6;
            acc += (int32_t)p7 * (int32_t)f7;
            acc -= 8192;
            *(out_ptr - 1) = (int16_t)acc;
        } while (i != end_ptr);

        row_idx++;
        row_ptr += row_stride;
        arg3 += out_stride;
    } while (row_idx != loop_count);

    return (char *)i;
}
