extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetH264Vui(int32_t arg1, char* arg2)
{
    char* s0;
    uint8_t vui_buf[28];
    int32_t ret;

    if (arg1 >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2791,
            "IMP_Encoder_SetH264Vui", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2796,
            "IMP_Encoder_SetH264Vui", "pstH264Vui is null\n");
        return 0x80040010;
    }

    s0 = (char *)g_EncChannel + arg1 * 0x1698;

    if (*(int32_t *)s0 < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x279c,
            "IMP_Encoder_SetH264Vui", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    if (*(int32_t *)(s0 + 8) != 1) {
        imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x27bf,
            "IMP_Encoder_SetH264Vui", "%s chnNum:%d\n", "IMP_Encoder_SetH264Vui", *(int32_t *)s0);
        return 0;
    }

    ((void **)vui_buf)[0] = arg2[0];
    ((void **)vui_buf)[1] = arg2[1];
    ((void **)vui_buf)[2] = arg2[2];
    ((void **)vui_buf)[3] = arg2[3];
    *(uint16_t *)(vui_buf + 4) = *(uint16_t *)(arg2 + 4);
    *(uint16_t *)(vui_buf + 6) = *(uint16_t *)(arg2 + 6);
    ((void **)vui_buf)[8] = arg2[8];
    ((void **)vui_buf)[9] = arg2[9];
    *(uint32_t *)(vui_buf + 12) = *(uint32_t *)(arg2 + 12);
    *(uint32_t *)(vui_buf + 16) = *(uint32_t *)(arg2 + 16);
    ((void **)vui_buf)[20] = arg2[20];
    ((void **)vui_buf)[21] = arg2[21];
    ((void **)vui_buf)[22] = arg2[22];
    ((void **)vui_buf)[23] = arg2[23];
    ((void **)vui_buf)[24] = arg2[24];
    ((void **)vui_buf)[25] = arg2[25];
    ((void **)vui_buf)[26] = arg2[26];
    ((void **)vui_buf)[27] = arg2[27];

    ret = i264e_set_param(*(void **)(s0 + 0xdc8), 22, (int32_t)vui_buf);

    if (ret != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x27bb,
            "IMP_Encoder_SetH264Vui", "i264e set vui param failed, encchn:%d\n", arg1);
        return 0x80040002;
    }

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x27bf,
        "IMP_Encoder_SetH264Vui", "%s chnNum:%d\n", "IMP_Encoder_SetH264Vui", *(int32_t *)s0);

    return 0;
}
