extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_ReleaseStream(uint32_t a0, uintptr_t a1)
{
    uintptr_t s0;
    uint32_t a2;
    uint32_t a3;
    uint32_t v0;
    uint32_t v1;
    uint32_t opt;

    if (a0 >= 0x10) {
        opt = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x14b8, "IMP_Encoder_ReleaseStream", "Invalid Channel Num:%d\n", a0);
        return 0x80040001;
    }

    s0 = (uintptr_t)((char *)g_EncChannel + a0 * 0x1698);

    if (*(int32_t *)s0 < 0) {
        opt = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x14be, "IMP_Encoder_ReleaseStream", "Encoder Channel%d hasn't been created\n", a0);
        return 0x80040008;
    }

    a3 = *(uint32_t *)(s0 + 0x1f4);
    if ((int32_t)a3 <= 0)
        goto log_fail;

    a2 = *(uint32_t *)(s0 + 0x204);
    a1 = *(uint32_t *)a1;
    v0 = a2 + 0x20;
    if (a1 == v0)
        goto found;

    v0 = a2 + 0x168;
    v1 = 0;
    do {
        a2 = v0;
        if (a1 == v0 + 0x20)
            goto found;
        v0 += 0x168;
        v1++;
    } while (a3 != v1);

log_fail:
    opt = (uint32_t)IMP_Log_Get_Option();
    imp_log_fun(6, opt, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x14c4, "IMP_Encoder_ReleaseStream", "encstream to framestream failed\n");
    return 0x80040002;

found:
    if (a2 == 0)
        goto log_fail;

    __jz_Fifo_Queue(s0 + 0x22c, a2, 0xffffffff);
    sem_post((uint32_t *)(s0 + 0x150));

    v0 = *(uint32_t *)(s0 + 0x120);
    a2 = *(uint32_t *)(s0 + 0x124);
    v1 = v0 + 1;
    v0 = (v1 < v0) ? 1 : 0;
    v0 += a2;
    *(uint32_t *)(s0 + 0x120) = v1;
    *(uint32_t *)(s0 + 0x124) = v0;

    opt = (uint32_t)IMP_Log_Get_Option();
    imp_log_fun(2, opt, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x14c9, "IMP_Encoder_ReleaseStream", "%s chnNum:%d\n",
        "IMP_Encoder_ReleaseStream", *(uint32_t *)s0);

    return 0;
}
