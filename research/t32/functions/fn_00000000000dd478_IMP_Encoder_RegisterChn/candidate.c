extern unsigned char g_EncChannel[];
extern uint32_t gEncoder;
int32_t IMP_Encoder_RegisterChn(int32_t arg1, int32_t arg2)
{
    int32_t *chn;
    int32_t *enc;
    int32_t *grp;
    int32_t idx;
    int32_t opt;

    if (arg1 >= 12) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1296, "IMP_Encoder_RegisterChn", "Invalid Group Num:%d\n", arg1);
        return 0x80040002;
    }

    if (arg2 >= 16) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x129b, "IMP_Encoder_RegisterChn", "Invalid Channel Num:%d\n", arg2);
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg2 * 0x1698);

    if (*chn < 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x12a1, "IMP_Encoder_RegisterChn", "Encoder Channel%d hasn't been created\n", arg2);
        return 0x80040008;
    }

    enc = (int32_t *)gEncoder;
    if (enc == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x12a7, "IMP_Encoder_RegisterChn", "Invalid Encoder\n");
        return 0x80040008;
    }

    grp = (int32_t *)((char *)enc + arg1 * 24);

    if (grp[3] == 0) {
        idx = 0;
    } else if (grp[4] == 0) {
        idx = 1;
    } else if (grp[5] == 0) {
        idx = 2;
    } else {
        idx = 2;
    }

    *(int32_t *)((char *)enc + (arg1 * 4 + idx + 2) * 4) = (int32_t)chn;

    grp[2] += 1;
    pthread_mutex_lock((void *)((char *)chn + 384));
    ((void **)chn)[1] = (void *)((char *)grp + 4);
    *(uint8_t *)((char *)chn + 192) = 1;
    pthread_mutex_unlock((void *)((char *)chn + 384));

    opt = IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x12ba, "IMP_Encoder_RegisterChn", "%s group:%d, chn:%d\n", "IMP_Encoder_RegisterChn", grp[1], *chn);

    return 0;
}
