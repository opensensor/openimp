extern unsigned char data_1ddfb4[];
extern void *imp_osd_module_base;
int32_t IMP_OSD_Start(int32_t arg1)
{
    void *gosd;
    uint32_t *group_ptr;
    int32_t log_opt;

    if (arg1 >= 12) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
            0xa11, "IMP_OSD_Start",
            "%s, Invalidate Group Num\n", "IMP_OSD_Start");
        return 0x80020001;
    }

    gosd = *(void **)((char *)imp_osd_module_base + 25140);
    group_ptr = (uint32_t *)((char *)gosd + (arg1 * 0x2418) + 0x240c);
    *group_ptr = 1;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, &data_1ddfb4,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
        0xa17, "IMP_OSD_Start",
        "[%s][%d]group:%d\n", "IMP_OSD_Start", 0xa17, arg1);

    return 0;
}
