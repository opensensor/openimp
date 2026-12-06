int32_t IMP_Encoder_YuvExit_Ex(int32_t arg0)
{
    uint32_t msg_buf[44];
    int32_t msqid;
    int32_t ret;
    int32_t log_opt;

    memset(msg_buf, 0, 0xb0);
    ((void **)msg_buf)[0] = 4;
    ((void **)msg_buf)[1] = 2;
    ((void **)msg_buf)[2] = arg0;

    msqid = msgget(0x24861357, 0x1b4);
    if (msqid < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x25ba, "IMP_Encoder_YuvExit_Ex", "You need to start the main process first\n");
        return -1;
    }

    msgsnd(msqid, msg_buf, 0xac, 0);
    msgrcv(msqid, msg_buf, 0xac, 3, 0);

    if (msg_buf[32] == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x25c1, "IMP_Encoder_YuvExit_Ex", "%s failed\n", "IMP_Encoder_YuvExit_Ex");
        return -1;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x25c4, "IMP_Encoder_YuvExit_Ex", "%s %d\n", "IMP_Encoder_YuvExit_Ex", 0x25c4, 0x209aa0);
    return 0;
}
