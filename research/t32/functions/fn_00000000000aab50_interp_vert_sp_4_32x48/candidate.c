int32_t interp_vert_sp_4_32x48(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, int32_t arg5)
{
    const short *chroma_filter = (const short *)0;
    short *src = (short *)arg1 - arg2;
    const short *filter = chroma_filter + (arg5 << 2);
    int result = 0;
    int count;

    for (count = 48; count != 0; ) {
        short *tap0 = src;
        short *tap1 = tap0 + arg2;
        short *tap2 = tap1 + arg2;
        short *tap3 = tap2 + arg2;
        short *cur0 = tap0;
        short *cur1 = tap1;
        short *cur2 = tap2;
        short *cur3 = tap3;
        char *dst = arg3;
        short *stop = tap0 + 32;

        while (1) {
            long long acc;
            int val;

            acc = (long long)(*cur1) * (long long)filter[1];
            acc += (long long)(*cur0) * (long long)filter[0];
            acc += (long long)(*cur2) * (long long)filter[2];
            acc += (long long)(*cur3) * (long long)filter[3];

            cur0 = cur0 + 1;
            cur1 = cur1 + 1;
            cur2 = cur2 + 1;
            cur3 = cur3 + 1;

            val = (short)((int)(acc + 0x80800) >> 12);

            if (val >= 0) {
                result = val;
                if (result > 255)
                    result = 255;
                *dst = (char)result;
                dst = dst + 1;
                if (cur0 == stop)
                    break;
            } else {
                result = 0;
                if (result > 255)
                    result = 255;
                *dst = (char)result;
                dst = dst + 1;
                if (cur0 == stop)
                    break;
            }
        }

        count = count - 1;
        src = tap3 - (arg2 << 1);
        arg3 = arg3 + arg4;
    }

    return result;
}
