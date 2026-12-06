int32_t tree_funcs_control(void *arg1, int32_t arg2)
{
    int32_t result;
    int32_t log_opt;
    int32_t child;
    int32_t channel;
    char *cursor;
    char *end;
    const char *tag_framesource;
    const char *file_source;
    const char *func_name;
    const char *fmt_action;
    const char *action_disable;
    const char *action_enable;
    const char *action_noaction;
    const char *name_osd;
    const char *name_encoder;
    const char *name_framesource;
    const char *fmt_tree_failed;
    const char *fmt_osd_start_failed;
    const char *fmt_osd_stop_failed;
    const char *fmt_encoder_start_failed;
    const char *fmt_encoder_stop_failed;
    const char *fmt_framesource_enable_failed;
    const char *fmt_framesource_disable_failed;

    if (arg1 == 0) {
        result = 0;
        goto return_result;
    }

    tag_framesource = "Framesource";
    file_source = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c";
    func_name = "tree_funcs_control";
    fmt_action = "%s: %s\n";
    action_disable = "DISABLE";
    action_enable = "ENABLE";
    action_noaction = "NOACTION";
    name_osd = "OSD";
    name_encoder = "Encoder";
    name_framesource = "Framesource";
    fmt_tree_failed = "%s(%d):tree_funcs_control failed\n";
    fmt_osd_start_failed = "%s(%d):IMP_OSD_Start failed\n";
    fmt_osd_stop_failed = "%s(%d):IMP_OSD_Stop failed\n";
    fmt_encoder_start_failed = "%s(%d):IMP_Encoder_StartRecvPic failed\n";
    fmt_encoder_stop_failed = "%s(%d):IMP_Encoder_StopRecvPic failed\n";
    fmt_framesource_enable_failed = "%s(%d):IMP_FrameSource_EnableChn failed\n";
    fmt_framesource_disable_failed = "%s(%d):IMP_FrameSource_DisableChn failed\n";

    cursor = (char *)arg1 + 0x14;
    end = (char *)arg1 + 0x3c;

    while (1) {
        child = *(int32_t *)cursor;
        cursor += 8;

        if (child != 0) {
            result = tree_funcs_control((void *)(uintptr_t)child, arg2);

            if (result < 0) {
                log_opt = IMP_Log_Get_Option();
                imp_log_fun(
                    6,
                    log_opt,
                    2,
                    tag_framesource,
                    file_source,
                    0x100b,
                    func_name,
                    fmt_tree_failed,
                    func_name,
                    0x100b
                );
                goto return_result;
            }
        }

        if (cursor == end) {
            break;
        }
    }

    channel = *(int32_t *)((char *)arg1 + 0x138);

    if (strncmp((const char *)arg1, name_osd, 3) == 0) {
        log_opt = IMP_Log_Get_Option();

        if (arg2 == 0) {
            imp_log_fun(
                6,
                log_opt,
                2,
                tag_framesource,
                file_source,
                0x1013,
                func_name,
                fmt_action,
                (const char *)arg1,
                action_disable
            );

            result = IMP_OSD_Stop(channel);

            if (result < 0) {
                log_opt = IMP_Log_Get_Option();
                imp_log_fun(
                    6,
                    log_opt,
                    2,
                    tag_framesource,
                    file_source,
                    0x101d,
                    func_name,
                    fmt_osd_stop_failed,
                    func_name,
                    0x101d
                );
                result = (int32_t)0x80010002;
                goto return_result;
            }
        } else {
            imp_log_fun(
                6,
                log_opt,
                2,
                tag_framesource,
                file_source,
                0x1013,
                func_name,
                fmt_action,
                (const char *)arg1,
                action_enable
            );

            result = IMP_OSD_Start(channel);

            if (result < 0) {
                log_opt = IMP_Log_Get_Option();
                imp_log_fun(
                    6,
                    log_opt,
                    2,
                    tag_framesource,
                    file_source,
                    0x1017,
                    func_name,
                    fmt_osd_start_failed,
                    func_name,
                    0x1017
                );
                result = (int32_t)0x80010002;
                goto return_result;
            }
        }

        result = 0;
        goto return_result;
    }

    if (strncmp((const char *)arg1, name_encoder, 7) == 0) {
        log_opt = IMP_Log_Get_Option();

        if (arg2 == 0) {
            imp_log_fun(
                6,
                log_opt,
                2,
                tag_framesource,
                file_source,
                0x1022,
                func_name,
                fmt_action,
                (const char *)arg1,
                action_disable
            );

            result = IMP_Encoder_StopRecvPic(channel);

            if (result < 0) {
                log_opt = IMP_Log_Get_Option();
                imp_log_fun(
                    6,
                    log_opt,
                    2,
                    tag_framesource,
                    file_source,
                    0x102c,
                    func_name,
                    fmt_encoder_stop_failed,
                    func_name,
                    0x102c
                );
                result = (int32_t)0x80010042;
                goto return_result;
            }
        } else {
            imp_log_fun(
                6,
                log_opt,
                2,
                tag_framesource,
                file_source,
                0x1022,
                func_name,
                fmt_action,
                (const char *)arg1,
                action_enable
            );

            result = IMP_Encoder_StartRecvPic(channel);

            if (result < 0) {
                log_opt = IMP_Log_Get_Option();
                imp_log_fun(
                    6,
                    log_opt,
                    2,
                    tag_framesource,
                    file_source,
                    0x1026,
                    func_name,
                    fmt_encoder_start_failed,
                    func_name,
                    0x1026
                );
                result = (int32_t)0x80010042;
                goto return_result;
            }
        }

        result = 0;
        goto return_result;
    }

    if (strncmp((const char *)arg1, name_framesource, 0xb) != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_opt,
            2,
            tag_framesource,
            file_source,
            0x1041,
            func_name,
            fmt_action,
            (const char *)arg1,
            action_noaction
        );
        result = 0;
        goto return_result;
    }

    log_opt = IMP_Log_Get_Option();

    if (arg2 == 0) {
        imp_log_fun(
            6,
            log_opt,
            2,
            tag_framesource,
            file_source,
            0x1031,
            func_name,
            fmt_action,
            (const char *)arg1,
            action_disable
        );

        result = IMP_FrameSource_DisableChn(channel);

        if (result >= 0) {
            result = 0;
            goto return_result;
        }

        log_opt = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_opt,
            2,
            tag_framesource,
            file_source,
            0x103c,
            func_name,
            fmt_framesource_disable_failed,
            func_name,
            0x103c
        );
        goto return_result;
    }

    imp_log_fun(
        6,
        log_opt,
        2,
        tag_framesource,
        file_source,
        0x1031,
        func_name,
        fmt_action,
        (const char *)arg1,
        action_enable
    );

    result = IMP_FrameSource_EnableChn(channel);

    if (result >= 0) {
        result = 0;
        goto return_result;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(
        6,
        log_opt,
        2,
        tag_framesource,
        file_source,
        0x1035,
        func_name,
        fmt_framesource_enable_failed,
        func_name,
        0x1035
    );

return_result:
    return result;
}
