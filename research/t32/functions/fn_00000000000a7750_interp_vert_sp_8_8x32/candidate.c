extern unsigned char g_lumaFilter[];
int32_t interp_vert_sp_8_8x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src;
    int16_t *tap0;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *tap4;
    int16_t *tap5;
    int16_t *tap6;
    int16_t *tap7;
    int16_t *filter;
    char *dst;
    char *dst_end;
    int32_t stride_bytes;
    int32_t stride_elements;
    int32_t row_delta;
    int32_t rows;
    int32_t row;
    int32_t out_stride;
    int32_t acc;
    int32_t val;
    int32_t out;

    stride_bytes = arg2 << 1;
    stride_elements = arg2;
    row_delta = (arg2 << 2) - (arg2 << 4);
    rows = 32;
    out_stride = arg4;
    filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    src = (int16_t *)((char *)arg1 - (arg2 * 6));
    dst = arg3;

    for (row = 0; row < rows; row++) {
        tap0 = src;
        tap1 = src + stride_elements;
        tap2 = tap1 + stride_elements;
        tap3 = tap2 + stride_elements;
        tap4 = tap3 + stride_elements;
        tap5 = tap4 + stride_elements;
        tap6 = tap5 + stride_elements;
        tap7 = tap6 + stride_elements;
        dst_end = (char *)src + 16;

        while (1) {
            acc = (int32_t)tap1[0] * (int32_t)filter[1];
            acc += (int32_t)tap0[0] * (int32_t)filter[0];
            acc += (int32_t)tap2[0] * (int32_t)filter[2];
            acc += (int32_t)tap3[0] * (int32_t)filter[3];
            acc += (int32_t)tap4[0] * (int32_t)filter[4];
            acc += (int32_t)tap5[0] * (int32_t)filter[5];
            acc += (int32_t)tap6[0] * (int32_t)filter[6];
            acc += (int32_t)tap7[0] * (int32_t)filter[7];
            acc += 0x8800;
            val = acc >> 12;

            if (val >= 0) {
                out = val & 0xffff;
                if (out >= 0x100) {
                    out = 0xff;
                }
                *dst = (char)out;
                dst++;
                if ((char *)src == dst_end) {
                    break;
                }
            } else {
                out = 0;
                *dst = (char)out;
                dst++;
                if ((char *)src == dst_end) {
                    break;
                }
            }

            src++;
            tap0++;
            tap1++;
            tap2++;
            tap3++;
            tap4++;
            tap5++;
            tap6++;
            tap7++;
        }

        src = (int16_t *)((char *)tap7 + row_delta);
        dst += out_stride;
    }

    return 0;
}
