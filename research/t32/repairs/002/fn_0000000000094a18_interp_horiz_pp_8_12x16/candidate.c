extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_12x16(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *row;
    char *dst;
    char *row_end;
    char *result;
    int16_t *filter;
    int32_t rows;
    int32_t col;
    int32_t sum;
    int32_t rounded;
    int32_t clamped;
    int32_t out;

    filter = (int16_t *)(void *)(g_lumaFilter + (arg5 << 4));
    row = (char *)arg1 - 3;
    rows = 16;
    result = row;

    while (rows != 0) {
        result = row;
        dst = arg3;
        row_end = row + 12;

        for (col = 0; col < 12; col++) {
            sum = (int32_t)((uint8_t)result[1]) * (int32_t)filter[1];
            sum += (int32_t)((uint8_t)result[0]) * (int32_t)filter[0];
            sum += (int32_t)((uint8_t)result[2]) * (int32_t)filter[2];
            sum += (int32_t)((uint8_t)result[3]) * (int32_t)filter[3];
            sum += (int32_t)((uint8_t)result[4]) * (int32_t)filter[4];
            sum += (int32_t)((uint8_t)result[5]) * (int32_t)filter[5];
            sum += (int32_t)((uint8_t)result[6]) * (int32_t)filter[6];
            sum += (int32_t)((uint8_t)result[7]) * (int32_t)filter[7];

            rounded = (int32_t)((sum + 32) >> 6);
            clamped = (int32_t)(int16_t)rounded;

            if (clamped >= 0) {
                out = rounded & 0xff;
                if (clamped >= 256) {
                    out = 255;
                }
            } else {
                out = 0;
            }

            *dst = (char)out;
            dst++;
            result++;

            if (result == row_end) {
                break;
            }
        }

        rows--;
        row += arg2;
        arg3 += arg4;
    }

    return result;
}
