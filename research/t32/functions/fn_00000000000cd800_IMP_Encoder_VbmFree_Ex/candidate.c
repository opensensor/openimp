int32_t IMP_Encoder_VbmFree_Ex(void)
{
    int32_t msg_id;
    int32_t ret;
    int32_t msg_buf[8];
    int32_t log_opt;

    ((void **)msg_buf)[0] = 2;
    ((void **)msg_buf)[1] = 1;
    ((void **)msg_buf)[2] = 0;
    ((void **)msg_buf)[3] = 0;
    ((void **)msg_buf)[4] = 0;
    ((void **)msg_buf)[5] = 0;
    ((void **)msg_buf)[6] = 0;
    ((void **)msg_buf)[7] = 0;

    IMP_Encoder_VbmV2P();

    msg_id = msgget(0x12345678, 0x1b4);
    ((void **)msg_buf)[2] = msg_id;

    if (msg_id < 0) {
        log_opt = IMP_Log_Get_Option();
        return imp_log_fun(6, log_opt, 2, "VIDEOCOMMON", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_video_common.c", 0x2f6, "IMP_Encoder_VbmFree_Ex", "You need to start the main process first\n");
    }

    ret = msgsnd(msg_id, msg_buf, 0x18, 0);
    return msgrcv(ret, msg_buf, 0x18, 1, 0);
}
