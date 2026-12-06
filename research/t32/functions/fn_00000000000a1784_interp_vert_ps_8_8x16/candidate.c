extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_8x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t count = 16;
    int32_t row_delta = (arg2 << 1) - (arg2 << 3);
    int32_t out = arg3;
    char *src = (char *)arg1 - (arg2 + (arg2 << 1));
    int16_t *filter = g_lumaFilter + (arg5 << 4);

    while (count != 0) {
        char *p0 = src;
        char *p1 = src + stride;
        char *p2 = p1 + stride;
        char *p3 = p2 + stride;
        char *p4 = p3 + stride;
        char *p5 = p4 + stride;
        char *p6 = p5 + stride;
        char *p7 = p6 + stride;
        char *end = src + 8;
        int16_t *dst = (int16_t *)out;

        while (src != end) {
            int32_t v0 = (uint8_t)*p1;
            int32_t t1 = filter[1];
            int32_t t2 = (uint8_t)*src;
            int32_t t8 = filter[0];
            int64_t acc = (int64_t)v0 * (int64_t)t1;

            int32_t t7 = filter[2];
            int32_t t1_2 = (uint8_t)*p2;
            int32_t t0_1 = (uint8_t)*p3;
            int32_t t6 = filter[3];
            int32_t a3 = (uint8_t)*p4;
            int32_t t5 = filter[4];
            int32_t a2 = (uint8_t)*p5;
            int32_t t4 = filter[5];
            int32_t a1 = (uint8_t)*p6;
            int32_t t3 = filter[6];
            int32_t v1 = (uint8_t)*p7;
            int32_t v0_7 = filter[7];

            acc += (int64_t)t2 * (int64_t)t8;
            acc += (int64_t)t1_2 * (int64_t)t7;
            acc += (int64_t)t0_1 * (int64_t)t6;
            acc += (int64_t)a3 * (int64_t)t5;
            acc += (int64_t)a2 * (int64_t)t4;
            acc += (int64_t)a1 * (int64_t)t3;
            acc += (int64_t)v1 * (int64_t)v0_7;

            src++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;

            *dst = (int16_t)((int32_t)acc - 0x2000);
            dst++;
        }

        src = p7 + row_delta;
        out += out_stride;
        count--;
    }

    return 0;
}
