int32_t IMP_OSD_AttachToGroup(int32_t *arg1, int32_t *arg2)
{
    int32_t ret;
    int32_t log_opt;
    int32_t dev1, grp1, out1;
    int32_t dev2, grp2, out2;
    char *str_fmt;
    char *str_file;
    char *str_func;
    char *str_tag;

    ret = system_attach(0, arg1);
    if (ret >= 0) {
        return 0;
    }

    log_opt = IMP_Log_Get_Option();

    dev1 = *(int32_t *)((char *)arg1 + 0);
    grp1 = *(int32_t *)((char *)arg1 + 4);
    out1 = *(int32_t *)((char *)arg1 + 8);
    dev2 = *(int32_t *)((char *)arg2 + 0);
    grp2 = *(int32_t *)((char *)arg2 + 4);
    out2 = *(int32_t *)((char *)arg2 + 8);

    str_fmt = (char *)0x1ddfb4;
    str_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c";
    str_func = "IMP_OSD_AttachToGroup";
    str_tag = "IMP_OSD_AttachToGroup";

    imp_log_fun(6, log_opt, 2, str_fmt, str_file, 0x6db, str_func,
        "%s (device,group,output)=(%d,%d,%d)->(%d,%d,%d) failed\n",
        str_tag, dev1, grp1, out1, dev2, grp2, out2);

    return 0x80020040;
}
