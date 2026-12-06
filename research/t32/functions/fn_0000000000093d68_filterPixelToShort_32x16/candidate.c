int32_t filterPixelToShort_32x16(char *arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    int32_t rowstep = arg4 << 1;
    int32_t rows;
    int32_t val = 0;

    for (rows = 16; rows != 0; rows--) {
        char *src = arg1;
        char *dst = (char *)arg3;
        char *end = dst + 64;

        do {
            val = ((int32_t)(unsigned char)*src << 6) - 8192;
            src++;
            *(short *)(dst + 2) = (short)val;
            dst += 2;
        } while (dst != end);

        arg1 += arg2;
        arg3 += rowstep;
    }

    return val;
}
