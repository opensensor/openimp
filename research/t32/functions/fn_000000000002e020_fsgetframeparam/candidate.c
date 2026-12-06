extern unsigned char data_1b7410[];
int32_t fsgetframeparam(int32_t arg1, uint32_t *arg2)
{
    void *vbm;
    uint32_t *src;
    uint32_t *dst;
    uint32_t *end;
    uint32_t t0;
    uint32_t a3;
    uint32_t a2;
    uint32_t a0;

    if ((uint32_t)arg1 >= 0xd) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1b7410,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x425,
            "fsgetframeparam", "chn out range,chn%d\n", arg1);
        return -1;
    }

    if (arg2 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1b7410,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x429,
            "fsgetframeparam", "pframe is null,check!\n", arg1);
        return -1;
    }

    vbm = *(void **)((char *)VBMGetInstance() + (arg1 << 2));
    if (vbm == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1b7410,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x42e,
            "fsgetframeparam", "vbm is null\n");
        return -1;
    }

    src = (uint32_t *)((char *)vbm + 0x2b0);
    end = (uint32_t *)((char *)vbm + 0x2e0);
    dst = arg2;

    do {
        t0 = src[0];
        a3 = src[1];
        a2 = src[2];
        a0 = src[3];
        ((void **)dst)[0] = t0;
        ((void **)dst)[1] = a3;
        ((void **)dst)[2] = a2;
        ((void **)dst)[3] = a0;
        src += 4;
        dst += 4;
    } while (src != end);

    return 0;
}
