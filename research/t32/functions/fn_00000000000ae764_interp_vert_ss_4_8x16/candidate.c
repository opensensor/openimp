extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_8x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src = (int16_t *)arg1;
    int16_t *dst = (int16_t *)arg3;
    int16_t *filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int32_t stride = arg2;
    int32_t dst_stride = arg4;
    int32_t row;
    int32_t col;
    int16_t result;
    int16_t *row0;
    int16_t *row1;
    int16_t *row2;
    int16_t *row3;
    int16_t *out;
    int16_t *end;
    int64_t acc;

    row0 = src - stride;
    row1 = row0 + stride;
    row2 = row1 + stride;
    row3 = row2 + stride;
    out = dst;
    end = row0 + 8;

    for (row = 0; row < 16; row++) {
        row0 = src - stride;
        row1 = row0 + stride;
        row2 = row1 + stride;
        row3 = row2 + stride;
        out = dst;
        end = row0 + 8;

        for (col = 0; col < 8; col++) {
            acc = (int64_t)(int32_t)row1[col] * (int32_t)filter[1];
            acc += (int64_t)(int32_t)row0[col] * (int32_t)filter[0];
            acc += (int64_t)(int32_t)row2[col] * (int32_t)filter[2];
            acc += (int64_t)(int32_t)row3[col] * (int32_t)filter[3];
            result = (int16_t)(acc >> 6);
            ((void **)out)[col] = result;
        }

        src += stride;
        dst += dst_stride;
    }

    return result;
}
