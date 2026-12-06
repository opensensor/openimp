int32_t IMP_Encoder_SetDefaultParam(void *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint16_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint8_t arg10, uint32_t arg11)
{
    uint32_t *p = (uint32_t *)arg1;
    uint32_t type = arg2 >> 24;
    uint32_t rcmode = arg3;
    uint32_t gop = arg4 & 0xffff;
    uint32_t qp = (uint32_t)arg5;
    uint32_t frmRateNum = arg6;
    uint32_t frmRateDen = arg7;
    uint32_t arg8_val = arg8;
    uint32_t arg9_val = arg9;
    uint8_t arg10_val = arg10;
    uint32_t arg11_val = arg11;
    uint32_t v0, v1;
    uint32_t tmp;

    if (arg1 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1027, "IMP_Encoder_SetDefaultParam", "Channel Attr is NULL\n");
        return 0x80040010;
    }

    if (type >= 3) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1030, "IMP_Encoder_SetDefaultParam", "unsupported encode type:%d, we only support avc, hevc and jpeg type\n", type);
        return 0x80040002;
    }

    if (frmRateDen == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1035, "IMP_Encoder_SetDefaultParam", "invalid parameters:frmRateNum = %d, frmRateDen = %d\n", frmRateNum, 0);
        return 0x80040002;
    }

    if (rcmode >= 6) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x103a, "IMP_Encoder_SetDefaultParam", "unsupported rcmode:%d, we only support fixqp, cbr, vbr, smart, cvbr, avbr\n", rcmode);
        return 0x80040002;
    }

    memset(arg1, 0, 0xb8);
    ((void **)p)[0] = type;
    ((void **)p)[1] = arg9_val;

    if (type == 1) {
        ((void **)p)[3] = gop;
        ((void **)p)[2] = 2;
        ((void **)p)[4] = qp;
        goto label_common;
    } else if (type == 2) {
        ((void **)p)[2] = arg2;
        ((void **)p)[3] = gop;
        ((void **)p)[4] = qp;
        goto label_common;
    } else {
        ((void **)p)[3] = gop;
        ((void **)p)[4] = qp;
        ((void **)p)[0xc] = frmRateNum;
        ((void **)p)[0xf] = rcmode;
        ((void **)p)[0xd] = frmRateDen;
        ((void **)p)[0xe] = arg8_val;
        
        if (type == 0) {
            if (rcmode != 0) {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1132, "IMP_Encoder_SetDefaultParam", "unsupported rcmode:%d, jpeg only support fixqp\n", rcmode);
                return 0x80040040;
            }
            *(uint32_t *)((char *)p + 0x40) = (uint32_t)arg10_val;
            goto label_log;
        }
    }

