extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetPadFrameAttr(uint32_t arg1, uint32_t arg2, uint32_t* arg3)
{
    int32_t *s0;
    int32_t v0;
    int32_t v1;
    int32_t t4;
    int32_t t3;
    int32_t t2;
    int32_t t1;
    int32_t t0;
    int32_t a3;
    int32_t a1;
    int32_t a0;
    int32_t *v0_9;

    if (arg1 >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c92, "IMP_Encoder_SetPadFrameAttr", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    s0 = g_EncChannel + arg1 * 0x1698;
    v0 = *s0;

    if (v0 < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c98, "IMP_Encoder_SetPadFrameAttr", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    v1 = *(int32_t *)((char *)s0 + 8);

    if (v1 != 1) {
        goto log_exit;
    }

    if (arg2 == 0) {
        *(int32_t *)((char *)s0 + 0x14b0) = 0;
        goto log_exit;
    }

    v0_9 = (int32_t *)((char *)s0 + 0x1580);

    t4 = *(uint32_t *)((char *)arg3 + 0);
    t3 = *(uint32_t *)((char *)arg3 + 4);
    t2 = *(uint32_t *)((char *)arg3 + 8);
    t1 = *(uint32_t *)((char *)arg3 + 12);
    t0 = *(uint32_t *)((char *)arg3 + 16);
    a3 = *(uint32_t *)((char *)arg3 + 20);
    a1 = *(uint32_t *)((char *)arg3 + 24);
    a0 = *(uint32_t *)((char *)arg3 + 28);

    *(int32_t *)((char *)v0_9 + 0) = t4;
    *(int32_t *)((char *)v0_9 + 4) = t3;
    *(int32_t *)((char *)v0_9 + 8) = t2;
    *(int32_t *)((char *)v0_9 + 12) = t1;
    *(int32_t *)((char *)v0_9 + 16) = t0;
    *(int32_t *)((char *)v0_9 + 20) = a3;
    *(int32_t *)((char *)v0_9 + 24) = a1;
    *(int32_t *)((char *)v0_9 + 28) = a0;

    *(int32_t *)((char *)s0 + 0x14b0) = v1;

log_exit:
    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1ca5, "IMP_Encoder_SetPadFrameAttr", "%s chnNum:%d\n", "IMP_Encoder_SetPadFrameAttr", *s0);
    return 0;
}
