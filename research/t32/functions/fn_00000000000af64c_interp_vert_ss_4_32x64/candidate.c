extern unsigned char g_chromaFilter[];
int interp_vert_ss_4_32x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff;
    int16_t *j;
    int16_t *out;
    int16_t *p0;
    int16_t *p1;
    int16_t *p2;
    int16_t *p3;
    int16_t *end;
    int32_t stride;
    int32_t out_stride;
    int32_t back_stride;
    int32_t outer;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int32_t v0;
    int32_t v1;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t7;
    int64_t acc;

    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    stride = arg2 << 1;
    out_stride = arg4 << 1;
    back_stride = (-(arg2)) << 2;

    j = (int16_t *)((char *)arg1 - stride);
    out = (int16_t *)arg3;
    outer = 64;

    while (outer != 0) {
        p0 = j;
        p1 = (int16_t *)((char *)p0 + stride);
        p2 = (int16_t *)((char *)p1 + stride);
        p3 = (int16_t *)((char *)p2 + stride);
        end = (int16_t *)((char *)p0 + 64);

        while (1) {
            t2 = (int32_t)*p1;
            c1 = (int32_t)coeff[1];
            t1 = (int32_t)*p0;
            c0 = (int32_t)coeff[0];
            acc = (int64_t)t2 * (int64_t)c1;

            t0 = (int32_t)*p2;
            c2 = (int32_t)coeff[2];
            v1 = (int32_t)*p3;
            c3 = (int32_t)coeff[3];

            out = (int16_t *)((char *)out + 2);
            p0 = (int16_t *)((char *)p0 + 2);
            p1 = (int16_t *)((char *)p1 + 2);
            p2 = (int16_t *)((char *)p2 + 2);
            p3 = (int16_t *)((char *)p3 + 2);

            acc += (int64_t)t1 * (int64_t)c0;
            acc += (int64_t)t0 * (int64_t)c2;
            acc += (int64_t)v1 * (int64_t)c3;

            v0 = (int32_t)acc;
            v0 = v0 >> 6;

            *(int16_t *)((char *)out - 2) = (int16_t)v0;

            if (p0 == end)
                break;
        }

        outer -= 1;
        j = (int16_t *)((char *)p3 + back_stride);
        out = (int16_t *)((char *)out + out_stride);
    }

    return v0;
}
