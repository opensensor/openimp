extern unsigned char g_chromaFilter[];
/* g_chromaFilter is already GOT-resolved in the exported image. */
#define CHROMA_FILTER_BASE ((int16_t *)0x202114)

int32_t interp_vert_ps_4_32x24(int32_t arg1, int32_t arg2, int32_t arg3,
                               int32_t arg4, int32_t arg5)
{
    int16_t *coef = CHROMA_FILTER_BASE + (arg5 << 2);
    char    *src  = (char *)(long)(arg1 - arg2);
    char    *out  = (char *)(long)arg3;
    int      out_step = arg4 << 1;
    int      row_back = (0 - arg2) << 1;
    int32_t  val = 0;
    int      i;

    for (i = 24; i != 0; i--) {
        char *tap1 = src + arg2;
        char *tap2 = tap1 + arg2;
        char *tap3 = tap2 + arg2;
        char *dst  = out;
        char *end  = src + 32;

        do {
            int32_t acc;

            acc  = (int32_t)((uint32_t)(uint8_t)*tap1 * (uint32_t)coef[1]);
            acc += (int32_t)((uint32_t)(uint8_t)*src   * (uint32_t)coef[0]);
            acc += (int32_t)((uint32_t)(uint8_t)*tap2  * (uint32_t)coef[2]);
            acc += (int32_t)((uint32_t)(uint8_t)*tap3  * (uint32_t)coef[3]);

            dst = (char *)((long)dst + 2);
            *(int16_t *)(dst - 2) = (int16_t)(acc - 8192);

            src++;
            tap1++;
            tap2++;
            tap3++;
            val = acc - 8192;
        } while (src != end);

        src = tap3 + row_back;
        out = (char *)((long)out + out_step);
    }

    return val;
}
