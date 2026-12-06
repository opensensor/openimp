int32_t do_reset_channel_attr(int32_t *arg1)
{
    int32_t s1 = arg1[13];
    int32_t s2 = arg1[11];
    int32_t s3 = arg1[12];
    int32_t s5 = arg1[25];
    int32_t s6 = arg1[28];
    int32_t s7 = arg1[29];
    int32_t s8 = arg1[30];
    int32_t v0 = arg1[14];
    int32_t v0_1 = arg1[15];
    int32_t v0_2 = arg1[16];
    int32_t v0_3 = arg1[17];
    int32_t v0_4 = arg1[18];
    int32_t v0_5 = arg1[19];
    int32_t v0_6 = arg1[20];
    int32_t v0_7 = arg1[21];
    int32_t v0_8 = arg1[26];
    int32_t v0_9 = arg1[27];
    int32_t v0_10 = arg1[31];
    int32_t var_d0[29];
    int32_t t1;
    int32_t *dst;
    int32_t *src;
    int32_t i;

    memset(var_d0, 0, 0x74);

    if (s5 != 0) {
        t1 = 0;
    } else {
        if (s1 == 0x22 || (uint32_t)(s1 - 0x29) < 2) {
            int32_t a0 = arg1[119];
            extern const uint8_t jump_table_1de808[];
            ((void **)var_d0)[0] = 1;
            ((void **)var_d0)[12] = s1;
            if (ioctl(a0, 0xc0045484, var_d0) != 0) {
                puts("***** Failed to get format of fr! *****");
                return 0x80011000;
            }
            s2 = var_d0[11];
            s3 = var_d0[10];
            ((void **)arg1)[116] = var_d0[9];
        } else {
            if (s1 == 0x23 || s1 == 0x11) {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                    0x998, "do_reset_channel_attr", "FS_PHY_CHANNEL do not support HSV == 0 !\n");
                return 0x80010040;
            }
            ((void **)var_d0)[0] = 1;
            int32_t a3 = -1;
            if ((uint32_t)(s1 - 0xa) < 0x21) {
                a3 = (int8_t)((*(uint8_t *)((char *)0x1de80c + s1)) - 10);
            }
            if (ioctl(arg1[119], 0xc0045484, var_d0, a3) != 0) {
                puts("***** Failed to get format of fr! *****");
                return 0x80011000;
            }
            if (var_d0[9] == 0) {
                int32_t a0 = 0;
                int32_t a2 = s1 - 1;
                if ((uint32_t)a2 < 0x2a) {
                    int32_t a2_val = (int8_t)((*(uint8_t *)((char *)0x1de847 + a2)) - 10);
                    if (a2_val == 0) {
                        __builtin_trap();
                    }
                    a0 = (int8_t)((*(uint8_t *)((char *)0x1de873 + a2)) - 10) * s3 * s2 / a2_val;
                }
                ((void **)arg1)[116] = a0;
                ((void **)var_d0)[14] = v0_2;
                ((void **)var_d0)[15] = v0_1;
                ((void **)var_d0)[16] = v0_3;
                ((void **)var_d0)[17] = v0_4;
                ((void **)var_d0)[11] = s2;
                ((void **)var_d0)[25] = v0_9;
                ((void **)var_d0)[10] = s3;
                *(char *)&var_d0[13] = (0 < (uint32_t)v0);
                ((void **)var_d0)[18] = v0_6;
                *(char *)&var_d0[23] = (0 < (uint32_t)v0_8);
                ((void **)var_d0)[24] = s6;
                ((void **)var_d0)[26] = s7;
                ((void **)var_d0)[27] = s8;
                *(char *)&var_d0[19] = (0 < (uint32_t)v0_5);
                ((void **)var_d0)[20] = v0_7;
                *(char *)&var_d0[28] = (0 < (uint32_t)v0_10);
            } else {
                s1 = a3;
                s2 = var_d0[11];
                s3 = var_d0[10];
                ((void **)arg1)[116] = var_d0[9];
            }
        }
        ((void **)var_d0)[19] = 8;
        ((void **)var_d0)[22] = 0;
        ((void **)var_d0)[23] = 1;
        if (ioctl(arg1[119], 0xc0045483, var_d0) != 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x9ca, "do_reset_channel_attr", "[chn%d]: TISP_VIDIOC_S_FMT error\n", arg1[0]);
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x9cc, "do_reset_channel_attr",
                "[chn%d]: chn_attr.picWidth=%d, chn_attr.picHeight=%d, chn_attr.pixFmt=%d\n",
                arg1[0], s2, s3, s1);
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x9ce, "do_reset_channel_attr",
                "[chn%d]: chn_attr.crop.enable=%d, chn_attr.crop.top=%d, chn_attr.crop.left=%d, chn_attr.crop.width=%d, chn_attr.crop.height=%d\n",
                arg1[0], v0, v0_2, v0_1, v0_3, v0_4);
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x9d0, "do_reset_channel_attr",
                "[chn%d]: chn_attr.fcrop.enable=%d, chn_attr.fcrop.top=%d, chn_attr.fcrop.left=%d, chn_attr.fcrop.width=%d, chn_attr.fcrop.height=%d\n",
                arg1[0], v0_8, s6, v0_9, s7, s8);
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x9d2, "do_reset_channel_attr",
                "[chn%d]: chn_attr.scaler.enable=%d, chn_attr.scaler.outwidth=%d, chn_attr.scaler.outheight=%d\n",
                arg1[0], v0_5, v0_6, v0_7);
            return 0x80011000;
        }
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x9c8, "do_reset_channel_attr", "[chn%d]: width = %d height = %d\n", arg1[0], var_d0[11], var_d0[10]);
        t1 = var_d0[0];
    }

    dst = &arg1[32];
    src = var_d0;
    for (i = 0; i < 20; i += 4) {
        ((void **)dst)[i] = src[i];
        ((void **)dst)[i+1] = src[i+1];
        ((void **)dst)[i+2] = src[i+2];
        ((void **)dst)[i+3] = src[i+3];
    }
    ((void **)dst)[20] = src[20];
    ((void **)arg1)[61] = t1;

    dst = &arg1[62];
    src = &var_d0[11];
    for (i = 0; i < 17; i += 4) {
        ((void **)dst)[i] = src[i];
        ((void **)dst)[i+1] = src[i+1];
        ((void **)dst)[i+2] = src[i+2];
        ((void **)dst)[i+3] = src[i+3];
    }

    return 0;
}
