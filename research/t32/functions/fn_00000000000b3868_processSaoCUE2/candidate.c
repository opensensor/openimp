void processSaoCUE2(char *arg1, char *arg2, signed char *arg3,
                    signed char *arg4, int arg5, int arg6)
{
    char *end;
    char *dst;
    unsigned char *src;
    int step;

    end = arg1 + arg5;
    if (arg5 <= 0)
        return;

    dst = arg2 + 1;
    src = (unsigned char *)arg1 + arg6;
    step = 0;

    do {
        int diff;
        int sign;
        int idx;
        int acc;
        int clamped;
        int out;

        diff = (int)*src - (int)*arg1;
        sign = (diff >> 31) | ((unsigned)(-diff) >> 31);

        idx = (int)*arg3 + sign;
        *dst = (char)(-sign);

        acc = (int)*arg1 + (int)arg4[idx + 2];
        clamped = acc & 0xff;
        out = 255;

        if (acc < 256) {
            if (acc < 0)
                clamped = 0;
            out = clamped;
        }

        *arg1 = (char)out;

        src += 1;
        arg3 += 1;
        arg1 += 1;
        dst += 1;
    } while (arg1 != end);
}
