extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetPskipCfg(int32_t arg1, char* arg2)
{
    int32_t *s0;
    int32_t v0;
    int32_t v1;
    int32_t opt;

    if (arg1 >= 0x10) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28e9, "IMP_Encoder_SetPskipCfg", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28ee, "IMP_Encoder_SetPskipCfg", "pstPskipCfg is null\n");
        return 0x80040010;
    }

    s0 = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*s0 < 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28f4, "IMP_Encoder_SetPskipCfg", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    v0 = *(uint8_t *)arg2;
    if (v0 != 0) {
        v0 = *(int32_t *)(arg2 + 4);
        if (v0 <= 0) {
            opt = IMP_Log_Get_Option();
            imp_log_fun(3, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28fc, "IMP_Encoder_SetPskipCfg", "pskipMaxFrames %d is out of range!\n", *(int32_t *)(arg2 + 4));
            return 0x80040002;
        }
        v1 = *(int32_t *)(arg2 + 8);
        *(int32_t *)((char *)s0 + 0x162c) = v0;
        if (v1 < 0) {
            opt = IMP_Log_Get_Option();
            imp_log_fun(3, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2902, "IMP_Encoder_SetPskipCfg", "pskipThr %d is out of range!\n", *(int32_t *)(arg2 + 8));
            return 0x80040002;
        }
        *(uint8_t *)((char *)s0 + 0x1628) = 1;
        v0 = *(uint8_t *)arg2;
        *(int32_t *)((char *)s0 + 0x1630) = v1;
    }

    *(uint8_t *)((char *)s0 + 0x1628) = (uint8_t)v0;
    opt = IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2909, "IMP_Encoder_SetPskipCfg", "%s chnNum:%d\n", "IMP_Encoder_SetPskipCfg", *s0);
    return 0;
}
