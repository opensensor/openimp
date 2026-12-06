int16_t *blockcopy_ss_4x8(int32_t arg1, int32_t arg2, int16_t *arg3, int32_t arg4)
{
    int16_t *j;
    int32_t dstride;
    int32_t sstride;
    int i;

    dstride = arg2 << 1;
    sstride = arg4 << 1;

    for (i = 8; i != 0; i--) {
        int16_t *dst = (int16_t *)arg1;
        int16_t *end;

        j = arg3;
        end = arg3 + 4;

        do {
            int16_t v = *j;

            *dst++ = v;
            j++;
        } while (j != end);

        arg1 += dstride;
        arg3 = (int16_t *)((char *)arg3 + sstride);
    }

    return j;
}
