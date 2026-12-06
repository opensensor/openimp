int32_t IMP_Encoder_VbmAlloc_Ex(void)
{
    uint32_t msgid;
    uint32_t pid;
    uint32_t arg0;
    uint32_t arg1;
    uint32_t recv_type;
    uint32_t recv_value;
    uint32_t log_opt;
    uint32_t result;
    uint32_t msg_buf[6];
    uint32_t extra_zero;

    ((void **)msg_buf)[0] = 2;
    ((void **)msg_buf)[1] = 0;
    ((void **)msg_buf)[2] = 0;
    ((void **)msg_buf)[3] = 0;
    ((void **)msg_buf)[4] = 0;
    ((void **)msg_buf)[5] = 0;
    extra_zero = 0;

    arg0 = 0;
    arg1 = 0;
    pid = getpid();
    ((void **)msg_buf)[3] = arg0;
    ((void **)msg_buf)[4] = arg1;
    ((void **)msg_buf)[5] = pid;

    msgid = msgget(0x12345678, 0x1b4);
    if ((int32_t)msgid < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "VIDEOCOMMON",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_video_common.c",
                    0x2de, "IMP_Encoder_VbmAlloc_Ex",
                    "You need to start the main process first\n");
        result = 0;
        goto cleanup;
    }

    msgsnd(msgid, msg_buf, 0x18, 0);
    msgrcv(msgid, msg_buf, 0x18, 1, 0);

    recv_type = extra_zero;
    recv_value = msg_buf[1];

    if (recv_type != 1) {
        result = IMP_Encoder_VbmP2V(recv_value);
        goto cleanup;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, "VIDEOCOMMON",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_video_common.c",
                0x2e5, "IMP_Encoder_VbmAlloc_Ex",
                "%s failed\n", "IMP_Encoder_VbmAlloc_Ex");
    result = 0;

cleanup:
    return (int32_t)result;
}
