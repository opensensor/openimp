int32_t filterPixelToShort_8x32(char *arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    int32_t v0 = 0;
    int32_t i;

    arg4 <<= 1;

    for (i = 32; i != 0; i--) {
        char *src = arg1;
        char *dst = (char *)arg3;
        char *end = (char *)arg3 + 16;

        do {
            v0 = (int32_t)(uint8_t)*src;
            dst += 2;
            src += 1;
            v0 = (v0 << 6) - 8192;
            *(int16_t *)(dst - 2) = (int16_t)v0;
        } while (end != dst);

        arg1 += arg2;
        arg3 += arg4;
    }

    return v0;
}
