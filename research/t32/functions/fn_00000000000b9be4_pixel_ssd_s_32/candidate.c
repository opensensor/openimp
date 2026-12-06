int32_t pixel_ssd_s_32(int16_t *s, int32_t stride)
{
    int32_t ssd = 0;
    int32_t i, j;

    for (i = 32; i != 0; i--) {
        for (j = 0; j < 32; j++) {
            ssd += s[j] * s[j];
        }
        s += stride;
    }

    return ssd;
}
