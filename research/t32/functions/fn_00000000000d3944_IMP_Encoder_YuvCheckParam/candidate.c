int32_t IMP_Encoder_YuvCheckParam(void* arg1, int32_t* arg2)
{
    int32_t enc_type;
    int32_t sub_type;
    int32_t val;
    int32_t tmp;
    void* ctx;
    int32_t log_opt;
    int32_t ret_val;
    int32_t width;
    int32_t height;
    int32_t stride;

    if (arg2 == 0 || arg1 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2113, "IMP_Encoder_YuvCheckParam", "[%s][%d]ptr is null\n", "IMP_Encoder_YuvCheckParam", 0x2113);
        return 0x80040010;
    }

    enc_type = *arg2;

    if (enc_type == 1) {
        sub_type = arg2[1];
        if (sub_type >= 6) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2113, "IMP_Encoder_YuvCheckParam", "[%s][%d] not support this encode type\n", "IMP_Encoder_YuvCheckParam", 0x2113);
            return 0x80040040;
        }

        ctx = *(void **)((char *)arg1 + 0x54);

        switch (sub_type) {
            case 0:
                *(int32_t *)((char *)ctx + 0xdc) = 0;
                val = arg2[2];
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xe0) = val;
                val = arg2[3];
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xe4) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0x14)) ? 1 : 0;
                break;
            case 1:
                *(int32_t *)((char *)ctx + 0xdc) = 1;
                val = *(uint8_t *)((char *)arg2 + 0x9);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xec) = val;
                val = *(uint8_t *)((char *)arg2 + 0x8);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf0) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0xa)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0xb);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf8) = val;
                val = *(uint8_t *)((char *)arg2 + 0xc);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xfc) = val;
                val = *(uint8_t *)((char *)arg2 + 0xd);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0x100) = val;
                val = arg2[4];
                if (val != 0) *(int32_t *)((char *)ctx + 0x110) = val;
                val = (int8_t)*(uint8_t *)((char *)arg2 + 0x14);
                if ((uint32_t)((val + 10) & 0xff) < 0x15) *(int32_t *)((char *)ctx + 0x11c) = val;
                val = *(uint16_t *)((char *)arg2 + 0x16);
                if ((uint32_t)val < 0x10) *(int32_t *)((char *)ctx + 0x120) = val;
                val = *(uint16_t *)((char *)arg2 + 0x18);
                if ((uint32_t)val < 0x10) *(int32_t *)((char *)ctx + 0x124) = val;
                val = arg2[7];
                if ((uint32_t)(val - 1) < 0x3c) *(int32_t *)((char *)ctx + 0x130) = val;
                val = *(uint8_t *)((char *)arg2 + 0x20);
                if ((uint32_t)val < 9) *(int32_t *)((char *)ctx + 0x13c) = val;
                val = arg2[9];
                if ((uint32_t)val < 8) *(int32_t *)((char *)ctx + 0x138) = val;
                val = arg2[10];
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x150) = val;
                val = arg2[11];
                if (val != 0) {
                    if (*(int32_t *)((char *)ctx + 0x150) >= val) *(int32_t *)((char *)ctx + 0x154) = val;
                }
                goto label_d45b0;
            case 2:
                *(int32_t *)((char *)ctx + 0xdc) = 2;
                val = *(uint8_t *)((char *)arg2 + 0x9);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xec) = val;
                val = *(uint8_t *)((char *)arg2 + 0x8);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf0) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0xa)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0xb);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf8) = val;
                val = *(uint8_t *)((char *)arg2 + 0xc);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xfc) = val;
                val = *(uint8_t *)((char *)arg2 + 0xd);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0x100) = val;
                val = arg2[4];
                if (val != 0) *(int32_t *)((char *)ctx + 0x110) = val;
                val = (int8_t)*(uint8_t *)((char *)arg2 + 0x14);
                if ((uint32_t)((val + 10) & 0xff) < 0x15) *(int32_t *)((char *)ctx + 0x11c) = val;
                val = arg2[6];
                if ((uint32_t)(val - 0x32) < 0x33) *(int32_t *)((char *)ctx + 0x134) = val;
                val = arg2[7];
                if ((uint32_t)(val - 1) < 0x3c) *(int32_t *)((char *)ctx + 0x130) = val;
                val = arg2[8];
                if ((uint32_t)val < 8) *(int32_t *)((char *)ctx + 0x138) = val;
                val = arg2[9];
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x150) = val;
                val = arg2[10];
                if (val != 0) {
                    if (*(int32_t *)((char *)ctx + 0x150) >= val) *(int32_t *)((char *)ctx + 0x154) = val;
                }
                val = arg2[11];
                if (val != 0) *(int32_t *)((char *)ctx + 0x158) = val;
                val = arg2[12];
                if (val != 0) *(int32_t *)((char *)ctx + 0x15c) = val;
                break;
            case 3:
                *(int32_t *)((char *)ctx + 0xdc) = 3;
                val = *(uint8_t *)((char *)arg2 + 0x9);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xec) = val;
                val = *(uint8_t *)((char *)arg2 + 0x8);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf0) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0xa)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0xb);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf8) = val;
                val = *(uint8_t *)((char *)arg2 + 0xc);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xfc) = val;
                val = *(uint8_t *)((char *)arg2 + 0xd);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0x100) = val;
                val = arg2[4];
                if (val != 0) *(int32_t *)((char *)ctx + 0x110) = val;
                val = (int8_t)*(uint8_t *)((char *)arg2 + 0x14);
                if ((uint32_t)((val + 10) & 0xff) < 0x15) *(int32_t *)((char *)ctx + 0x11c) = val;
                val = arg2[6];
                if ((uint32_t)(val - 0x32) < 0x33) *(int32_t *)((char *)ctx + 0x134) = val;
                val = arg2[7];
                if ((uint32_t)(val - 1) < 0x3c) *(int32_t *)((char *)ctx + 0x130) = val;
                val = arg2[8];
                if ((uint32_t)val < 8) *(int32_t *)((char *)ctx + 0x138) = val;
                val = arg2[9];
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x150) = val;
                val = arg2[10];
                if (val != 0 && *(int32_t *)((char *)ctx + 0x150) >= val) *(int32_t *)((char *)ctx + 0x154) = val;
                val = *(uint8_t *)((char *)arg2 + 0x2c);
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x160) = val;
                val = *(uint8_t *)((char *)arg2 + 0x2d);
                if ((uint32_t)(val - 1) < 0x33) *(int32_t *)((char *)ctx + 0x164) = val;
                *(int32_t *)((char *)ctx + 0x168) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0x2e)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0x2f);
                if ((uint32_t)val < 0xb) *(int32_t *)((char *)ctx + 0x16c) = val;
                val = *(uint8_t *)((char *)arg2 + 0x30);
                if ((uint32_t)val < 4) *(int32_t *)((char *)ctx + 0x170) = val;
                val = *(uint8_t *)((char *)arg2 + 0x31);
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x174) = val;
                val = arg2[12];
                if (val != 0) *(int32_t *)((char *)ctx + 0x158) = val;
                val = arg2[13];
                if (val != 0) *(int32_t *)((char *)ctx + 0x15c) = val;
                break;
            case 4:
                *(int32_t *)((char *)ctx + 0xdc) = 4;
                val = *(uint8_t *)((char *)arg2 + 0x9);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xec) = val;
                val = *(uint8_t *)((char *)arg2 + 0x8);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf0) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0xa)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0xb);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf8) = val;
                val = *(uint8_t *)((char *)arg2 + 0xc);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xfc) = val;
                val = *(uint8_t *)((char *)arg2 + 0xd);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0x100) = val;
                val = arg2[4];
                if (val != 0) *(int32_t *)((char *)ctx + 0x110) = val;
                val = arg2[5];
                if (val != 0) *(int32_t *)((char *)ctx + 0x178) = val;
                val = arg2[6];
                if (val != 0) *(int32_t *)((char *)ctx + 0x17c) = val;
                val = (int8_t)*(uint8_t *)((char *)arg2 + 0x1c);
                if ((uint32_t)((val + 10) & 0xff) < 0x15) *(int32_t *)((char *)ctx + 0x11c) = val;
                val = arg2[8];
                if ((uint32_t)(val - 50) < 0x33) *(int32_t *)((char *)ctx + 0x134) = val;
                val = arg2[9];
                if ((uint32_t)(val - 1) < 0x3c) *(int32_t *)((char *)ctx + 0x180) = val;
                val = arg2[10];
                if ((uint32_t)(val - 1) < 0x5a0) *(int32_t *)((char *)ctx + 0x184) = val;
                val = arg2[11];
                if ((uint32_t)val < 8) *(int32_t *)((char *)ctx + 0x138) = val;
                val = arg2[12];
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x150) = val;
                val = arg2[13];
                if (val != 0) {
                    if (*(int32_t *)((char *)ctx + 0x150) >= val) *(int32_t *)((char *)ctx + 0x154) = val;
                }
                val = *(uint16_t *)((char *)arg2 + 0x38);
                if ((uint32_t)val < 1001) *(int32_t *)((char *)ctx + 0x188) = val;
                val = arg2[15];
                if (val != 0) *(int32_t *)((char *)ctx + 0x158) = val;
                val = arg2[16];
                if (val != 0) *(int32_t *)((char *)ctx + 0x15c) = val;
                break;
            case 5:
                *(int32_t *)((char *)ctx + 0xdc) = 5;
                val = *(uint8_t *)((char *)arg2 + 0x9);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xec) = val;
                val = *(uint8_t *)((char *)arg2 + 0x8);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf0) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0xa)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0xb);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf8) = val;
                val = *(uint8_t *)((char *)arg2 + 0xc);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xfc) = val;
                val = *(uint8_t *)((char *)arg2 + 0xd);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0x100) = val;
                val = arg2[4];
                if (val != 0) *(int32_t *)((char *)ctx + 0x110) = val;
                val = (int8_t)*(uint8_t *)((char *)arg2 + 0x14);
                if ((uint32_t)((val + 10) & 0xff) < 0x15) *(int32_t *)((char *)ctx + 0x11c) = val;
                val = arg2[6];
                if ((uint32_t)(val - 50) < 0x33) *(int32_t *)((char *)ctx + 0x134) = val;
                val = arg2[7];
                if ((uint32_t)(val - 1) < 0x3c) *(int32_t *)((char *)ctx + 0x130) = val;
                val = arg2[8];
                if ((uint32_t)val < 8) *(int32_t *)((char *)ctx + 0x138) = val;
                val = arg2[9];
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x150) = val;
                val = arg2[10];
                if (val != 0) {
                    if (*(int32_t *)((char *)ctx + 0x150) >= val) *(int32_t *)((char *)ctx + 0x154) = val;
                }
                val = *(uint8_t *)((char *)arg2 + 0x2c);
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x160) = val;
                val = *(uint8_t *)((char *)arg2 + 0x2d);
                if ((uint32_t)(val - 1) < 0x33) *(int32_t *)((char *)ctx + 0x164) = val;
                break;
            default:
                break;
        }

        if (sub_type == 1) {
            label_d45b0:
            val = arg2[12];
            if (val != 0) *(int32_t *)((char *)ctx + 0x158) = val;
            val = arg2[13];
            if (val != 0) *(int32_t *)((char *)ctx + 0x15c) = val;
        }

        val = arg2[19];
        if (val == 0) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2113, "IMP_Encoder_YuvCheckParam", "[%s][%d] not support this encode type\n", "IMP_Encoder_YuvCheckParam", 0x2113);
            return 0x80040042;
        }

        ctx = *(void **)((char *)arg1 + 0x54);
        *(int32_t *)((char *)ctx + 0x20) = val;
        *(int32_t *)((char *)ctx + 0x18) = arg2[17];
        *(int32_t *)((char *)ctx + 0x1c) = arg2[18];

        width = *(int32_t *)((char *)ctx + 0x18);
        height = *(int32_t *)((char *)ctx + 0x1c);
        
        if (width == 0) {
            width = 25;
            if (height != 0) {
                goto calc_stride;
            }
            width = 25;
        } else {
            if (height != 0) {
                goto calc_stride;
            }
            width = 25;
        }
        
        *(int32_t *)((char *)ctx + 0x18) = width;
        *(int32_t *)((char *)ctx + 0x1c) = 1;
        height = 1;
        width = *(int32_t *)((char *)ctx + 0x18);

        calc_stride:
        stride = width * height;
        if (stride % width != 0) {
             return 0;
        }
        stride = (stride / width + 1) * width;
        *(int32_t *)((char *)ctx + 0x20) = stride;
        return 0;

    } else if (enc_type == 2) {
        sub_type = arg2[1];
        if (sub_type >= 6) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2306, "IMP_Encoder_YuvCheckParam", "[%s][%d] not support this encode type\n", "IMP_Encoder_YuvCheckParam", 0x2306);
            return 0x80040040;
        }

        ctx = *(void **)((char *)arg1 + 0x54);

        switch (sub_type) {
            case 0:
                *(int32_t *)((char *)ctx + 0xdc) = 0;
                val = arg2[2];
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xe0) = val;
                val = arg2[3];
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xe4) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0x14)) ? 1 : 0;
                break;
            case 1:
                *(int32_t *)((char *)ctx + 0xdc) = 1;
                val = *(uint8_t *)((char *)arg2 + 0x9);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xec) = val;
                val = *(uint8_t *)((char *)arg2 + 0x8);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf0) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0xa)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0xb);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf8) = val;
                val = *(uint8_t *)((char *)arg2 + 0xc);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xfc) = val;
                val = *(uint8_t *)((char *)arg2 + 0xd);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0x100) = val;
                val = arg2[4];
                if (val != 0) *(int32_t *)((char *)ctx + 0x110) = val;
                val = (int8_t)*(uint8_t *)((char *)arg2 + 0x14);
                if ((uint32_t)((val + 10) & 0xff) < 0x15) *(int32_t *)((char *)ctx + 0x11c) = val;
                val = *(uint16_t *)((char *)arg2 + 0x16);
                if ((uint32_t)val < 0x10) *(int32_t *)((char *)ctx + 0x120) = val;
                val = *(uint16_t *)((char *)arg2 + 0x18);
                if ((uint32_t)val < 0x10) *(int32_t *)((char *)ctx + 0x124) = val;
                val = arg2[7];
                if ((uint32_t)(val - 1) < 0x3c) *(int32_t *)((char *)ctx + 0x130) = val;
                val = *(uint8_t *)((char *)arg2 + 0x20);
                if ((uint32_t)val < 9) *(int32_t *)((char *)ctx + 0x13c) = val;
                val = arg2[9];
                if ((uint32_t)val < 8) *(int32_t *)((char *)ctx + 0x138) = val;
                val = arg2[10];
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x150) = val;
                val = arg2[11];
                if (val != 0) {
                    if (*(int32_t *)((char *)ctx + 0x150) >= val) *(int32_t *)((char *)ctx + 0x154) = val;
                }
                goto label_d45b0_2;
            case 2:
                *(int32_t *)((char *)ctx + 0xdc) = 2;
                val = *(uint8_t *)((char *)arg2 + 0x9);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xec) = val;
                val = *(uint8_t *)((char *)arg2 + 0x8);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf0) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0xa)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0xb);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf8) = val;
                val = *(uint8_t *)((char *)arg2 + 0xc);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xfc) = val;
                val = *(uint8_t *)((char *)arg2 + 0xd);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0x100) = val;
                val = arg2[4];
                if (val != 0) *(int32_t *)((char *)ctx + 0x110) = val;
                val = (int8_t)*(uint8_t *)((char *)arg2 + 0x14);
                if ((uint32_t)((val + 10) & 0xff) < 0x15) *(int32_t *)((char *)ctx + 0x11c) = val;
                val = arg2[6];
                if ((uint32_t)(val - 0x32) < 0x33) *(int32_t *)((char *)ctx + 0x134) = val;
                val = arg2[7];
                if ((uint32_t)(val - 1) < 0x3c) *(int32_t *)((char *)ctx + 0x130) = val;
                val = arg2[8];
                if ((uint32_t)val < 8) *(int32_t *)((char *)ctx + 0x138) = val;
                val = arg2[9];
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x150) = val;
                val = arg2[10];
                if (val != 0) {
                    if (*(int32_t *)((char *)ctx + 0x150) >= val) *(int32_t *)((char *)ctx + 0x154) = val;
                }
                val = arg2[11];
                if (val != 0) *(int32_t *)((char *)ctx + 0x158) = val;
                val = arg2[12];
                if (val != 0) *(int32_t *)((char *)ctx + 0x15c) = val;
                break;
            case 3:
                *(int32_t *)((char *)ctx + 0xdc) = 3;
                val = *(uint8_t *)((char *)arg2 + 0x9);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xec) = val;
                val = *(uint8_t *)((char *)arg2 + 0x8);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf0) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0xa)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0xb);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf8) = val;
                val = *(uint8_t *)((char *)arg2 + 0xc);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xfc) = val;
                val = *(uint8_t *)((char *)arg2 + 0xd);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0x100) = val;
                val = arg2[4];
                if (val != 0) *(int32_t *)((char *)ctx + 0x110) = val;
                val = (int8_t)*(uint8_t *)((char *)arg2 + 0x14);
                if ((uint32_t)((val + 10) & 0xff) < 0x15) *(int32_t *)((char *)ctx + 0x11c) = val;
                val = arg2[6];
                if ((uint32_t)(val - 0x32) < 0x33) *(int32_t *)((char *)ctx + 0x134) = val;
                val = arg2[7];
                if ((uint32_t)(val - 1) < 0x3c) *(int32_t *)((char *)ctx + 0x130) = val;
                val = arg2[8];
                if ((uint32_t)val < 8) *(int32_t *)((char *)ctx + 0x138) = val;
                val = arg2[9];
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x150) = val;
                val = arg2[10];
                if (val != 0 && *(int32_t *)((char *)ctx + 0x150) >= val) *(int32_t *)((char *)ctx + 0x154) = val;
                val = *(uint8_t *)((char *)arg2 + 0x2c);
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x160) = val;
                val = *(uint8_t *)((char *)arg2 + 0x2d);
                if ((uint32_t)(val - 1) < 0x33) *(int32_t *)((char *)ctx + 0x164) = val;
                *(int32_t *)((char *)ctx + 0x168) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0x2e)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0x2f);
                if ((uint32_t)val < 0xb) *(int32_t *)((char *)ctx + 0x16c) = val;
                val = *(uint8_t *)((char *)arg2 + 0x30);
                if ((uint32_t)val < 4) *(int32_t *)((char *)ctx + 0x170) = val;
                val = *(uint8_t *)((char *)arg2 + 0x31);
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x174) = val;
                val = arg2[12];
                if (val != 0) *(int32_t *)((char *)ctx + 0x158) = val;
                val = arg2[13];
                if (val != 0) *(int32_t *)((char *)ctx + 0x15c) = val;
                break;
            case 4:
                *(int32_t *)((char *)ctx + 0xdc) = 4;
                val = *(uint8_t *)((char *)arg2 + 0x9);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xec) = val;
                val = *(uint8_t *)((char *)arg2 + 0x8);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf0) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0xa)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0xb);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf8) = val;
                val = *(uint8_t *)((char *)arg2 + 0xc);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xfc) = val;
                val = *(uint8_t *)((char *)arg2 + 0xd);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0x100) = val;
                val = arg2[4];
                if (val != 0) *(int32_t *)((char *)ctx + 0x110) = val;
                val = arg2[5];
                if (val != 0) *(int32_t *)((char *)ctx + 0x178) = val;
                val = arg2[6];
                if (val != 0) *(int32_t *)((char *)ctx + 0x17c) = val;
                val = (int8_t)*(uint8_t *)((char *)arg2 + 0x1c);
                if ((uint32_t)((val + 10) & 0xff) < 0x15) *(int32_t *)((char *)ctx + 0x11c) = val;
                val = arg2[8];
                if ((uint32_t)(val - 50) < 0x33) *(int32_t *)((char *)ctx + 0x134) = val;
                val = arg2[9];
                if ((uint32_t)(val - 1) < 0x3c) *(int32_t *)((char *)ctx + 0x180) = val;
                val = arg2[10];
                if ((uint32_t)(val - 1) < 0x5a0) *(int32_t *)((char *)ctx + 0x184) = val;
                val = arg2[11];
                if ((uint32_t)val < 8) *(int32_t *)((char *)ctx + 0x138) = val;
                val = arg2[12];
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x150) = val;
                val = arg2[13];
                if (val != 0) {
                    if (*(int32_t *)((char *)ctx + 0x150) >= val) *(int32_t *)((char *)ctx + 0x154) = val;
                }
                val = *(uint16_t *)((char *)arg2 + 0x38);
                if ((uint32_t)val < 1001) *(int32_t *)((char *)ctx + 0x188) = val;
                val = arg2[15];
                if (val != 0) *(int32_t *)((char *)ctx + 0x158) = val;
                val = arg2[16];
                if (val != 0) *(int32_t *)((char *)ctx + 0x15c) = val;
                break;
            case 5:
                *(int32_t *)((char *)ctx + 0xdc) = 5;
                val = *(uint8_t *)((char *)arg2 + 0x9);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xec) = val;
                val = *(uint8_t *)((char *)arg2 + 0x8);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf0) = val;
                *(int32_t *)((char *)ctx + 0xf4) = (0 < (int32_t)*(uint8_t *)((char *)arg2 + 0xa)) ? 1 : 0;
                val = *(uint8_t *)((char *)arg2 + 0xb);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xf8) = val;
                val = *(uint8_t *)((char *)arg2 + 0xc);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0xfc) = val;
                val = *(uint8_t *)((char *)arg2 + 0xd);
                if ((uint32_t)val < 0x34) *(int32_t *)((char *)ctx + 0x100) = val;
                val = arg2[4];
                if (val != 0) *(int32_t *)((char *)ctx + 0x110) = val;
                val = (int8_t)*(uint8_t *)((char *)arg2 + 0x14);
                if ((uint32_t)((val + 10) & 0xff) < 0x15) *(int32_t *)((char *)ctx + 0x11c) = val;
                val = arg2[6];
                if ((uint32_t)(val - 0x32) < 0x33) *(int32_t *)((char *)ctx + 0x134) = val;
                val = arg2[7];
                if ((uint32_t)(val - 1) < 0x3c) *(int32_t *)((char *)ctx + 0x130) = val;
                val = arg2[8];
                if ((uint32_t)val < 8) *(int32_t *)((char *)ctx + 0x138) = val;
                val = arg2[9];
                if ((uint32_t)(val - 1) < 0x64) *(int32_t *)((char *)ctx + 0x150) = val;
                val = arg2[10];
                if (val != 0) {
                    if (*(int32_t *)((char *)ctx + 0x150) >= val) *(int32_t *)((char *)ctx + 0x154) = val;
                }
                val = arg2[11];
                if (val != 0) *(int32_t *)((char *)ctx + 0x158) = val;
                val = arg2[12];
                if (val != 0) *(int32_t *)((char *)ctx + 0x15c) = val;
                break;
            default:
                break;
            }
        }
label_d45b0_2:
    return 0;
}
