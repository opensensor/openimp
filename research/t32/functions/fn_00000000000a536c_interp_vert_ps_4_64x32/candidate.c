int32_t interp_vert_ps_4_64x32(int32_t src, int32_t src_stride,
                               int32_t dst, int32_t dst_stride,
                               int32_t filter_idx)
{
    const int16_t *filter = (const int16_t *)(long)(filter_idx << 3);
    unsigned char *j = (unsigned char *)(long)src - src_stride;
    unsigned char *s1;
    unsigned char *s2;
    unsigned char *s3;
    unsigned char *end;
    int16_t *out;
    int32_t acc;
    int32_t i;

    acc = 0;
    for (i = 32; i != 0; i--) {
        s1 = j + src_stride;
        s2 = s1 + src_stride;
        s3 = s2 + src_stride;
        out = (int16_t *)(long)dst;
        end = j + 64;
        do {
            acc = (int32_t)((int64_t)s1[0] * filter[1]);
            acc += (int32_t)((int64_t)j[0] * filter[0]);
            acc += (int32_t)((int64_t)s2[0] * filter[2]);
            acc += (int32_t)((int64_t)s3[0] * filter[3]);
            ((void **)out)[0] = (int16_t)(acc - 8192);
            out++;
            j++;
            s1++;
            s2++;
            s3++;
        } while (j != end);
        j = s3 - 2 * src_stride;
        dst += 2 * dst_stride;
    }
    return acc;
}
