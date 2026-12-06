int32_t addAvg_32x32(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *out = (char *)arg3 + 1;
    int32_t result = 0;
    int32_t i;

    for (i = 32; i != 0; i--) {
        int16_t *p1 = arg1;
        int16_t *p2 = arg2;
        char *op = out;
        int16_t *end = arg1 + 32;

        do {
            int32_t v = ((int32_t)*p1 + (int32_t)*p2 + 0x4040) >> 7;
            char c = 255;

            if (v < 256) {
                c = (char)(v & 0xff);
                if (v < 0)
                    c = 0;
            }
            ((void **)op)[-1] = c;

            v = ((int32_t)p1[1] + (int32_t)p2[1] + 0x4040) >> 7;
            c = 255;
            p1 += 2;
            p2 += 2;

            if (v < 256) {
                c = (char)(v & 0xff);
                if (v < 0)
                    c = 0;
            }
            *op = c;
            op += 2;
            result = v < 0;
        } while (p1 != end);

        arg1 += arg4;
        arg2 += arg5;
        out += arg6;
    }

    return result;
}
