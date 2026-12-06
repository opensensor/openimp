extern unsigned char g_lumaFilter[];
int32_t interp_vert_pp_8_4x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride = arg2;
    int32_t filter_index = arg5;
    int32_t loop_count = 16;
    int32_t row_stride = arg4;
    int32_t v1 = stride << 1;
    int32_t t0 = v1 + stride;
    int32_t v0 = v1 - (stride << 3);
    char *j = (char *)arg1 - t0;
    char *out = arg3;
    int16_t *filter = (int16_t *)((char *)g_lumaFilter + (filter_index << 4));
    char *p0;
    char *p1;
    char *p2;
    char *p3;
    char *p4;
    char *p5;
    char *p6;
    char *p7;
    char *end;
    int32_t i;

    for (i = loop_count; i != 0; i--) {
        p0 = j + stride;
        p1 = p0 + stride;
        p2 = p1 + stride;
        p3 = p2 + stride;
        p4 = p3 + stride;
        p5 = p4 + stride;
        p6 = p5 + stride;
        p7 = p6 + stride;
        end = j + 4;

        while (j != end) {
            int32_t acc;
            int32_t s0 = *(uint8_t *)p0;
            int32_t s1 = *(uint8_t *)p1;
            int32_t s2 = *(uint8_t *)p2;
            int32_t s3 = *(uint8_t *)p3;
            int32_t s4 = *(uint8_t *)p4;
            int32_t s5 = *(uint8_t *)p5;
            int32_t s6 = *(uint8_t *)p6;
            int32_t s7 = *(uint8_t *)p7;
            int32_t f0 = *(int16_t *)((char *)filter + 0);
            int32_t f1 = *(int16_t *)((char *)filter + 2);
            int32_t f2 = *(int16_t *)((char *)filter + 4);
            int32_t f3 = *(int16_t *)((char *)filter + 6);
            int32_t f4 = *(int16_t *)((char *)filter + 8);
            int32_t f5 = *(int16_t *)((char *)filter + 10);
            int32_t f6 = *(int16_t *)((char *)filter + 12);
            int32_t f7 = *(int16_t *)((char *)filter + 14);
            int32_t cur = *(uint8_t *)j;

            acc = s0 * f1;
            acc += cur * f0;
            acc += s1 * f2;
            acc += s2 * f3;
            acc += s3 * f4;
            acc += s4 * f5;
            acc += s5 * f6;
            acc += s6 * f7;

            acc = (int32_t)(((int16_t)((acc + 32) >> 6)));

            if (acc < 0) {
                acc = 0;
            }

            if (acc >= 256) {
                acc = 255;
            }

            *out = (char)acc;

            j++;
            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;
            out++;
        }

        j = p7 + v0;
        out = arg3 + (loop_count - i) * row_stride;
    }

    return 0;
}
