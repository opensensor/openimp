extern unsigned char data_1ddfb4[];
int32_t IMP_OSD_GetGrpRgnAttr(int32_t arg1, int32_t arg2, uint32_t *arg3)
{
    uint32_t gosd;
    uint32_t offset;
    uint32_t *src;
    uint32_t *end;
    uint32_t *dst;
    uint32_t val0, val1, val2, val3;

    if (arg1 >= 0x80) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x94b,
            "IMP_OSD_GetGrpRgnAttr", "%s, Invalidate IMPRgnHandle\n", "IMP_OSD_GetGrpRgnAttr");
        return 0x80020002;
    }

    if (arg2 >= 0xc) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x950,
            "IMP_OSD_GetGrpRgnAttr", "%s, Invalidate Group Num\n", "IMP_OSD_GetGrpRgnAttr");
        return 0x80020001;
    }

    gosd = gosd;
    offset = arg1 * 0x48 + arg2 * 0x2418;

    if (*(uint32_t *)((char *)gosd + offset + 8) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x958,
            "IMP_OSD_GetGrpRgnAttr", "%s, the region %d hasn't been registed to group %d\n",
            "IMP_OSD_GetGrpRgnAttr", arg1, arg2);
        return 0x80020020;
    }

    src = (uint32_t *)((char *)gosd + offset + 8 + 4);
    end = (uint32_t *)((char *)gosd + offset + 8 + 0x24);
    dst = arg3;

    do {
        val0 = *src;
        val1 = src[1];
        val2 = src[2];
        val3 = src[3];
        *dst = val0;
        ((void **)dst)[1] = val1;
        ((void **)dst)[2] = val2;
        ((void **)dst)[3] = val3;
        src += 4;
        dst += 4;
    } while (src != end);

    *dst = *src;

    imp_log_fun(3, IMP_Log_Get_Option(), 2, &data_1ddfb4,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x95d,
        "IMP_OSD_GetGrpRgnAttr", "[%s][%d]handle:%d\n", "IMP_OSD_GetGrpRgnAttr", 0x95d, arg1);

    return 0;
}
