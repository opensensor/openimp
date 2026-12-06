extern unsigned char g_lumaFilter[];
int32_t interp_vert_ss_8_16x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j = (int16_t *)arg1 - arg2 * 3;
    int16_t *out = (int16_t *)arg3;
    int16_t *filter = g_lumaFilter + (arg5 << 4);
    int32_t stride = arg2;
    int32_t out_step = arg4 << 1;
    int32_t i = 4;
    int16_t *j_end;
    int16_t *p0;
    int16_t *p1;
    int16_t *p2;
    int16_t *p3;
    int16_t *p4;
    int16_t *p5;
    int16_t *p6;
    int16_t *p7;
    int16_t *q0;
    int16_t *q1;
    int16_t *q2;
    int16_t *q3;
    int16_t *q4;
    int16_t *q5;
    int16_t *q6;
    int16_t *q7;
    int16_t *src;
    int16_t *dst;
    int16_t *stop;
    int64_t acc;
    int32_t v0;

    while (i != 0) {
        src = j;
        dst = out;
        stop = j + 16;
        p0 = j;
        p1 = j + stride;
        p2 = p1 + stride;
        p3 = p2 + stride;
        p4 = p3 + stride;
        p5 = p4 + stride;
        p6 = p5 + stride;
        p7 = p6 + stride;
        j_end = p7;

        while (src != stop) {
            acc = (int64_t)(int32_t)*p1 * (int64_t)(int32_t)filter[1];
            acc += (int64_t)(int32_t)*src * (int64_t)(int32_t)filter[0];
            acc += (int64_t)(int32_t)*p2 * (int64_t)(int32_t)filter[2];
            acc += (int64_t)(int32_t)*p3 * (int64_t)(int32_t)filter[3];
            acc += (int64_t)(int32_t)*p4 * (int64_t)(int32_t)filter[4];
            acc += (int64_t)(int32_t)*p5 * (int64_t)(int32_t)filter[5];
            acc += (int64_t)(int32_t)*p6 * (int64_t)(int32_t)filter[6];
            acc += (int64_t)(int32_t)*p7 * (int64_t)(int32_t)filter[7];

            v0 = (int32_t)(acc >> 6);
            *dst = (int16_t)v0;

            src++;
            dst++;
            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;
        }

        j = j_end - stride * 6;
        out = out + out_step;
        i--;
    }

    return 0;
}
