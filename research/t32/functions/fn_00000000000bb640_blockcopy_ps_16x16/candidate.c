int32_t blockcopy_ps_16x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
    int32_t stride = arg2 << 1;
    int32_t j = arg1;
    int32_t i;

    for (i = 16; i != 0; i--) {
        char *src = arg3;

        j = arg1;
        do {
            unsigned short t0 = (unsigned short)*src;

            j += 2;
            src += 1;
            *(unsigned short *)(j - 2) = t0;
        } while (j != arg1 + 32);

        arg1 += stride;
        arg3 += arg4;
    }

    return j;
}
