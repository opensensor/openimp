int32_t addAvg_16x32(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t result = 0;
    char *out = (char *)arg3;
    int32_t i;

    for (i = 32; i != 0; i--) {
        int16_t *pa = arg1;
        int16_t *pb = arg2;
        int16_t *pend = arg1 + 16;

        do {
            int32_t va = ((int32_t)*pa + (int32_t)*pb + 0x4040) >> 7;
            int32_t vb = ((int32_t)pa[1] + (int32_t)pb[1] + 0x4040) >> 7;
            char oa = 255;
            char ob = 255;

            if (va < 256) {
                oa = (char)(va & 0xff);
                if (va < 0)
                    oa = 0;
            }
            *out = oa;

            if (vb < 256) {
                ob = (char)(vb & 0xff);
                if (vb < 0)
                    ob = 0;
            }
            *out = ob;

            result = vb < 0;

            pa += 2;
            pb += 2;
            out += 2;
        } while (pa != pend);

        arg1 += arg4;
        arg2 += arg5;
        out += arg6;
    }

    return result;
}
