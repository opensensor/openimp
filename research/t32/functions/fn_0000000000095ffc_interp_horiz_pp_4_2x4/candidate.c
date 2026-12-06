extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_2x4(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t result;
    char *src;
    char *dst;
    char *row_src;
    char *row_dst;
    char *src_end;
    int16_t *filter;
    int32_t sum;
    int32_t value;
    int32_t signed_value;
    int32_t in_range;

    row_src = (char *)arg1 - 1;
    row_dst = arg3;
    i = 4;
    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    result = 0;

    while (i != 0) {
        src = row_src;
        dst = row_dst;
        src_end = row_src + 2;

        while (src != src_end) {
            sum = (int32_t)src[1] * (int32_t)filter[1];
            sum += (int32_t)src[0] * (int32_t)filter[0];
            sum += (int32_t)src[2] * (int32_t)filter[2];
            sum += (int32_t)src[3] * (int32_t)filter[3];

            value = (sum + 32) >> 6;
            signed_value = (int16_t)value;
            in_range = signed_value < 256;

            if (signed_value < 0) {
                result = 0;
            } else if (in_range == 0) {
                result = 255;
            } else {
                result = value & 0xff;
            }

            src = src + 1;
            *dst = (char)result;
            dst = dst + 1;
        }

        i = i - 1;
        row_src = row_src + arg2;
        row_dst = row_dst + arg4;
    }

    return result;
}
