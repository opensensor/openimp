extern unsigned char data_1ddfb4[];
int32_t IMP_OSD_GetRgnAttr(int32_t arg1, uint32_t* arg2)
{
    uint32_t gosd;
    uint32_t offset;
    uint32_t region_base;
    uint32_t created;
    uint32_t *src;
    uint32_t *end;
    uint32_t *dst;
    uint32_t t1;
    uint32_t t0;
    uint32_t a3;
    uint32_t v1;

    if (arg1 >= 0x80) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x86f, "IMP_OSD_GetRgnAttr",
            "%s, Invalidate IMPRgnHandle\n", "IMP_OSD_GetRgnAttr");
        return 0x80020002;
    }

    gosd = *(uint32_t *)((char *)gosd + 0x6234);
    offset = (arg1 * 0x128);
    region_base = gosd + offset;
    created = *(uint32_t *)((char *)region_base + 0x2f4);

    if (created == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x874, "IMP_OSD_GetRgnAttr",
            "%s, the region %d hasn't been created\n", "IMP_OSD_GetRgnAttr", arg1);
        return 0x80020008;
    }

    src = (uint32_t *)((char *)region_base + 0x1b120);
    end = (uint32_t *)((char *)src + 0x114);
    dst = arg2;

    do {
        t1 = src[0];
        t0 = src[1];
        a3 = src[2];
        v1 = src[3];
        ((void **)dst)[0] = t1;
        ((void **)dst)[1] = t0;
        ((void **)dst)[2] = a3;
        ((void **)dst)[3] = v1;
        src += 4;
        dst += 4;
    } while (src != end);

    imp_log_fun(3, IMP_Log_Get_Option(), 2, &data_1ddfb4,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x879, "IMP_OSD_GetRgnAttr",
        "[%s][%d]handle:%d\n", "IMP_OSD_GetRgnAttr", 0x879, arg1);

    return 0;
}
