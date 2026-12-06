extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_4x8(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *j_base;
    char *j;
    char *out;
    char *j_end;
    int16_t *filter;
    int32_t i;
    int32_t result;
    int32_t sum;
    int32_t value;
    int16_t clamped;
    int32_t in_range;

    j_base = (char *)arg1 - 1;
    i = 8;
    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    result = 0;

    while (i != 0) {
        j = j_base;
        out = arg3;
        j_end = j_base + 4;

        while (j != j_end) {
            sum = (int32_t)(uint8_t)j[1] * (int32_t)filter[1];
            sum += (int32_t)(uint8_t)j[0] * (int32_t)filter[0];
            sum += (int32_t)(uint8_t)j[2] * (int32_t)filter[2];
            sum += (int32_t)(uint8_t)j[3] * (int32_t)filter[3];

            value = (sum + 32) >> 6;
            clamped = (int16_t)value;
            in_range = clamped < 256;

            if (clamped < 0) {
                result = 0;
            } else {
                result = value & 0xff;
                if (in_range == 0) {
                    result = 255;
                }
            }

            j = j + 1;
            *out = (char)result;
            out = out + 1;
        }

        i = i - 1;
        j_base = j_base + arg2;
        arg3 = arg3 + arg4;
    }

    return result;
}
