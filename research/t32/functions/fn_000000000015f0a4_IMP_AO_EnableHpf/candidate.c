extern unsigned char data_1e2588[];
extern unsigned char data_2259d0[];
extern unsigned char g_lib_audioProcess_handle[];
int32_t IMP_AO_EnableHpf(int32_t *arg1)
{
    uint32_t bitwidth;
    uint32_t rate;
    uint32_t samples;
    uint32_t a1;
    uint32_t v1;
    uint32_t v0;
    uint32_t q;
    uint32_t hi;
    uint32_t ten;
    uint32_t log_option;
    uint32_t cutoff;
    uint32_t enabled;
    uint32_t handle;
    uint32_t *fun_table;
    uint32_t version_buf;
    uint32_t version_len;
    uint32_t result;
    uint32_t fun_create_name;
    uint32_t fun_create_ptr;
    uint32_t fun_process_name;
    uint32_t fun_process_ptr;
    uint32_t fun_free_name;
    uint32_t fun_free_ptr;

    bitwidth = (uint32_t)arg1[1];
    if (bitwidth != 16u) {
        log_option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0x50e,
            "IMP_AO_EnableHpf",
            "fun:%s,bitwidth(%d) not support.\n",
            "IMP_AO_EnableHpf",
            bitwidth
        );
        return -1;
    }

    samples = (uint32_t)arg1[4];
    rate = (uint32_t)arg1[0];

    a1 = samples << 2;
    v1 = samples << 7;
    v1 = v1 - a1;
    v0 = v1 + samples;
    v0 = v0 << 3;

    q = v0 / rate;

    hi = (uint32_t)(((uint64_t)q * 0xcccccccdULL) >> 32);
    hi = hi >> 3;
    ten = (hi << 1) + (hi << 3);

    if (q != ten) {
        log_option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0x513,
            "IMP_AO_EnableHpf",
            "fun:%s, frame length must be 10ms integer multiple for algorithm.\n",
            "IMP_AO_EnableHpf"
        );
        return -1;
    }

    log_option = (uint32_t)IMP_Log_Get_Option();
    imp_log_fun(
        4,
        log_option,
        2,
        &data_1e2588,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
        0x517,
        "IMP_AO_EnableHpf",
        "AO HPF ENABLE\n"
    );

    cutoff = data_2259d0;
    if ((int32_t)cutoff < 0) {
        log_option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0x51b,
            "IMP_AO_EnableHpf",
            "HPF cut-off frequency is illegal.\n"
        );
        return -1;
    }

    if ((uint32_t)arg1[0] < cutoff) {
        log_option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0x51b,
            "IMP_AO_EnableHpf",
            "HPF cut-off frequency is illegal.\n"
        );
        return -1;
    }

    if (init_audioProcess_library("libaudioProcess.so") != 0) {
        log_option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0x521,
            "IMP_AO_EnableHpf",
            "fun:%s,init audioProcess library failed\n",
            "IMP_AO_EnableHpf"
        );
        return -1;
    }

    handle = *(uint32_t *)g_lib_audioProcess_handle;

    fun_create_name = (uint32_t)"audio_process_hpf_create";
    fun_create_ptr = (uint32_t)&fun_ao_hpf_create;
    fun_process_name = (uint32_t)"audio_process_hpf_process";
    fun_process_ptr = (uint32_t)&_ao_Agc_Process;
    fun_free_name = (uint32_t)"audio_process_hpf_free";
    fun_free_ptr = (uint32_t)&fun_ao_hpf_free;

    fun_table = (uint32_t *)&fun_create_name;

    if (get_fun_address(handle, (uintptr_t)fun_table, 3) != 0) {
        log_option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0x52b,
            "IMP_AO_EnableHpf",
            "line:%d get fun address failed\n",
            0x52b
        );
        return -1;
    }

    version_buf = (uint32_t)malloc(0x20);
    if (version_buf != 0) {
        version_len = 0x20;
        Hpf_Version((char *)version_buf, version_len);

        log_option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            4,
            log_option,
            2,
            &data_1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0x532,
            "IMP_AO_EnableHpf",
            "HPF version is: %s\n",
            version_buf
        );

        free((void *)version_buf);
    }

    if (_ao_InitializeFilter(handle_ao_hpf, (int32_t)arg1[0], (int32_t)cutoff) != 0) {
        log_option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e2588,
            "/home_a/ingenic/isvp_t33
}
}
