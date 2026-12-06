/* Chroma coefficient table: 4 signed coefficients per filter index (8-byte rows). */
#define CHROMA_FILTER_BASE ((volatile int16_t *)0x201a10)

int32_t interp_vert_ps_4_2x16(int32_t arg1, int32_t arg2, int32_t arg3,
                              int32_t arg4, int32_t arg5)
{
    volatile int16_t *filter = CHROMA_FILTER_BASE + (arg5 << 3);
    unsigned char *j = (unsigned char *)arg1 - arg2;
    int16_t *dst = (int16_t *)arg3;
    int32_t neg_step = (-arg2) << 1;
    int32_t result = 0;
    int32_t i;
        unsigned char *p2 = j + arg2;
        unsigned char *p1 = p2 + arg2;
        unsigned char *p0 = p1 + arg2;
        unsigned char *p3 = p0;
        unsigned char *end = j + 2;
        int16_t *out = dst;

        do {
            int64_t acc = (int64_t)*p2 * (int32_t)filter[1];
            acc += (int64_t)*j * (int32_t)filter[0];
            acc += (int64_t)*p1 * (int32_t)filter[2];
            acc += (int64_t)*p3 * (int32_t)filter[3];
            result = (int32_t)(acc - 8192);
            *out++ = (int16_t)result;
            j++;
            p2++;
            p1++;
            p3++;
        } while (j != end);

        dst = out;
        j = p0 + neg_step;
    }
