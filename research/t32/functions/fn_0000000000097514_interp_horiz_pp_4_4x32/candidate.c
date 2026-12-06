extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_4x32(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *j_base;
    char *j;
    char *out;
    char *j_end;
    int16_t *filter;
    int32_t rows;
    int32_t max_val;
    int32_t acc;
    int32_t shifted;
    int32_t clamped;
    int32_t in_range;
    int32_t result;

    j_base = (char *)arg1 - 1;
    filter = (int16_t *)((char *)g_chromaFilter + ((uint32_t)arg5 << 3));
    rows = 32;
    max_val = 255;
    result = 0;

    while (rows != 0) {
        j = j_base;
        out = arg3;
        j_end = j_base + 4;

        while (1) {
            acc = (int32_t)j[1] * (int32_t)filter[1];
            acc += (int32_t)j[0] * (int32_t)filter[0];
            acc += (int32_t)j[2] * (int32_t)filter[2];
            acc += (int32_t)j[3] * (int32_t)filter[3];

            shifted = (acc + 32) >> 6;
            clamped = (int16_t)shifted;
            in_range = clamped < 256;

            if (clamped < 0) {
                result = 0;
            } else {
                result = shifted & 0xff;
                if (in_range == 0) {
                    result = max_val;
                }
            }

            j = j + 1;
            *out = (char)result;
            out = out + 1;

            if (j == j_end) {
                break;
            }
        }

        rows = rows - 1;
        j_base = j_base + arg2;
        arg3 = arg3 + arg4;
    }

    return result;
}
