int32_t addAvg_4x2(int16_t *src1, int16_t *src2, void *dst,
                   int32_t src1_stride, int32_t src2_stride, int32_t dst_stride)
{
    int32_t  i = 2;
    int32_t  s1 = src1_stride * 2;
    int32_t  s2 = src2_stride * 2;
    uint8_t *out = (uint8_t *)dst + 1;
    int32_t  avg = 0;

    do {
        int16_t *p1 = src1;
        int16_t *p2 = src2;
        int16_t *end = src1 + 4;

        do {
            int32_t o0 = 255;
            int32_t o1 = 255;

            avg = (p1[0] + p2[0] + 0x4040) >> 7;
            if (avg < 256) {
                o0 = avg & 0xff;
                if (avg < 0)
                    o0 = 0;
            }
            ((void **)out)[-1] = (uint8_t)o0;

            avg = (p1[2] + p2[2] + 0x4040) >> 7;
            if (avg < 256) {
                o1 = avg & 0xff;
                if (avg < 0)
                    o1 = 0;
            }
            ((void **)out)[0] = (uint8_t)o1;

            p1 += 2;
            p2 += 2;
            out += 2;
        } while (p1 != end);

        i -= 1;
        src1 += src1_stride;
        src2 += src2_stride;
        out += dst_stride;
    } while (i != 0);

    return avg < 0;
}
