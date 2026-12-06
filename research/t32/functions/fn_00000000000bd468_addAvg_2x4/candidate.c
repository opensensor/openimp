int32_t addAvg_2x4(int16_t *src1, int16_t *src2, char *dst,
                   int32_t stride1, int32_t stride2, int32_t strided)
{
    int32_t i;
    int32_t v;
    int32_t neg = 0;

    for (i = 4; i != 0; i--) {
        v = (src1[0] + src2[0] + 0x4040) >> 7;
        ((void **)dst)[0] = (v > 255) ? 255 : ((v < 0) ? 0 : v);

        v = (src1[1] + src2[1] + 0x4040) >> 7;
        ((void **)dst)[1] = (v > 255) ? 255 : ((v < 0) ? 0 : v);
        neg = (v < 0);

        src1 += stride1;
        src2 += stride2;
        dst  += strided;
    }

    return neg;
}
