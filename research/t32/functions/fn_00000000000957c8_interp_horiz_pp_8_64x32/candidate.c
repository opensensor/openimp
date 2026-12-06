extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_64x32(char *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t limit;
    int32_t filter_index;
    int32_t acc;
    int32_t value;
    int32_t signed_value;
    int32_t clamp_ok;
    int32_t out_byte;
    int32_t t0;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t s5;
    int32_t s6;
    int32_t s7;
    int32_t s8;
    int16_t *filter;
    char *src;
    char *dst;
    char *row_src;
    char *row_dst;
    char *end_src;
    char *result;

    filter_index = arg5 << 4;
    filter = (int16_t *)((char *)g_lumaFilter + filter_index);
    row_src = arg1 - 3;
    row_dst = arg3;
    i = 32;
    limit = 255;

    while (i != 0) {
        src = row_src;
        dst = row_dst;
        end_src = row_src + 64;

        while (1) {
            t6 = (int32_t)src[1];
            s8 = (int32_t)filter[0];
            s1 = (int32_t)src[0];
            t6 = (int32_t)src[2];
            s7 = (int32_t)filter[1];
            t5 = (int32_t)src[3];
            s6 = (int32_t)filter[2];
            t4 = (int32_t)src[4];
            s5 = (int32_t)filter[3];
            t3 = (int32_t)src[5];
            s4 = (int32_t)filter[4];
            t2 = (int32_t)src[6];
            s3 = (int32_t)filter[5];
            t0 = (int32_t)src[7];
            s2 = (int32_t)filter[6];

            acc = (int32_t)((int64_t)t6 * (int64_t)s8);
            acc = (int32_t)((int64_t)acc + (int64_t)s1 * (int64_t)s8);
            acc = (int32_t)((int64_t)acc + (int64_t)t6 * (int64_t)s7);
            acc = (int32_t)((int64_t)acc + (int64_t)t5 * (int64_t)s6);
            acc = (int32_t)((int64_t)acc + (int64_t)t4 * (int64_t)s5);
            acc = (int32_t)((int64_t)acc + (int64_t)t3 * (int64_t)s4);
            acc = (int32_t)((int64_t)acc + (int64_t)t2 * (int64_t)s3);
            acc = (int32_t)((int64_t)acc + (int64_t)t0 * (int64_t)s2);

            value = acc + 32;
            value = value >> 6;
            signed_value = (int16_t)value;
            clamp_ok = signed_value < 256;
            out_byte = value & 0xff;

            if (signed_value >= 0) {
                if (!clamp_ok) {
                    out_byte = limit;
                }

                src = src + 1;
                *dst = (char)out_byte;
                dst = dst + 1;

                if (src == end_src) {
                    break
}
}
}
}
}
