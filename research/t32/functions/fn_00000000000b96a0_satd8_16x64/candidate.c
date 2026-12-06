/* satd_8x4 is declared in candidate_prelude.h as 'extern int satd_8x4();' */

int32_t satd8_16x64(void *arg1, int32_t arg2, void *arg3, int32_t arg4)
{
    int (*fp)(const void *, int32_t, const void *, int32_t);
    int stride1 = arg2 << 2;
    int stride3 = arg4 << 2;
    int32_t off1 = 0;
    int32_t off3 = 0;
    int32_t total = 0;
    int i = 16;

    do {
        int j = 0;
        do {
            fp = satd_8x4;
            total += fp((const char *)arg1 + off1 + j,
                        arg2,
                        (const char *)arg3 + off3 + j,
                        arg4);
            j += 8;
        } while (j != 16);
        i -= 1;
        off1 += stride1;
        off3 += stride3;
    } while (i != 0);

    return total;
}
