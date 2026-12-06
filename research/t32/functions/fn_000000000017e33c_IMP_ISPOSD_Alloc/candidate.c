int32_t IMP_ISPOSD_Alloc(int32_t arg1)
{
    uint32_t buf[37];
    uint32_t result;
    uint32_t log_opt;
    void *entry_gp;

    entry_gp = (void *)0x209aa0;
    memset(buf, 0, 148);

    result = IMP_Alloc_direct(buf, arg1, (char *)entry_gp - 6000, 1, 0);

    if ((int32_t)result >= 0) {
        return buf[44];
    }

    log_opt = IMP_Log_Get_Option();

    imp_log_fun(6, log_opt, 2, (char *)entry_gp - 8268,
                (char *)entry_gp + 22360, 2656,
                (char *)entry_gp + 28940,
                (char *)entry_gp + 24680, arg1);

    return 0;
}
