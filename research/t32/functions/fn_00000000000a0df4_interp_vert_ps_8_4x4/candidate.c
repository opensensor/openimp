extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_4x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    unsigned char *src = (unsigned char *)arg1;
    int16_t *dst = (int16_t *)arg3;
    int16_t *filter = g_lumaFilter + (arg5 << 4);
    int32_t stride = arg2;
    int32_t out_pitch = arg4;
    unsigned char *j = src - (stride + stride + stride);
    int32_t i = 4;

    do {
        unsigned char *p0 = j;
        unsigned char *p1 = j + stride;
        unsigned char *p2 = p1 + stride;
        unsigned char *p3 = p2 + stride;
        unsigned char *p4 = p3 + stride;
        unsigned char *p5 = p4 + stride;
        unsigned char *p6 = p5 + stride;
        unsigned char *p7 = p6 + stride;
        unsigned char *end = j + 4;
        int16_t *out = dst;

        do {
            int64_t acc = (int64_t)*p1 * filter[1];
            acc += (int64_t)*j * filter[0];
            acc += (int64_t)*p2 * filter[2];
            acc += (int64_t)*p3 * filter[3];
            acc += (int64_t)*p4 * filter[4];
            acc += (int64_t)*p5 * filter[5];
            acc += (int64_t)*p6 * filter[6];
            acc += (int64_t)*p7 * filter[7];

            *out = (int16_t)((int32_t)acc - 8192);
            out++;

            j++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;
        } while (j != end);

        j = p7 + (stride + stride) - (stride << 3);
        dst += out_pitch;
        i--;
    } while (i != 0);

    return 0;
}
