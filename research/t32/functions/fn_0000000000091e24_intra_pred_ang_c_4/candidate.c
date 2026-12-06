int32_t intra_pred_ang_c_4(char *dst, int32_t stride, char *pred, int32_t angle, int32_t mode)
{
    char tmp[17];
    uint32_t tbl[9];
    int32_t i, j, k, n;
    int32_t offs, frac, acc;
    char *ptr;

    if (angle < 18) {
        for (i = 0; i < 8; i++) {
            ((void **)tmp)[i + 1] = pred[9 + i];
            ((void **)tmp)[i + 9] = pred[i];
        }
        ((void **)tbl)[0] = 0xefebe6e0u;
        ((void **)tbl)[1] = 0xfefbf7f3u;
        ((void **)tbl)[2] = 0x09050200u;
        ((void **)tbl)[3] = 0x1a15110du;
        ((void **)tbl)[4] = 0x06661000u;
        ((void **)tbl)[5] = 0x0276038eu;
        ((void **)tbl)[6] = 0x018601e2u;
        ((void **)tbl)[7] = 0x0100013bu;
        offs = 10 - angle;
    } else {
        angle -= 26;
        ((void **)tbl)[0] = 0xefebe6e0u;
        ((void **)tbl)[1] = 0xfefbf7f3u;
        ((void **)tbl)[2] = 0x09050200u;
        ((void **)tbl)[3] = 0x1a15110du;
        ((void **)tbl)[4] = 0x06661000u;
        ((void **)tbl)[5] = 0x0276038eu;
        ((void **)tbl)[6] = 0x018601e2u;
        ((void **)tbl)[7] = 0x0100013bu;
        offs = 0;
    }

    offs = (int32_t)((signed char *)tbl)[204 + offs];
    if (offs) {
        ptr = pred + 1;
        if (offs < 0) {
            n = -(offs >> 3);
            if (n) {
                acc = 128 + *(int16_t *)((char *)tbl + 216 + ((~(10 - angle)) << 1));
                for (i = 1; i <= n; i++) {
                    acc += *(int16_t *)((char *)tbl + 216 + ((~(10 - angle)) << 1));
                    ((void **)ptr)[-i] = pred[8 + (acc >> 8)];
                }
            }
            for (i = 0; i < 4; i++)
                ((void **)ptr)[-1 + i] = pred[i];
        }
        acc = offs;
        for (i = 0; i < 4; i++) {
            frac = acc & 31;
            if (frac == 0) {
                k = acc >> 5;
                for (j = 0; j < 4; j++)
                    ((void **)dst)[i * stride + j] = ptr[k + j];
            } else {
                k = acc >> 5;
                for (j = 0; j < 4; j++)
                    ((void **)dst)[i * stride + j] = (char)((ptr[k + 1] * frac +
                                 ptr[k + j] * (32 - frac) + 16) >> 5);
            }
            acc += offs;
        }
    } else {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++)
                ((void **)dst)[i * stride + j] = pred[1 + j];
        }
        offs = mode;
        if (mode) {
            int32_t a = pred[1] & 0xffff;
            int32_t b = pred[0];
            for (i = 0; i < 4; i++) {
                int32_t d = (pred[9 + i] - b) >> 1;
                int32_t c = a + d;
                offs = 255;
                if (c < 256)
                    offs = (c < 0) ? 0 : ((pred[1] + d) & 0xff);
                ((void **)dst)[i * stride] = (char)offs;
            }
        }
    }

    if (angle < 18) {
        for (i = 0; i < 3; i++) {
            for (j = 1; j < 4; j++) {
                char t = dst[i * stride + j + 1];
                ((void **)dst)[i * stride + j + 1] = dst[(i + j) * stride + 1];
                ((void **)dst)[(i + j) * stride + 1] = t;
            }
        }
    }
    return offs;
}
