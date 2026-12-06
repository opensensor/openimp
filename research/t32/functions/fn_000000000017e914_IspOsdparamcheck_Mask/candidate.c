extern unsigned char data_1ddfb4[];
int32_t IspOsdparamcheck_Mask(int32_t arg1, void *arg2)
{
    int32_t log_opt;
    int32_t sensornum;
    uint8_t mask_en;
    uint16_t top;
    uint16_t left;
    uint16_t width;
    uint16_t height;
    void (*type)(int32_t);
    uint8_t r;
    uint8_t g;
    uint8_t b;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xac7, "IspOsdparamcheck_Mask", "----------------------------------IspOsdparamcheck_Mask start----------------------------------\n");

    log_opt = IMP_Log_Get_Option();
    sensornum = *(int32_t *)((char *)arg2 + 0xc);
    imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xac8, "IspOsdparamcheck_Mask", "[%s]sensornum:%d, type(0:rgb 1:yuv)\n", "IspOsdparamcheck_Mask", arg1, sensornum);

    log_opt = IMP_Log_Get_Option();
    mask_en = *(uint8_t *)((char *)arg2 + 2);
    top = *(uint16_t *)((char *)arg2 + 4);
    left = *(uint16_t *)((char *)arg2 + 6);
    width = *(uint16_t *)((char *)arg2 + 8);
    height = *(uint16_t *)((char *)arg2 + 10);
    type = *(void (**)(int32_t))((char *)arg2 + 12);
    r = *(uint8_t *)((char *)arg2 + 16);
    g = *(uint8_t *)((char *)arg2 + 17);
    b = *(uint8_t *)((char *)arg2 + 18);
    imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xad2, "IspOsdparamcheck_Mask", "[%s]mask_en:%d, (top,left)=(%d,%d), (width,height)=(%d,%d), type:%d, (r,g,b)=(%d,%d,%d)", "IspOsdparamcheck_Mask", mask_en, top, left, width, height, type, r, g, b);

    log_opt = IMP_Log_Get_Option();
    return imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xad3, "IspOsdparamcheck_Mask", "----------------------------------IspOsdparamcheck_Mask end----------------------------------\n");
}
