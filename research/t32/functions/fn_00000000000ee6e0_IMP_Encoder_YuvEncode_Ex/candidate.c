int32_t IMP_Encoder_YuvEncode_Ex(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t arg_8 = arg3;
    int32_t arg_c = arg2;
    int32_t var_c0;
    int32_t var_bc;
    int32_t var_b8;
    int32_t var_58;
    int32_t var_28;
    int32_t var_24;
    int32_t var_20;
    int32_t *s2 = (int32_t *)((char *)&arg_8 + 0x20);
    int32_t *i = &arg_8;
    int32_t *v1 = &var_58;
    int32_t *a0 = (int32_t *)((char *)&arg_8 + 0x30);
    int32_t t0;
    int32_t a3;
    int32_t a2;
    int32_t a1;
    int32_t v0;
    int32_t s1 = arg1;

    memset(&var_c0, 0, 0xb0);
    var_c0 = 4;
    var_bc = 1;
    var_b8 = s1;

    do {
        t0 = *i;
        a3 = i[1];
        a2 = i[2];
        a1 = i[3];
        i = &i[4];
        *v1 = t0;
        ((void **)v1)[1] = a3;
        ((void **)v1)[2] = a2;
        ((void **)v1)[3] = a1;
        v1 = &v1[4];
    } while (i != a0);

    v0 = __jz_video_vbm_virt_to_phys(*s2);
    var_28 = v0;
    var_24 = s2[1];

    v0 = msgget(0x24861357, 0x1b4);
    s1 = v0;

    if (v0 < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x259d, "IMP_Encoder_YuvEncode_Ex", "You need to start the main process first\n");
        return -1;
    }

    msgsnd(s1, &var_c0, 0xac, 0);
    msgrcv(s1, &var_c0, 0xac, 3, 0);

    if (var_20 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x25a4, "IMP_Encoder_YuvEncode_Ex", "%s failed\n", "IMP_Encoder_YuvEncode_Ex");
        return -1;
    }

    ((void **)s2)[1] = var_24;
    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x25a9, "IMP_Encoder_YuvEncode_Ex", "%s %d\n", "IMP_Encoder_YuvEncode_Ex", 0x25a9);
    return 0;
}
