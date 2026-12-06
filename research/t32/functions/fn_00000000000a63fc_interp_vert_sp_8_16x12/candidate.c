int32_t interp_vert_sp_8_16x12(int32_t srcp, int32_t stride_arg, char *dstp,
                               int32_t dstride, int32_t fidx)
{
    int16_t *src = (int16_t *)srcp;
    int32_t  stride = stride_arg;
    char    *dst = dstp;
    int16_t *filt = src + (fidx << 3);
    int32_t  rows = 12;
    int32_t  bias = 0x8800;

    src -= stride * 6;
        int16_t *p0 = src;
        int16_t *p1 = src + stride * 2;
        int16_t *p2 = p1 + stride * 2;
        int16_t *p3 = p2 + stride * 2;
        int16_t *p4 = p3 + stride * 2;
        int16_t *p5 = p4 + stride * 2;
        int16_t *p6 = p5 + stride * 2;
        int16_t *p7 = p6 + stride * 2;
        int16_t *q7 = p7;
        int16_t *end = src + 16;
        char    *d = dst;

        while (1) {
            int32_t acc = (int32_t)*p1 * (int32_t)filt[1];

            acc += (int32_t)*p0 * (int32_t)filt[0];
            acc += (int32_t)*p2 * (int32_t)filt[2];
            acc += (int32_t)*p3 * (int32_t)filt[3];
            acc += (int32_t)*p4 * (int32_t)filt[4];
            acc += (int32_t)*p5 * (int32_t)filt[5];
            acc += (int32_t)*p6 * (int32_t)filt[6];
            acc += (int32_t)*p7 * (int32_t)filt[7];

            int32_t v = (int16_t)((acc + bias) >> 12);

            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;

            if (v >= 0) {
                if (v > 255)
                    v = 255;
                *d = (char)v;
                d++;
                if (end == p0)
                    break;
            } else {
                v = 0;
                if (v > 255)
                    v = 255;
                *d = (char)v;
                d++;
                if (end == p0)
                    break;
            }
        }

        src = q7 - stride * 12;
        dst += dstride;
    }
