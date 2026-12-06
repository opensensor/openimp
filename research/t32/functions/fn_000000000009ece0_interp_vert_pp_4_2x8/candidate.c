int32_t interp_vert_pp_4_2x8 (int32_t arg1, int32_t arg2, char * arg3, int32_t arg4, int32_t arg5)
{
    int16_t * coeff = (int16_t *) (arg5 + (arg5 << 3));
    char * j = (char *) arg1 - arg2;
    int32_t neg2w = -2 * arg2;
    int32_t result = 0;
    int32_t i = 8;

    do {
        char * t2 = j + arg2;
        char * t1 = t2 + arg2;
        char * s1 = t1 + arg2;
        char * t6 = s1;
        char * t5 = arg3;
        char * t8 = j + 2;

        do {
            int32_t acc = (int32_t) (unsigned char) t2[0] * (int32_t) coeff[1]
                        + (int32_t) (unsigned char) j[0] * (int32_t) coeff[0]
                        + (int32_t) (unsigned char) t1[0] * (int32_t) coeff[2]
                        + (int32_t) (unsigned char) t6[0] * (int32_t) coeff[3];
            int32_t v = (int16_t) ((acc + 32) >> 6);
            int32_t clamped;

            if (v >= 0)
                clamped = v;
            else
                clamped = 0;

            result = (int16_t) clamped;

            if (result >= 0x100)
                result = 0xff;

            *t5 = (char) result;

            j++;
            t2++;
            t1++;
            t6++;
            t5++;
        } while (t8 != j);

        i -= 1;
        j = s1 + neg2w;
        arg3 = arg3 + arg4;
    } while (i != 0);

    return result;
}
