extern unsigned char data_1e0124[];
int32_t IMP_AI_EnableHs(void)
{
    void *aiDev = __got_aiDev;
    void (*bitwidth)(int32_t) = *(void (**)(int32_t))((char *)aiDev + 0x324);
    uint32_t sample_rate;
    uint32_t frame_length;
    uint32_t numerator;
    uint32_t lo;
    uint32_t q;
    uint32_t ten;
    uint32_t option;
    uint32_t hs_state;
    uint32_t init_ret;
    uint32_t get_ret;
    uint32_t hs_handle;
    uint32_t handle_store;
    uint32_t fun_create;
    uint32_t fun_process;
    uint32_t fun_free;
    uint32_t *fun_create_ptr;
    uint32_t *fun_process_ptr;
    uint32_t *fun_free_ptr;
    uint32_t *fun_table;
    uint32_t lib_handle;
    uint32_t *lib_handle_ptr;
    uint32_t *hs_handle_ptr;
    const char *file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c";
    const char *func_name = "IMP_AI_EnableHs";
    const char *tag = &data_1e0124;
    const char *msg_bitwidth = "fun:%s,bitwidth(%d) not support.\n";
    const char *msg_frame = "fun:%s, frame length must be 10ms integer multiple for algorithm.\n";
    const char *msg_enable = "AI HS ENABLE\n";
    const char *msg_already = "AI HS already enable\n";
    const char *msg_init_fail = "fun:%s,init audioProcess library failed\n";
    const char *msg_get_fail = "%s: get fun address failed\n";
    const char *msg_create_fail = "%s, hs creat error!\n";
    const char *lib_name = "libaudioProcess.so";
    const char *sym_create = "audio_process_hs_create";
    const char *sym_process = "audio_process_hs_process";
    const char *sym_free = "audio_process_hs_free";

    if (bitwidth != 16) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, tag, file_name, 0x84f, func_name, msg_bitwidth, func_name, bitwidth);
        return -1;
    }

    frame_length = *(uint32_t *)((char *)aiDev + 0x330);
    sample_rate = *(uint32_t *)((char *)aiDev + 0x320);

    if (sample_rate == 0) {
        __builtin_trap();
    }

    numerator = ((frame_length << 7) - (frame_length << 2) + frame_length) << 3;
    lo = numerator / sample_rate;
    q = lo / 10;
    ten = q * 10;

    if (lo != ten) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, tag, file_name, 0x854, func_name, msg_frame, func_name);
        return -1;
    }

    option = IMP_Log_Get_Option();
    imp_log_fun(4, option, 2, tag, file_name, 0x85a, func_name, msg_enable);

    hs_state = *(uint32_t *)((char *)aiDev + 0x4c0);
    if (hs_state == 1) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, tag, file_name, 0x85e, func_name, msg_already);
        return 0;
    }

    pthread_mutex_lock((void *)((char *)aiDev + 0x52c));

    init_ret = init_audioProcess_library((uint32_t)lib_name);
    if (init_ret != 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, tag, file_name, 0x866, func_name, msg_init_fail, func_name);
        pthread_mutex_unlock((void *)((char *)aiDev + 0x52c));
        return -1;
    }

    lib_handle_ptr = __got_g_lib_audioProcess_handle;
    lib_handle = *lib_handle_ptr;

    fun_create_ptr = &fun_create;
    fun_process_ptr = &fun_process;
    fun_free_ptr = &fun_free;

    *fun_create_ptr = (uint32_t)sym_create;
    *fun_process_ptr = (uint32_t)sym_process;
    *fun_free_ptr = (uint32_t)sym_free;

    fun_table = fun_create_ptr;

    get_ret = get_fun_address(lib_handle, (uintptr_t)fun_table, 3);
    if (get_ret != 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, tag, file_name, 0x871, func_name, msg_get_fail, func_name);
        pthread_mutex_unlock((void *)((char *)aiDev + 0x52c));
        return -1;
    }

    hs_handle = ((uint32_t (*)(void))fun_create)();
    hs_handle_ptr = __got_handle_ai_hs;
    handle_store = hs_handle;
    *hs_handle_ptr = handle_store;

    if (hs_handle != 0) {
        *(uint32_t *)((char *)aiDev + 0x4c0) = 1;
        pthread_mutex_unlock((void *)((char *)aiDev + 0x52c));
        return 0;
    }

    option = IMP_Log_Get_Option();
    imp_log_fun(6, option, 2, tag, file_name, 0x878, func_name, msg_create_fail, func_name);
    pthread_mutex_unlock((void *)((char *)aiDev + 0x52c));
    return -1;
}
