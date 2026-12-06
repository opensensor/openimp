int32_t pixel_ssd_s_64(int16_t *src, int32_t stride)
{
    register int32_t ssd asm("$lo");
    int32_t i;

    stride <<= 1;
    ssd = 0;

    for (i = 64; i != 0; i--) {
        int16_t *j = src;
        int16_t *end = src + 64;

        do {
            int32_t v = (int32_t)*j;
            j = j + 1;
            ssd += v * v;
        } while (end != j);

        src = (int16_t *)((char *)src + stride);
    }

    return ssd;
}
