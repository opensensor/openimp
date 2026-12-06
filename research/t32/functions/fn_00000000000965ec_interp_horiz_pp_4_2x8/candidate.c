extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_2x8(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *j_base = (char *)arg1 - 1;
    char *j;
    char *out;
    char *out_end;
    char *j_end;
    int32_t i = 8;
    int32_t result = 0;
    int32_t acc;
    int32_t v0;
    int32_t t2;
    int32_t lt256;
    int16_t *filter;
    int16_t *filter_row;

    filter = (int16_t *)((char *)g_chromaFilter + ((uint32_t)arg5 << 3));

    for (;;) {
        j = j_base;
        out = arg3;
        j_end = j_base + 2;

        for (;;) {
            filter_row = filter;

            acc = (int32_t)(uint8_t)j[1] * (int32_t)filter_row[1];
            acc += (int32_t)(uint8_t)j[0] * (int32_t)filter_row[0];
            acc += (int32_t)(uint8_t)j[2] * (int32_t)filter_row[2];
            acc += (int32_t)(uint8_t)j[3] * (int32_t)filter_row[3];

            v0 = acc + 32;
            v0 = v0 >> 6;
            t2 = (int16_t)v0;
            lt256 = t2 < 256;

            if (t2 >= 0) {
                v0 = v0 & 0xff;
                if (lt256 == 0) {
                    v0 = 255;
                }
            } else {
                v0 = 0;
            }

            result = v0;
            *out = (char)result;

            j = j + 1;
            out = out + 1;

            if (j == j_end) {
                break;
            }
        }

        i = i - 1;
        if (i == 0) {
            break;
        }

        j_base = j_base + arg2;
        arg3 = arg3 + arg4;
    }

    return result;
}
