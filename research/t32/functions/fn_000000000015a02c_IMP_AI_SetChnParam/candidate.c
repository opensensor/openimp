extern unsigned char data_1e0124[];
extern unsigned char data_1e0124[];
extern unsigned char data_209aa0[];
extern void* aiDev[];
int32_t IMP_AI_SetChnParam(int32_t arg1, int32_t arg2, int32_t* arg3)
{
    int32_t log_opt;
    int32_t line;
    const char* msg;
    const char* func_name = "IMP_AI_SetChnParam";
    const char* file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c";
    int32_t track_chn;
    int32_t usr_frm_depth;
    int32_t dev_idx;
    int32_t chn_idx;
    void* dev_ptr;
    void* chn_ptr;
    int32_t enabled;
    int32_t max_depth;

    if (arg1 >= 2) {
        log_opt = IMP_Log_Get_Option();
        msg = "Invalid ai device ID.\n";
        line = 0xd5a;
        goto log_and_return;
    }

    if (arg2 > 0) {
        log_opt = IMP_Log_Get_Option();
        msg = "Invalid ai channel.\n";
        line = 0xd5e;
        goto log_and_return;
    }

    track_chn = arg3[1];
    if (track_chn >= 2) {
        log_opt = IMP_Log_Get_Option();
        msg = "Invalid track channel,only left and right track\n";
        line = 0xd63;
        goto log_and_return;
    }

    dev_idx = arg1 * 0x310;
    dev_ptr = (void*)((char*)aiDev + dev_idx);
    enabled = *(int32_t*)((char*)dev_ptr + 4);

    if (enabled == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e0124, file_name, 0xd6a, func_name, "[%s] [%d] ai device is no enabled.\n", func_name, 0xd6a, &data_209aa0);
        return -1;
    }

    usr_frm_depth = arg3[0];
    if (usr_frm_depth < 2) {
        log_opt = IMP_Log_Get_Option();
        msg = "Invalid ai channel usrFrmDepth.\n";
        line = 0xd6f;
        goto log_and_return;
    }

    max_depth = *(int32_t*)((char*)dev_ptr + 0x1c);
    if (max_depth < usr_frm_depth) {
        log_opt = IMP_Log_Get_Option();
        msg = "Invalid ai channel usrFrmDepth.\n";
        line = 0xd6f;
        goto log_and_return;
    }

    chn_idx = arg2 * 0x280;
    chn_ptr = (void*)((char*)aiDev + chn_idx + dev_idx);
    *(int32_t*)((char*)chn_ptr + 0x58) = usr_frm_depth;
    *(int32_t*)((char*)chn_ptr + 0x5c) = track_chn;
    return 0;

log_and_return:
    imp_log_fun(6, log_opt, 2, &data_1e0124, file_name, line, func_name, msg);
    return -1;
}
