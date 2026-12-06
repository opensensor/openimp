extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_32x32(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    char *row;
    char *dst;
    char *src;
    char *out;
    char *end;
    int32_t i;
    int64_t acc;
    int32_t val;
    int32_t signed16;

    filter = (int16_t *)g_lumaFilter + (arg5 << 4);
    row = (char *)arg1 - 3;
    dst = arg3;
    src = row;

    for (i = 32; i != 0; --i) {
        src = row;
        out = dst;
        end = row + 32;

        while (1) {
            acc = (int64_t)(uint32_t)(uint8_t)src[1] * (int32_t)filter[1];
            acc += (int64_t)(uint32_t)(uint8_t)src[0] * (int32_t)filter[0];
            acc += (int64_t)(uint32_t)(uint8_t)src[2] * (int32_t)filter[2];
            acc += (int64_t)(uint32_t)(uint8_t)src[3] * (int32_t)filter[3];
            acc += (int64_t)(uint32_t)(uint8_t)src[4] * (int32_t)filter[4];
            acc += (int64_t)(uint32_t)(uint8_t)src[5] * (int32_t)filter[5];
            acc += (int64_t)(uint32_t)(uint8_t)src[6] * (int32_t)filter[6];
            acc += (int64_t)(uint32_t)(uint8_t)src[7] * (int32_t)filter[7];

            val = (int32_t)((acc + 32) >> 6);
            signed16 = (int16_t)val;

            if (signed16 >= 0) {
                if (signed16 >= 256) {
                    *out = (char)0xff;
                } else {
                    *out = (char)(val & 0xff);
                }
            } else {
                *out = 0;
            }

            ++src;
            ++out;

            if (src == end) {
                break;
            }
        }

        row += arg2;
        dst += arg4;
    }

    return src;
}
