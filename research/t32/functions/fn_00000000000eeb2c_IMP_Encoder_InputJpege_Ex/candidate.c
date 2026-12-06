int32_t IMP_Encoder_InputJpege_Ex(int32_t arg1, int32_t arg2, int32_t arg3, int32_t* arg4)
{
    struct {
        int32_t mtype;
        int32_t virt_to_phys;
        int32_t virt_to_phys2;
        int32_t arg3;
        int32_t ret_val;
        int32_t status;
    } msg;

    int32_t msqid;
    int32_t log_opt;

    msg.mtype = 6;
    msg.virt_to_phys = 0;
    msg.virt_to_phys2 = 0;
    msg.arg3 = arg3;
    msg.ret_val = 0;
    msg.status = 0;

    msg.virt_to_phys = __jz_video_vbm_virt_to_phys(arg1);
    msg.virt_to_phys2 = __jz_video_vbm_virt_to_phys(arg2);

    msqid = msgget(0x12354645, 0x1b4);
    if (msqid < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x25d8, "IMP_Encoder_InputJpege_Ex", "You need to start the main process first\n");
        return -1;
    }

    msgsnd(msqid, &msg, 0x1c, 0);
    msgrcv(msqid, &msg, 0x1c, 5, 0);

    if (msg.status == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x25df, "IMP_Encoder_InputJpege_Ex", "%s failed\n", "IMP_Encoder_InputJpege_Ex");
        return -1;
    }

    *arg4 = msg.ret_val;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x25e4, "IMP_Encoder_InputJpege_Ex", "%s %d\n", "IMP_Encoder_InputJpege_Ex", 0x25e4);

    return 0;
}
