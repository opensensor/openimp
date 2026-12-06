extern void *aiDev;
extern void *data_1e0124;

int32_t IMP_AI_GetVol(int32_t arg1, int32_t arg2, int32_t *arg3)
{
    int32_t log_opt;
    int32_t line_no;
    char *err_msg;

    if (arg1 >= 2) {
        log_opt = IMP_Log_Get_Option();
        err_msg = "Invalid ai device ID.\n";
        line_no = 0xef9;
        goto log_error;
    }

    if (arg2 > 0) {
        log_opt = IMP_Log_Get_Option();
        err_msg = "Invalid ai channel.\n";
        line_no = 0xefd;
        goto log_error;
    }

    if (arg3 == 0) {
        log_opt = IMP_Log_Get_Option();
        err_msg = "vol is NULL.\n";
        line_no = 0xf02;
        goto log_error;
    }

    *arg3 = *(int32_t *)((char *)&aiDev + arg2 * 0x280 + arg1 * 0x310 + 0x180);
    imp_log_fun(4, IMP_Log_Get_Option(), 2, &data_1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                0xf06, "IMP_AI_GetVol", "AI Get Vol: %d\n", *arg3);
    return 0;

log_error:
    imp_log_fun(6, log_opt, 2, &data_1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                line_no, "IMP_AI_GetVol", err_msg);
    return -1;
}
