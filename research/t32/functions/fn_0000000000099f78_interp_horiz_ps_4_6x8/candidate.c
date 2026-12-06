extern unsigned char g_chromaFilter[];
char* interp_horiz_ps_4_6x8(void* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char* src = (char*)arg1 - 1;
    char* out = (char*)arg3;
    char* coeff = (char*)g_chromaFilter + (arg5 << 3);
    int32_t rows = 8;
    int32_t row = 0;
    int32_t out_stride = arg4 << 1;
    char* src_row = src;
    char* out_row = out;
    char* src_end;
    char* src_pos;
    char* out_pos;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t p0;
    int32_t p1;
    int32_t p2;
    int32_t p3;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int32_t out_val;

    if (arg6 != 0) {
        src_row -= arg2;
        rows = 11;
    }

    while (row != rows) {
        src_pos = src_row;
        out_pos = out_row;
        src_end = src_row + 6;

        while (src_pos != src_end) {
            p0 = (uint8_t)src_pos[0];
            p1 = (uint8_t)src_pos[1];
            p2 = (uint8_t)src_pos[2];
            p3 = (uint8_t)src_pos[3];

            c0 = (int16_t)*(uint16_t*)(coeff + 0);
            c1 = (int16_t)*(uint16_t*)(coeff + 2);
            c2 = (int16_t)*(uint16_t*)(coeff + 4);
            c3 = (int16_t)*(uint16_t*)(coeff + 6);

            acc_lo = (int32_t)((int64_t)p1 * (int64_t)c1);
            acc_hi = (int32_t)(((int64_t)p1 * (int64_t)c1) >> 32);

            acc_lo = (int32_t)(((int64_t)acc_lo + (int64_t)p0 * (int64_t)c0) & 0xffffffffu);
            acc_hi = (int32_t)(((int64_t)acc_hi + (int64_t)p0 * (int64_t)c0) >> 32);

            acc_lo = (int32_t)(((int64_t)acc_lo + (int64_t)p2 * (int64_t)c2) & 0xffffffffu);
            acc_hi = (int32_t)(((int64_t)acc_hi + (int64_t)p2 * (int64_t)c2) >> 32);

            acc_lo = (int32_t)(((int64_t)acc_lo + (int64_t)p3 * (int64_t)c3) & 0xffffffffu);
            acc_hi = (int32_t)(((int64_t)acc_hi + (int64_t)p3 * (int64_t)c3) >> 32);

            out_val = acc_lo - 8192;
            *(int16_t*)out_pos = (int16_t)out_val;

            src_pos += 1;
            out_pos += 2;
        }

        row += 1;
        src_row += arg2;
        out_row += out_stride;
    }

    return src_pos;
}
