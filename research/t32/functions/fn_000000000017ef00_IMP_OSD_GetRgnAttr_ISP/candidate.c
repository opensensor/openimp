int32_t IMP_OSD_GetRgnAttr_ISP(uint32_t chNum, uintptr_t prAttr, uintptr_t outAttr)
{
    uint32_t gosd;
    uint32_t rgnAttr;
    uint32_t logOpt;
    uint32_t ret;
    uint32_t drawBlock;
    uint32_t osdAttr;
    uint32_t maskBlock;

    if (chNum >= 5) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, (uintptr_t)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xb37, "IMP_OSD_GetRgnAttr_ISP",
                    "%s, Invalidate chNum,ISP draw osd only support chn0 chn1\n",
                    "IMP_OSD_GetRgnAttr_ISP");
        return 0x80020001;
    }

    if (prAttr == 0 || outAttr == 0) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, (uintptr_t)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xb3b, "IMP_OSD_GetRgnAttr_ISP",
                    "%s, Invalidate prAttr\n",
                    "IMP_OSD_GetRgnAttr_ISP");
        return 0x80020010;
    }

    gosd = *(uint32_t *)((char *)(*(uint32_t *)((char *)0x8aba0 + -32636)) + 25140);
    if (gosd == 0) {
        logOpt = IMP_Log_Get_Option(chNum, 0x20000);
        imp_log_fun(6, logOpt, 2, (uintptr_t)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xb40, "IMP_OSD_GetRgnAttr_ISP",
                    "%s, getOsd() error,init osd resource first\n",
                    "IMP_OSD_GetRgnAttr_ISP");
        return 0x80020008;
    }

    rgnAttr = *(uint32_t *)((char *)(gosd + 0x20000) + 0x4588);
    *(uint32_t *)outAttr = rgnAttr;

    drawBlock = IMP_ISP_Tuning_GetDrawBlock(chNum, prAttr + 0x30);
    if ((int32_t)drawBlock < 0) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, (uintptr_t)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xb4c, "IMP_OSD_GetRgnAttr_ISP",
                    "%s, IMP_ISP_GetDrawAttr error,check param\n",
                    "IMP_OSD_GetRgnAttr_ISP");
        return 0x80020040;
    }

    osdAttr = IMP_ISP_Tuning_GetOSDAttr(chNum, prAttr + 0x54);
    if ((int32_t)osdAttr < 0) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, (uintptr_t)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xb52, "IMP_OSD_GetRgnAttr_ISP",
                    "%s, IMP_ISP_GetOSDAttr error,check param\n",
                    "IMP_OSD_GetRgnAttr_ISP");
        return 0x80020040;
    }

    maskBlock = IMP_ISP_Tuning_GetMaskBlock(chNum, prAttr + 0x68);
    if ((int32_t)maskBlock < 0) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, (uintptr_t)0x1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
                    0xb58, "IMP_OSD_GetRgnAttr_ISP",
                    "%s, IMP_ISP_Tuning_SetMask error,check param\n",
                    "IMP_OSD_GetRgnAttr_ISP");
        return 0x80020040;
    }

    ret = 0;
    return ret;
}
