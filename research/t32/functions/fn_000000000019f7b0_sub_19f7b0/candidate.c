int32_t sub_19f7b0(int32_t arg1, int32_t arg2, int32_t *arg3, int32_t arg4,
                   void *arg5, int32_t arg6, void *arg7, int32_t arg8,
                   float arg9, float arg10, float arg11)
{
    int32_t s4;
    int32_t s7;
    int32_t s3;
    float f0;

    *arg3 = arg2;

    if ((int32_t)arg5 + 4 == arg6) {
        asm goto("j %l0" ::: : tail_19e514);
tail_19e514:
        return 0;
    }

    if (arg4 != 0) {
        if (arg4 == 1)
            goto label_19f858;
        goto label_19f7d0;
    }

label_19f978:
    f0 = (float)(arg8 + *(int32_t *)((char *)arg5 + 4)) / arg9 * arg10;

    if (!(arg11 <= f0))
        ;

    asm goto("j %l0" ::: : tail_19f988);
tail_19f988:
    return 0;

label_19f858:
    /* fall through */
label_19f7d0:
    return 0;
}
