extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetGDRCfg(int32_t arg1, char* arg2)
{
    int32_t *s0;
    int32_t v0;
    int32_t v1;
    int32_t log_opt;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2886, "IMP_Encoder_SetGDRCfg", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x288b, "IMP_Encoder_SetGDRCfg", "pstGDRCfg is null\n");
        return 0x80040010;
    }

    s0 = g_EncChannel + arg1 * 0x1698;

    if (*s0 < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2891, "IMP_Encoder_SetGDRCfg", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    if (*(uint8_t *)arg2 == 0) {
        *(uint8_t *)((char *)s0 + 0x1614) = 0;
    } else {
        v1 = *(int32_t *)(arg2 + 4);
        if ((uint32_t)(v1 - 3) < 0xfffd) {
            *(int32_t *)((char *)s0 + 0x1618) = v1;
            v1 = *(int32_t *)(arg2 + 8);
            if ((uint32_t)(v1 - 2) < 9) {
                *(int32_t *)((char *)s0 + 0x161c) = v1;
                *(uint8_t *)((char *)s0 + 0x1614) = *(uint8_t *)arg2;
            } else {
                *(int32_t *)((char *)s0 + 0x161c) = 6;
                log_opt = IMP_Log_Get_Option();
                imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28a1, "IMP_Encoder_SetGDRCfg", "gdrFrames is out of range[2, 10], will set default value 6!\n");
                *(uint8_t *)((char *)s0 + 0x1614) = *(uint8_t *)arg2;
            }
        } else {
            *(int32_t *)((char *)s0 + 0x1618) = 120;
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x289a, "IMP_Encoder_SetGDRCfg", "gdrCycle is out of range[3, 65535], will set default value 120!\n");
            v1 = *(int32_t *)(arg2 + 8);
            if ((uint32_t)(v1 - 2) < 9) {
                *(int32_t *)((char *)s0 + 0x161c) = v1;
                *(uint8_t *)((char *)s0 + 0x1614) = *(uint8_t *)arg2;
            } else {
                *(int32_t *)((char *)s0 + 0x161c) = 6;
                log_opt = IMP_Log_Get_Option();
                imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28a1, "IMP_Encoder_SetGDRCfg", "gdrFrames is out of range[2, 10], will set default value 6!\n");
                *(uint8_t *)((char *)s0 + 0x1614) = *(uint8_t *)arg2;
            }
        }
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28a9, "IMP_Encoder_SetGDRCfg", "%s chnNum:%d\n", "IMP_Encoder_SetGDRCfg", *s0);
    return 0;
}
