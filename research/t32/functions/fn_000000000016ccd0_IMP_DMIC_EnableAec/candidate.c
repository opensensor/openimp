extern unsigned char g_lib_audioProcess_handle[];
int32_t IMP_DMIC_EnableAec(int32_t arg1, int32_t arg2)
{
    uint32_t dev_off;
    uint32_t ch_off;
    uint32_t dev_idx;
    uint32_t ch_idx;
    uint32_t dev_base;
    uint32_t ch_base;
    uint32_t dev_ptr;
    uint32_t ch_ptr;
    uint32_t mutex_ptr;
    uint32_t frame_len;
    uint32_t sample_rate;
    uint32_t scaled;
    uint32_t ms_len;
    void (*bitwidth)(int32_t);
    uint32_t ref_enabled;
    uint32_t aec_enabled;
    uint32_t log_opt;
    uint32_t handle;
    uint32_t create_fn;
    uint32_t process_fn;
    uint32_t free_fn;
    uint32_t aec_ctx;
    uint32_t ret;
    uint32_t fn_table[6];

    if (arg1 > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x610, "IMP_DMIC_EnableAec", "fun:%s,Invalid dmic device ID.\n", "IMP_DMIC_EnableAec");
        return -1;
    }

    if (arg2 > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x614, "IMP_DMIC_EnableAec", "fun:%s,Invalid dmic channel ID.\n", "IMP_DMIC_EnableAec");
        return -1;
    }

    dev_off = (uint32_t)arg1 << 6;
    ch_off = (uint32_t)arg1 << 9;
    dev_idx = dev_off + ch_off;
    dev_ptr = (uint32_t)dmicDev + dev_idx;

    if (*(uint32_t *)((char *)dev_ptr + 4) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x619, "IMP_DMIC_EnableAec", "fun:%s, dmic device is no enabled.\n", "IMP_DMIC_EnableAec");
        return -1;
    }

    ch_idx = (uint32_t)arg2 << 3;
    dev_base = (uint32_t)arg2 << 6;
    ch_base = dev_base - ch_idx - (uint32_t)arg2;
    ch_base = (ch_base << 3) + dev_idx;
    ch_ptr = (uint32_t)dmicDev + ch_base;

    if (*(uint32_t *)((char *)ch_ptr + 0x84) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x61d, "IMP_DMIC_EnableAec", "fun:%s, dmic channel is no enabled.\n", "IMP_DMIC_EnableAec");
        return -1;
    }

    frame_len = *(uint32_t *)((char *)dev_ptr + 0x28);
    sample_rate = *(uint32_t *)((char *)dev_ptr + 0x18);
    scaled = frame_len << 2;
    scaled = (frame_len << 7) - scaled;
    scaled = scaled + frame_len;
    scaled = scaled << 3;

    if (sample_rate == 0) {
        __builtin_trap();
    }

    ms_len = scaled / sample_rate;
    if (ms_len != (ms_len / 10) * 10) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x624, "IMP_DMIC_EnableAec", "fun:%s, frame length must be 10ms integer multiple for AEC.\n", "IMP_DMIC_EnableAec");
        return -1;
    }

    bitwidth = *(void (**)(int32_t))((char *)dev_ptr + 0x1c);
    if (bitwidth != 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x629, "IMP_DMIC_EnableAec", "%s %d Aec not support bitwidth(%d) > 16.\n", "IMP_DMIC_EnableAec", 0x629, bitwidth);
        return -1;
    }

    ref_enabled = *(uint32_t *)((char *)ch_ptr + 0x210);
    if (ref_enabled == 1) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x62d, "IMP_DMIC_EnableAec", "error:(%s,%d),dmic ref has enabled. . AEC and Ref can not enable both.\n", "IMP_DMIC_EnableAec", 0x62d);
        return 0;
    }

    aec_enabled = *(uint32_t *)((char *)ch_ptr + 0x21c);
    if (aec_enabled == 1) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(5, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x632, "IMP_DMIC_EnableAec", "fun:%s, dmic AEC already enabled.\n", "IMP_DMIC_EnableAec");
        return 0;
    }

    if (init_audioProcess_library("libaudioProcess.so") != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x638, "IMP_DMIC_EnableAec", "fun:%s,init audioProcess library failed\n", "IMP_DMIC_EnableAec");
        return -1;
    }

    handle = *(uint32_t *)g_lib_audioProcess_handle;

    ((void **)fn_table)[0] = (uint32_t)"audio_process_aec_create";
    ((void **)fn_table)[1] = (uint32_t)&fun_dmic_aec_create;
    ((void **)fn_table)[2] = (uint32_t)"audio_process_aec_process";
    ((void **)fn_table)[3] = (uint32_t)&fun_dmic_aec_process;
    ((void **)fn_table)[4] = (uint32_t)"audio_process_aec_free";
    ((void **)fn_table)[5] = (uint32_t)&fun_dmic_aec_free;

    if (get_fun_address(handle, (uintptr_t)fn_table, 3) != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x642, "IMP_DMIC_EnableAec", "error:(%s,%d), get fun address failed.\n", "IMP_DMIC_EnableAec", 0x642);
        return -1;
    }

    ch_base = dev_base - ch_idx - (uint32_t)arg2;
    ch_base = (ch_base << 3) + dev_idx;
    ch_ptr = (uint32_t)dmicDev + ch_base;
    mutex_ptr = ch_ptr + 0x114;
    pthread_mutex_lock((pthread_mutex_init *)mutex_ptr);

    dev_ptr = (uint32_t)dmicDev + dev_idx;
    create_fn = fun_dmic_aec_create;
    aec_ctx = ((uint32_t (*)(uint32_t, uint32_t))create_fn)(*(uint32_t *)((char *)dev_ptr + 0x18), (uint32_t)pathbuff);

    if (aec_ctx == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x649, "IMP_DMIC_EnableAec", "fun:%s,aec create error.\n", "IMP_DMIC_EnableAec");
        pthread_mutex_unlock((pthread_mutex_init *)mutex_ptr);
        return -1;
    }

    *(uint32_t *)((char *)ch_ptr + 0x218) = aec_ctx;

    if (_dmic_ref_enable((uintptr_t)dev_ptr, (uintptr_t)(ch_ptr + 0x80)) != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x64f, "IMP_DMIC_EnableAec", "error:(%s,%d), dmic ref enable error.\n", "IMP_DMIC_EnableAec", 0x64f);
        free_fn = fun_dmic_aec_free;
        ((void (*)(uint32_t))free_fn)(*(uint32_t *)((char *)ch_ptr + 0x218));
        *(uint32_t *)((char *)ch_ptr + 0x218) = 0;
        pthread_mutex_unlock((pthread_mutex_init *)mutex_ptr);
        return -1;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x656, "IMP_DMIC_EnableAec", "DMIC AEC Enable.\n");
    *(uint32_t *)((char *)ch_ptr + 0x21c) =
}
