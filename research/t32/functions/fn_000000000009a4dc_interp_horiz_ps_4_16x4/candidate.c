extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_16x4(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t *filter = g_chromaFilter + (arg5 << 3);
    char *row = (char *)arg1 - 1;
    int32_t rows = 4;
    int32_t outer = 0;
    int32_t stride = arg4 << 1;
    char *ptr;
    char *out;
    char *end;
    int32_t acc;

    if (arg6 != 0) {
        row -= arg2;
        rows = 7;
    }

    do {
        ptr = row;
        out = (char *)arg3;
        end = row + 16;

        do {
            acc = (int32_t)(uint8_t)ptr[1] * (int32_t)filter[1];
            acc += (int32_t)(uint8_t)ptr[0] * (int32_t)filter[0];
            acc += (int32_t)(uint8_t)ptr[2] * (int32_t)filter[2];
            acc += (int32_t)(uint8_t)ptr[3] * (int32_t)filter[3];

            out += 2;
            ptr += 1;

            *(int16_t *)(out - 2) = (int16_t)(acc - 8192);
        } while (end != ptr);

        outer += 1;
        row += arg2;
        arg3 += stride;
    } while (rows != outer);

    return ptr;
}
