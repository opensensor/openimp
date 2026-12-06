int32_t addAvg_32x16(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    unsigned char *dst = (unsigned char *)arg3 + 1;
    int32_t result;
    int32_t i;

    arg4 <<= 1;
    arg5 <<= 1;

    for (i = 16; i != 0; i--)
    {
        int16_t *j = arg1;
        int16_t *k = arg2;
        unsigned char *d = dst;
        int16_t *end = arg1 + 32;

        do
        {
            int32_t v = ((int32_t)*j + (int32_t)*k + 16448) >> 7;
            unsigned char o = 255;

            if (v < 256)
            {
                o = (unsigned char)(v & 0xff);
                if (v < 0)
                    o = 0;
            }
            ((void **)d)[-1] = o;

            v = ((int32_t)j[1] + (int32_t)k[1] + 16448) >> 7;
            result = v < 0;
            o = 255;
            if (v < 256)
            {
                o = (unsigned char)(v & 0xff);
                if (v < 0)
                    o = 0;
            }
            ((void **)d)[0] = o;

            j += 2;
            k += 2;
            d += 2;
        } while (j != end);

        arg1 += arg4;
        arg2 += arg5;
        dst += arg6;
    }

    return result;
}
