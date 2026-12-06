int32_t IMP_OSD_GetRgnAttr_ISPPic(int32_t chn, int32_t handle, uint32_t *prAttr)
{
    void *pIsposd;
    uint8_t maxHandle;
    uint32_t *src;
    uint32_t *dst;
    uint32_t *end;
    uint32_t tmp0, tmp1, tmp2, tmp3;

    pIsposd = (void *)getIspOsd();
    if (pIsposd == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "ISPOSD", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0x217, "IMP_OSD_GetRgnAttr_ISPPic", "[%s][%d], pIsposd is null,resource has been destroyed\n", "IMP_OSD_GetRgnAttr_ISPPic", 0x217);
        return -1;
    }

    maxHandle = *(uint8_t *)((char *)pIsposd + 0xad4);
    if (handle >= maxHandle || handle < 0) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "ISPOSD", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0x21b, "IMP_OSD_GetRgnAttr_ISPPic", "[%s][%d] ISPOSD Invalidate handle(%d)\n", "IMP_OSD_GetRgnAttr_ISPPic", 0x21b, handle, maxHandle);
        return 0;
    }

    if ((uint32_t)chn >= 5) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "ISPOSD", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0x21f, "IMP_OSD_GetRgnAttr_ISPPic", "[%s][%d]\tchn is invalid\n", "IMP_OSD_GetRgnAttr_ISPPic", 0x21f, chn);
        return -1;
    }

    if (prAttr == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "ISPOSD", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0x223, "IMP_OSD_GetRgnAttr_ISPPic", "[%s][%d] prAttr Invalidate param\n", "IMP_OSD_GetRgnAttr_ISPPic", 0x223);
        return -1;
    }

    src = (uint32_t *)((char *)pIsposd + handle * 0x54 + chn * 0x2b0 + 0x38);
    end = src + 13;
    src += 1;
    dst = prAttr;

    do {
        tmp0 = *src;
        tmp1 = src[1];
        tmp2 = src[2];
        tmp3 = src[3];
        *dst = tmp0;
        ((void **)dst)[1] = tmp1;
        ((void **)dst)[2] = tmp2;
        ((void **)dst)[3] = tmp3;
        src += 4;
        dst += 4;
    } while (src != end);

    tmp0 = *src;
    tmp1 = src[1];
    *dst = tmp0;
    ((void **)dst)[1] = tmp1;

    return 0;
}
