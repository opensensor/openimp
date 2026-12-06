int32_t IMP_OSD_UpdateRgnAttrData_ISP(uint32_t arg1, uint32_t arg2, void *arg3)
{
    uint32_t sem;
    uint32_t offset;
    uint32_t region;
    uint32_t old_size;
    uint32_t new_size;
    uint32_t virt_ptr;
    uint32_t phy_ptr;
    uint32_t max_handle;
    uint32_t log_opt;
    uint32_t ret;

    if (arg1 >= 5) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "ISPOSD",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c",
                    0x2bd, "IMP_OSD_UpdateRgnAttrData_ISP",
                    "[%s][%d]\tchn is invalid\n",
                    "IMP_OSD_UpdateRgnAttrData_ISP", 0x2bd, arg1);
        return -1;
    }

    sem = getIspOsd();
    if (sem == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "ISPOSD",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c",
                    0x2c3, "IMP_OSD_UpdateRgnAttrData_ISP",
                    "[%s][%d], pIsposd is null,resource has been destroyed\n",
                    "IMP_OSD_UpdateRgnAttrData_ISP", 0x2c3);
        return -1;
    }

    max_handle = *(uint8_t *)((char *)sem + 0xad4);
    if (arg2 >= max_handle || (int32_t)arg2 < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(5, log_opt, 2, "ISPOSD",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c",
                    0x2c7, "IMP_OSD_UpdateRgnAttrData_ISP",
                    "[%s][%d] ISPOSD Invalidate handle(%d)\n",
                    "IMP_OSD_UpdateRgnAttrData_ISP", 0x2c7, arg2, max_handle);
        return 0;
    }

    if (arg3 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "ISPOSD",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c",
                    0x2cb, "IMP_OSD_UpdateRgnAttrData_ISP",
                    "[%s][%d] ISPOSD Invalidate pIspOsdAttrAsme\n",
                    "IMP_OSD_UpdateRgnAttrData_ISP", 0x2cb);
        return -1;
    }

    offset = arg2 * 0x54 + arg1 * 0x2b0;
    region = sem + offset;

    if (*(uint32_t *)((char *)region + 0x30) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "ISPOSD",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c",
                    0x2d4, "IMP_OSD_UpdateRgnAttrData_ISP",
                    "[%s][%d]\trgn is free,can't set showflag\n",
                    "IMP_OSD_UpdateRgnAttrData_ISP", 0x2d4, arg1);
        return -1;
    }

    sem_wait(sem);

    old_size = (uint32_t)*(uint16_t *)((char *)region + 0x68) *
               (uint32_t)*(uint16_t *)((char *)region + 0x70);
    new_size = IspOsd_rgnsize(arg3);

    if ((int32_t)new_size < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "ISPOSD",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c",
                    0x2dc, "IMP_OSD_UpdateRgnAttrData_ISP",
                    "%s,%d:malloc pData size=%d failed\n",
                    "IMP_OSD_UpdateRgnAttrData_ISP", 0x2dc, new_size);
        sem_post(sem);
        return -1;
    }

    if (old_size != new_size) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "ISPOSD",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c",
                    0x2e2, "IMP_OSD_UpdateRgnAttrData_ISP",
                    "%s,%d:oldsize(%d) != newsize(%d),can't update\n",
                    "IMP_OSD_UpdateRgnAttrData_ISP", 0x2e2, old_size, new_size);
        sem_post(sem);
        return -1;
    }

    virt_ptr = *(uint32_t *)((char *)region + 0x6c);
    memcpy((void *)virt_ptr, *(void **)((char *)arg3 + 0x30), old_size);

    phy_ptr = isposd_mem_vir_to_phy(virt_ptr);
    *(uint32_t *)((char *)region + 0x6c) = phy_ptr;

    ret = IMP_ISP_Tuning_SetOSDAttr(*(uint32_t *)((char *)region + 0x20),
                                    sem + offset + 0x40);

    if ((int32_t)ret >= 0) {
        *(uint32_t *)((char *)region + 0x6c) = virt_ptr;
        sem_post(sem);
        return 0;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, "ISPOSD",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c",
                0x2f3, "IMP_OSD_UpdateRgnAttrData_ISP",
                "[%s][%d]\tIMP_ISP_Tuning_SetOSDAttr err\n",
                "IMP_OSD_UpdateRgnAttrData_ISP", 0x2f3, arg1);

    sem_post(sem);
    return -1;
}
