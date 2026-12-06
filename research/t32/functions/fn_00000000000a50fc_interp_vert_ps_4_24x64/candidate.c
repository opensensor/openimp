extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_24x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff;
    char *j;
    char *p1;
    char *p2;
    char *p3;
    char *p4;
    int16_t *out;
    char *end;
    int32_t i;
    int32_t neg_step;
    int32_t out_step;
    int32_t result;
    int64_t acc;

    coeff = (int16_t *)((char *)g_chromaFilter + ((uint32_t)arg5 << 3));
    neg_step = -arg2 << 1;
    out_step = arg4 << 1;
    j = (char *)arg1 - arg2;
    i = 64;

    while (i != 0) {
        p1 = j + arg2;
        p2 = p1 + arg2;
        p3 = p2 + arg2;
        p4 = p3;
        out = (int16_t *)arg3;
        end = j + 24;

        while (1) {
            acc = (int64_t)(int16_t)coeff[1] * (int64_t)(uint8_t)*p1;
            acc += (int64_t)(int16_t)coeff[0] * (int64_t)(uint8_t)*j;
            acc += (int64_t)(int16_t)coeff[2] * (int64_t)(uint8_t)*p2;
            acc += (int64_t)(int16_t)coeff[3] * (int64_t)(uint8_t)*p4;

            result = (int32_t)acc - 8192;
            *out = (int16_t)result;

            out = (int16_t *)((char *)out + 2);
            j = j + 1;
            p1 = p1 + 1;
            p2 = p2 + 1;
            p4 = p4 + 1;

            if (j == end)
                break;
        }

        i -= 1;
        j = p3 + neg_step;
        arg3 += out_step;
    }

    return result;
}