label_common:
    ((void **)p)[0xf] = rcmode;
    ((void **)p)[0xd] = frmRateDen;
    ((void **)p)[0xc] = frmRateNum;
    ((void **)p)[0xe] = arg8_val;

    switch (rcmode) {
        case 0:
            v1 = arg11_val << 1;
            *(uint8_t *)((char *)p + 0x40) = 0x2d;
            *(uint8_t *)((char *)p + 0x41) = 0xf;
            *(uint8_t *)((char *)p + 0x42) = 0;
            *(uint8_t *)((char *)p + 0x44) = 0x2d;
            *(uint8_t *)((char *)p + 0x45) = 0xf;
            ((void **)p)[0x16] = 0x50;
            ((void **)p)[0x17] = 2;
            ((void **)p)[0x18] = 0x3c;
            v0 = ((arg11_val << 3) - v1) / 5;
            ((void **)p)[0x1d] = v0;
            ((void **)p)[0x19] = 6;
            ((void **)p)[0x1a] = 0x64;
            ((void **)p)[0x1b] = 1;
            *(uint8_t *)((char *)p + 0x43) = arg10_val;
            ((void **)p)[0x12] = arg11_val;
            *(uint8_t *)((char *)p + 0x54) = 0;
            *(uint16_t *)((char *)p + 0x70) = 5;
            ((void **)p)[0x13] = (arg11_val << 2) / 5;
            ((void **)p)[0x14] = (v1 + arg11_val) / 5;
            ((void **)p)[0x1e] = (v0 * 3) / 5;
            break;
        case 1:
            *(uint8_t *)((char *)p + 0x40) = 0x2d;
            *(uint8_t *)((char *)p + 0x41) = 0xf;
            *(uint8_t *)((char *)p + 0x42) = 0;
            *(uint8_t *)((char *)p + 0x44) = 0x2d;
            *(uint8_t *)((char *)p + 0x43) = arg10_val;
            *(uint8_t *)((char *)p + 0x45) = 0xf;
            ((void **)p)[0x12] = arg11_val;
            *(uint8_t *)((char *)p + 0x4c) = 0;
            ((void **)p)[0x15] = 2;
            *(uint8_t *)((char *)p + 0x66) = 0;
            *(uint8_t *)((char *)p + 0x68) = 2;
            v0 = (arg11_val * 6) / 5;
            ((void **)p)[0x14] = 0x50;
            ((void **)p)[0x16] = 6;
            ((void **)p)[0x17] = 0x64;
            ((void **)p)[0x18] = 1;
            *(uint8_t *)((char *)p + 0x64) = 0x19;
            *(uint8_t *)((char *)p + 0x65) = 0x23;
            *(uint8_t *)((char *)p + 0x67) = 5;
            ((void **)p)[0x1b] = v0;
            *(uint8_t *)((char *)p + 0x69) = 0x14;
            ((void **)p)[0x1c] = (v0 * 3) / 5;
            break;
        case 2:
            *(uint8_t *)((char *)p + 0x41) = 0xf;
            *(uint8_t *)((char *)p + 0x40) = 0x2d;
            *(uint8_t *)((char *)p + 0x42) = 0;
            *(uint8_t *)((char *)p + 0x45) = 0xf;
            ((void **)p)[0x14] = 0x50;
            *(uint8_t *)((char *)p + 0x43) = arg10_val;
            *(uint8_t *)((char *)p + 0x44) = 0x2d;
            ((void **)p)[0x12] = arg11_val;
            *(uint8_t *)((char *)p + 0x4c) = 0;
            v0 = (arg11_val * 6) / 5;
            ((void **)p)[0x15] = 2;
            ((void **)p)[0x16] = 6;
            ((void **)p)[0x17] = 0x64;
            ((void **)p)[0x19] = v0;
            ((void **)p)[0x18] = 1;
            ((void **)p)[0x1a] = (v0 * 3) / 5;
            break;
        case 3:
            *(uint8_t *)((char *)p + 0x41) = 0xf;
            *(uint8_t *)((char *)p + 0x40) = 0x2d;
            *(uint8_t *)((char *)p + 0x42) = 0;
            *(uint8_t *)((char *)p + 0x45) = 0xf;
            *(uint8_t *)((char *)p + 0x43) = arg10_val;
            *(uint8_t *)((char *)p + 0x44) = 0x2d;
            ((void **)p)[0x12] = arg11_val;
            *(uint8_t *)((char *)p + 0x4c) = 0;
            *(uint16_t *)((char *)p + 0x4e) = 8;
            *(uint16_t *)((char *)p + 0x50) = 8;
            ((void **)p)[0x15] = 2;
            v0 = (arg11_val * 6) / 5;
            ((void **)p)[0x17] = 3;
            ((void **)p)[0x18] = 0x64;
            ((void **)p)[0x1a] = v0;
            *(uint8_t *)((char *)p + 0x58) = 2;
            ((void **)p)[0x19] = 1;
            ((void **)p)[0x1b] = (v0 * 3) / 5;
            break;
        case 4:
            v0 = (uint32_t)arg10_val;
            *(uint8_t *)((char *)p + 0x4c) = 0;
            ((void **)p)[0x10] = v0;
            ((void **)p)[0x11] = v0;
            break;
        case 5:
            *(uint8_t *)((char *)p + 0x41) = 0xf;
            *(uint8_t *)((char *)p + 0x40) = 0x2d;
            *(uint8_t *)((char *)p + 0x42) = 0;
            *(uint8_t *)((char *)p + 0x45) = 0xf;
            *(uint8_t *)((char *)p + 0x44) = 0x2d;
            *(uint8_t *)((char *)p + 0x43) = arg10_val;
            ((void **)p)[0x12] = arg11_val;
            *(uint8_t *)((char *)p + 0x4c) = 0;
            v0 = (arg11_val * 6) / 5;
            ((void **)p)[0x14] = 0x50;
            ((void **)p)[0x15] = 2;
            ((void **)p)[0x16] = 6;
            ((void **)p)[0x17] = 0x64;
            ((void **)p)[0x18] = 1;
            *(uint8_t *)((char *)p + 0x64) = 0x19;
            ((void **)p)[0x1a] = v0;
            *(uint8_t *)((char *)p + 0x65) = 0x23;
            ((void **)p)[0x1b] = (v0 * 3) / 5;
            break;
    }

label_log:
    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1137, "IMP_Encoder_SetDefaultParam", "[%s][%d]\n", "IMP_Encoder_SetDefaultParam", 0x1137);
    return 0;
}
