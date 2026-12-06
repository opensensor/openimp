int32_t IMP_Encoder_YuvInit_Ex(int32_t *arg1, int32_t arg2, int32_t arg3, uint32_t *arg4)
{
    uint32_t buf[44];
    uint32_t *i;
    uint32_t *out;
    uint32_t *end;
    uint32_t a2v;
    uint32_t a1v;
    uint32_t a0v;
    uint32_t v1v;
    uint32_t msgid;
    uint32_t pid;
    uint32_t status;
    uint32_t opt;
    uint32_t line;
    uint32_t file;
    uint32_t func;
    uint32_t fmt;
    uint32_t extra;
    uint32_t extra2;

    memset(buf, 0, 0xb0);
    ((void **)buf)[0] = 4;
    ((void **)buf)[3] = (uint32_t)arg2;
    ((void **)buf)[4] = (uint32_t)arg3;

    i = arg4;
    out = &buf[5];
    end = arg4 + 20;

    do {
        a2v = _setLeftPart32(i[0]);
        a1v = _setLeftPart32(i[1]);
        a0v = _setLeftPart32(i[2]);
        v1v = _setLeftPart32(i[3]);

        a2v = _setRightPart32(i[0]);
        a1v = _setRightPart32(i[1]);
        a0v = _setRightPart32(i[2]);
        v1v = _setRightPart32(i[3]);

        i += 4;
        ((void **)out)[0] = a2v;
        ((void **)out)[1] = a1v;
        ((void **)out)[2] = a0v;
        ((void **)out)[3] = v1v;
        out += 4;
    } while (i != end);

    pid = (uint32_t)getpid();
    msgid = (uint32_t)msgget(0x24861357, 0x1b4);
    status = pid;

    if ((int32_t)msgid < 0) {
        opt = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x257c, "IMP_Encoder_YuvInit_Ex",
                    "You need to start the main process first\n");
        return 0xffffffff;
    }

    msgsnd(msgid, buf, 0xac, 0);
    msgrcv(msgid, buf, 0xac, 3, 0);

    status = buf[40];
    if (status == 0) {
        opt = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x2583, "IMP_Encoder_YuvInit_Ex",
                    "%s failed\n", "IMP_Encoder_YuvInit_Ex");
        return 0xffffffff;
    }

    ((void **)arg1)[0] = (int32_t)buf[2];
    opt = (uint32_t)IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x2588, "IMP_Encoder_YuvInit_Ex",
                "%s %d\n", "IMP_Encoder_YuvInit_Ex", 0x2588);

    return 0;
}
