extern unsigned char data_1ddfb4[];
int32_t IspOsdparamcheck_Pic(int32_t arg1, int32_t *arg2)
{
    int32_t sensornum = arg1;
    int32_t osd_type = arg2[0];
    int32_t osd_argb_type = arg2[1];
    int32_t osd_pixel_alpha_disable = arg2[2];
    uint8_t osd_enable = *(uint8_t *)((char *)arg2 + 0x21);
    uint16_t left = *(uint16_t *)((char *)arg2 + 0x22);
    uint16_t top = *(uint16_t *)((char *)arg2 + 0x24);
    uint16_t w = *(uint16_t *)((char *)arg2 + 0x26);
    uint16_t h = *(uint16_t *)((char *)arg2 + 0x28);
    uint32_t stride = *(uint32_t *)((char *)arg2 + 0x2c);
    uint16_t osd_image = *(uint16_t *)((char *)arg2 + 0x30);

    imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xa8b, "IspOsdparamcheck_Pic",
        "----------------------------------IspOsdparamcheck_Pic start----------------------------------\n");

    imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xa8d, "IspOsdparamcheck_Pic",
        "[%s]sensornum:%d ,index=%d,osd_type:%d(0:argb8888 1:argb1555),osd_pixel_alpha_disable:%d,osd_argb_type:%d\n",
        "IspOsdparamcheck_Pic", sensornum, 0, osd_type, osd_argb_type, osd_pixel_alpha_disable);

    imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xa95, "IspOsdparamcheck_Pic",
        "[%s]osd_enable=%d,(left,top)=(%d,%d),(w,h)=(%d,%d),stride:%d ,osd_image:%#x\n",
        "IspOsdparamcheck_Pic", osd_enable, left, top, w, h, stride, osd_image);

    return imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xa96, "IspOsdparamcheck_Pic",
        "----------------------------------IspOsdparamcheck_Pic end----------------------------------\n");
}
