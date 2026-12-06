int32_t IMP_OSD_SetRgnAttr_ISP(uint32_t arg1, uint32_t *arg2, uint32_t arg3)
{
    uint32_t gosd_1;
    uint32_t s0;
    uint32_t s1;
    uint32_t s2;
    uint32_t s3;
    uint32_t s4;
    uint32_t s5;
    uint32_t v0;
    uint32_t v1;
    uint32_t logopt;
    uint32_t ret;

    if (arg1 >= 5) {
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, (uint32_t *)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xade, "IMP_OSD_SetRgnAttr_ISP",
                    "%s, Invalidate sensornum,ISP draw osd only support chn0 chn1\n",
                    "IMP_OSD_SetRgnAttr_ISP");
        return 0x80020001;
    }

    if (arg2 == 0) {
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, (uint32_t *)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xae2, "IMP_OSD_SetRgnAttr_ISP",
                    "%s, Invalidate prAttr\n",
                    "IMP_OSD_SetRgnAttr_ISP");
        return 0x80020010;
    }

    s4 = (uint32_t)arg2;
    v0 = *(uint32_t *)((char *)s4 + 0);
    v0 = v0 - 0xa;
    if (v0 >= 3) {
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, (uint32_t *)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xae6, "IMP_OSD_SetRgnAttr_ISP",
                    "%s, prAttr->type:%d != (OSD_REG_ISP_PIC/OSD_REG_ISP_LINE_RECT/OSD_REG_ISP_COVER)\n",
                    "IMP_OSD_SetRgnAttr_ISP", *(uint32_t *)((char *)s4 + 0), (uint32_t *)0x209aa0);
        return 0x80020040;
    }

    gosd_1 = *(uint32_t *)((char *)&gosd_1 + 25140);
    if (gosd_1 == 0) {
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, (uint32_t *)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xaec, "IMP_OSD_SetRgnAttr_ISP",
                    "%s, getOsd() error,init osd resource first\n",
                    "IMP_OSD_SetRgnAttr_ISP");
        return 0x80020008;
    }

    s1 = gosd_1 + 0x2458c;
    s5 = arg1;
    s2 = arg3;
    pthread_mutex_lock((uint32_t *)s1);

    v0 = *(uint32_t *)((char *)s4 + 0);
    s2 = (0 < s2) ? 1 : 0;
    s0 = gosd_1 + 0x20000;
    *(uint32_t *)((char *)s0 + 0x4588) = s2;

    if (v0 == 0xb) {
        ret = IMP_ISP_Tuning_SetDrawBlock(s5, (uint32_t *)((char *)s4 + 0x30));
        if (ret >= 0) {
            pthread_mutex_unlock((uint32_t *)s1);
            return 0;
        }
        pthread_mutex_unlock((uint32_t *)s1);
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, (uint32_t *)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xafd, "IMP_OSD_SetRgnAttr_ISP",
                    "%s, IMP_ISP_Tuning_SetDrawBlock error,check param\n",
                    "IMP_OSD_SetRgnAttr_ISP");
        return 0x80020040;
    }

    if (v0 == 0xa) {
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, (uint32_t *)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xb03, "IMP_OSD_SetRgnAttr_ISP",
                    "%s, Now, OSD_REG_ISP_PIC not use this interface! use IMP_OSD_CreateRgn_ISP \n",
                    "IMP_OSD_SetRgnAttr_ISP");
        pthread_mutex_unlock((uint32_t *)s1);
        return 0x80020040;
    }

    if (v0 == 0xc) {
        ret = IMP_ISP_Tuning_SetMaskBlock(s5, (uint32_t *)((char *)s4 + 0x68));
        if (ret >= 0) {
            pthread_mutex_unlock((uint32_t *)s1);
            return 0;
        }
        pthread_mutex_unlock((uint32_t *)s1);
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, (uint32_t *)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xb27, "IMP_OSD_SetRgnAttr_ISP",
                    "%s, IMP_ISP_Tuning_SetMaskBlock error,check param\n",
                    "IMP_OSD_SetRgnAttr_ISP");
        return 0xffffffff;
    }

    pthread_mutex_unlock((uint32_t *)s1);
    return 0;
}
