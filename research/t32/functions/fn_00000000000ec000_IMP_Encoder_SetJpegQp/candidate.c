extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetJpegQp(int32_t arg1, int32_t arg2)
{
    uint32_t channel = (uint32_t)arg1;
    uint32_t qp = (uint32_t)arg2;
    uint32_t *base = *(uint32_t *)((char *)&g_EncChannel + 20768);
    uint32_t *s0 = base + channel * 0x1698;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t t9;
    uint32_t logopt;
    uint32_t qpbyte;
    uint32_t ret;

    if (arg1 >= 0x10) {
        logopt = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x2070, "IMP_Encoder_SetJpegQp",
                    "Invalid Channel Num:%d\n", channel);
        return 0x80040001;
    }

    if (qp >= 0x63) {
        logopt = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x2075, "IMP_Encoder_SetJpegQp",
                    "Invalid Jpeg Qp:%d\n", qp);
        return 0x80040002;
    }

    v0 = *(uint32_t *)((char *)s0 + 0);
    if ((int32_t)v0 < 0) {
        logopt = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x207b, "IMP_Encoder_SetJpegQp",
                    "Encoder Channel%d hasn't been created\n", channel);
        return 0x80040008;
    }

    v0 = *(uint32_t *)((char *)s0 + 8);
    if (v0 != 0) {
        logopt = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x2080, "IMP_Encoder_SetJpegQp",
                    "unsupport to change QP:%d\n", channel);
        return 0x80040080;
    }

    a0 = *(uint32_t *)((char *)s0 + 0x1334);
    qpbyte = qp & 0xff;
    a2 = (uint32_t)&qpbyte;
    a1 = 1;
    v0 = (uint32_t)ijpege_set_param(a0, a1, a2);
    if (v0 != 0) {
        logopt = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x2088, "IMP_Encoder_SetJpegQp",
                    "ijpege set qp param failed, encchn:%d\n", channel);
        return 0x80040002;
    }

    v0 = qpbyte;
    *(uint32_t *)((char *)s0 + 0x48) = v0;
    logopt = (uint32_t)IMP_Log_Get_Option();
    a0 = *(uint32_t *)((char *)s0 + 0);
    a1 = logopt;
    imp_log_fun(3, a1, 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x208c, "IMP_Encoder_SetJpegQp",
                "%s chnNum:%d\n", "IMP_Encoder_SetJpegQp", a0);
    return 0;
}
