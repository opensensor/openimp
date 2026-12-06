extern unsigned char g_EncChannel[];
int IMP_Encoder_UnRegisterChn(int32_t arg1)
{
    int32_t *s0;
    int32_t *v0;
    int32_t v1;
    int32_t *s1;
    int32_t logopt;
    int32_t ret;

    if (arg1 >= 0x10) {
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x12c2, "IMP_Encoder_UnRegisterChn",
                    "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    s0 = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);
    if (*(int32_t *)s0 < 0) {
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x12c8, "IMP_Encoder_UnRegisterChn",
                    "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    v0 = (int32_t *)*(int32_t *)((char *)s0 + 4);
    if (s0 == (int32_t *)*(int32_t *)((char *)v0 + 8)) {
        v1 = 0;
    } else if (s0 == (int32_t *)*(int32_t *)((char *)v0 + 0xc)) {
        v1 = 1;
    } else if (s0 == (int32_t *)*(int32_t *)((char *)v0 + 0x10)) {
        v1 = 2;
    } else {
        v1 = -1;
    }

    if (v1 >= 0) {
        *(int32_t *)((char *)v0 + (v1 + 2) * 4) = 0;
    }

    *(int32_t *)((char *)v0 + 4) = *(int32_t *)((char *)v0 + 4) - 1;

    s1 = (int32_t *)((char *)s0 + 0x180);
    pthread_mutex_lock(s1);
    *(uint8_t *)((char *)s0 + 0xc0) = 0;
    pthread_mutex_unlock(s1);

    logopt = IMP_Log_Get_Option();
    imp_log_fun(3, logopt, 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x12d9, "IMP_Encoder_UnRegisterChn",
                "%s chnNum:%d\n", "IMP_Encoder_UnRegisterChn", *(int32_t *)s0);
    return 0;
}
