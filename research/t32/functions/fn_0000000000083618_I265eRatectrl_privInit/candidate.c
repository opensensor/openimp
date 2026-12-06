int32_t I265eRatectrl_privInit(int32_t arg1, void* arg2, int32_t* arg3, int32_t* arg4)
{
    int32_t v0 = *(int32_t *)((char *)arg2 + 4);
    *arg3 = 0;
    *arg4 = 0;
    v0 = v0 - 6;
    if ((uint32_t)v0 < 2) {
        return 0;
    }

    int32_t var_b0[38];
    int32_t *src = (int32_t *)0x1c8030;
    int32_t *dst = var_b0;
    int32_t *end = src + 36;

    while (src != end) {
        ((void **)dst)[0] = src[0];
        ((void **)dst)[1] = src[1];
        ((void **)dst)[2] = src[2];
        ((void **)dst)[3] = src[3];
        src += 4;
        dst += 4;
    }
    ((void **)dst)[0] = src[0];
    ((void **)dst)[1] = src[1];

    int32_t *reg_info = calloc(38, 8);
    if (reg_info == 0) {
        i265e_log(arg2, 0, "calloc reg_info cnt=%d failed\n", 38);
        return -1;
    }

    int32_t *src2 = var_b0;
    int32_t *dst2 = reg_info + 1;
    int32_t *end2 = var_b0 + 38;

    while (src2 != end2) {
        ((void **)dst2)[-1] = *src2;
        ((void **)dst2)[0] = 0;
        src2++;
        dst2 += 2;
    }

    *arg3 = (int32_t)reg_info;
    *arg4 = 304;

    return 0;
}
