#define GOT_BASE                  0x160000
#define GOT_DELTA                 (-5472)
#define CHROMA_FILTER_GOT_OFF     (-31120)

int32_t interp_vert_sp_4_64x32(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, int32_t arg5)
{
    const short *const *got = (const short *const *)(GOT_BASE + GOT_DELTA);
    const short *filter = got[CHROMA_FILTER_GOT_OFF / 4] + (arg5 << 2);
    short *src = (short *)arg1;
    char *dst = arg3;
    short *p0, *p1, *p2, *p3, *stop;
    char *out;
    int32_t rows;
    int32_t result = 0;

    src -= arg2;

    for (rows = 32; rows != 0; rows--) {
        p0 = src;
        p1 = src + arg2;
        p2 = src + (arg2 << 1);
        p3 = src + arg2 * 3;
        out = dst;
        stop = p0 + 64;

        while (1) {
            long long acc = (long long)(*p1) * filter[1];

            acc += (long long)(*p0) * filter[0];
            acc += (long long)(*p2) * filter[2];
            acc += (long long)(*p3) * filter[3];

            p0++;
            p1++;
            p2++;
            p3++;

            result = (short)(((int)acc + 0x80800) >> 12);

            if (result >= 0) {
                if (result >= 256)
                    result = 255;
                *out++ = (char)result;
                if (p0 == stop)
                    break;
            } else {
                result = 0;
                if (result >= 256)
                    result = 255;
                *out++ = (char)result;
                if (p0 == stop)
                    break;
            }
        }

        src = p3 - (arg2 << 1);
        dst += arg4;
    }

    return result;
}
