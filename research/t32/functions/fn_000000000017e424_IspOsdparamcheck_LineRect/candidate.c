extern unsigned char data_1ddfb4[];
int IspOsdparamcheck_LineRect(uint32_t arg1, void* arg2)
{
    int log_opt;
    uint32_t type;
    uint32_t line_alpha;
    uint32_t r;
    uint32_t g;
    uint32_t b;
    uint32_t line_enable;
    uint32_t startx;
    uint32_t starty;
    uint32_t endx;
    uint32_t endy;
    uint32_t line_width;
    uint32_t wind_enable;
    uint32_t wind_alpha;
    uint32_t left;
    uint32_t top;
    uint32_t width;
    uint32_t height;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xa68, "IspOsdparamcheck_LineRect", "----------------------------------IspOsdparamcheck_LineRect start----------------------------------\n");

    log_opt = IMP_Log_Get_Option();
    type = *(uint32_t *)((char *)arg2 + 4);
    imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xa69, "IspOsdparamcheck_LineRect", "[%s]sensornum:%d, type = %d(2:line  1:range\t0:window)\n", "IspOsdparamcheck_LineRect", arg1, type);

    type = *(uint32_t *)((char *)arg2 + 4);

    if (type == 2) {
        log_opt = IMP_Log_Get_Option();
        line_alpha = *(uint8_t *)((char *)arg2 + 0x1d);
        line_width = *(uint8_t *)((char *)arg2 + 0x1c);
        endx = *(uint16_t *)((char *)arg2 + 0x14);
        endy = *(uint16_t *)((char *)arg2 + 0x12);
        startx = *(uint16_t *)((char *)arg2 + 0x10);
        starty = *(uint16_t *)((char *)arg2 + 0xe);
        line_enable = *(uint8_t *)((char *)arg2 + 0xc);
        b = *(uint8_t *)((char *)arg2 + 0x1b);
        g = *(uint8_t *)((char *)arg2 + 0x1a);
        r = *(uint8_t *)((char *)arg2 + 0x19);
        imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xa75, "IspOsdparamcheck_LineRect", "[%s]line_alpha:%d,(r,g,b)=(%d,%d,%d),line_enable:%d,(startx,starty)=(%d,%d),(endx,endy)=(%d,%d),line_width:%d\n", "IspOsdparamcheck_LineRect", line_alpha, r, g, b, line_enable, startx, starty, endx, endy, line_width);
    } else if (type == 0) {
        log_opt = IMP_Log_Get_Option();
        wind_enable = *(uint8_t *)((char *)arg2 + 0xc);
        line_width = *(uint8_t *)((char *)arg2 + 0x1c);
        width = *(uint16_t *)((char *)arg2 + 0x14);
        height = *(uint16_t *)((char *)arg2 + 0x12);
        left = *(uint16_t *)((char *)arg2 + 0x10);
        top = *(uint16_t *)((char *)arg2 + 0xe);
        b = *(uint8_t *)((char *)arg2 + 0x1b);
        g = *(uint8_t *)((char *)arg2 + 0x1a);
        r = *(uint8_t *)((char *)arg2 + 0x19);
        wind_alpha = *(uint8_t *)((char *)arg2 + 0x1d);
        imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xa81, "IspOsdparamcheck_LineRect", "[%s]wind_enable:%d,wind_alpha:%d,(r,g,b)=(%d,%d,%d),(left,top)=(%d,%d),(width,height)=(%d,%d),line_width:%d\n", "IspOsdparamcheck_LineRect", wind_enable, wind_alpha, r, g, b, left, top, width, height, line_width);
    }

    log_opt = IMP_Log_Get_Option();
    return imp_log_fun(6, log_opt, 2, &data_1ddfb4, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0xa83, "IspOsdparamcheck_LineRect", "----------------------------------IspOsdparamcheck_LineRect end----------------------------------\n");
}
