void planecopy_sp_c(int16_t *arg1, int32_t arg2, int32_t arg3, int32_t arg4,
                    int32_t arg5, int32_t arg6, int32_t arg7, char arg8)
{
    if (arg6 <= 0)
        return;

    for (int32_t row = 0; row != arg6; row++) {
        if (arg5 > 0) {
            int16_t *src = arg1;
            char *dst = (char *)arg3;
            char *end = (char *)(arg3 + arg5);

            do {
                *dst++ = arg8 & ((int32_t)*src++ >> arg7);
            } while (dst != end);
        }
        arg3 += arg4;
        arg1 += arg2;
    }
}
