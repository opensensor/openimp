int32_t system_init(void)
{
    int32_t cpu_id;
    int32_t log_option;
    int32_t result;
    int32_t i;
    int32_t j;
    int32_t tv_sec;
    int32_t tv_nsec;
    int32_t cpu_type_base;
    int32_t timestamp_base;
    int32_t is_main_process_base;
    void *sys_funcs_base;
    void *sys_funcs_cur;
    void *sys_funcs_cleanup;
    void *sys_funcs_cleanup_cur;
    uintptr_t cpu_type_ptr;
    uintptr_t timestamp_ptr;
    uintptr_t is_main_process_ptr;
    uintptr_t sys_funcs_ptr;
    uintptr_t sys_funcs_cur_ptr;
    uintptr_t sys_funcs_cleanup_ptr;
    uintptr_t sys_funcs_cleanup_cur_ptr;
    int32_t *cpu_type_slot;
    int32_t *timestamp_lo;
    int32_t *timestamp_hi;
    int32_t *is_main_process_slot;
    int32_t *sys_funcs_init_slot;
    int32_t *sys_funcs_cleanup_slot;
    int32_t (*init_fn)(void);
    int32_t (*cleanup_fn)(void);
    int64_t timestamp_value;
    int32_t timestamp_lo;
    int32_t timestamp_hi;

    log_option = IMP_Log_Get_Option();
    imp_log_fun(3, log_option, 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 95, "system_init", "%s()\n", "system_init");

    cpu_id = get_cpu_id();

    if (cpu_id == 21) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 99, "system_init", "%s:%d get_cpu_id failed\n", "system_init", 99);
        result = -1;
        goto return_result;
    }

    if (cpu_id < 13) {
        cpu_type_base = *(int32_t *)((char *)_gp + -32740);
        cpu_type_ptr = (uintptr_t)cpu_type_base;
        cpu_type_slot = (int32_t *)((char *)cpu_type_ptr + -19252);
        *cpu_type_slot = 0;
        goto time_init;
    }

    if ((uint32_t)(cpu_id - 13) >= 9) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 108, "system_init", "%s:%d unsupported cpu id %d\n", "system_init", 108, cpu_id);
        result = -1;
        goto return_result;
    }

    cpu_type_base = *(int32_t *)((char *)_gp + -32740);
    cpu_type_ptr = (uintptr_t)cpu_type_base;
    cpu_type_slot = (int32_t *)((char *)cpu_type_ptr + -19252);
    *cpu_type_slot = 1;

time_init:
    tv_sec = 0;
    tv_nsec = 0;

    if (clock_gettime(4, (void *)&tv_sec) < 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 116, "system_init", "Time init error\n");
        result = -1;
        goto return_result;
    }

    if (get_zeratul_identifier() == 0) {
        timestamp_value = (int64_t)tv_sec * 100000 + (int64_t)(tv_nsec / 1000);
        timestamp_lo = (int32_t)timestamp_value;
        timestamp_hi = (int32_t)(timestamp_value >> 32);

        timestamp_base = *(int32_t *)((char *)_gp + -29816);
        timestamp_ptr = (uintptr_t)timestamp_base;
        timestamp_lo = (int32_t *)((char *)timestamp_ptr + 0);
        timestamp_hi = (int32_t *)((char *)timestamp_ptr + 4);
        *timestamp_lo = timestamp_lo;
        *timestamp_hi = timestamp_hi;
    }

    sys_funcs_base = *(void **)((char *)_gp + -32016);
    sys_funcs_ptr = (uintptr_t)sys_funcs_base;
    sys_funcs_cur_ptr = sys_funcs_ptr;
    i = 0;
    result = 0;

    while (i != 5) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(3, log_option, 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 127, "system_init", "Calling %s\n", (void *)sys_funcs_cur_ptr);

        sys_funcs_init_slot = (int32_t *)((char *)sys_funcs_cur_ptr + 32);
        init_fn = (int32_t (*)(void))(uintptr_t)*sys_funcs_init_slot;
        result = init_fn();

        if (result < 0) {
            j = i - 1;

            log_option = IMP_Log_Get_Option();
            imp_log_fun(6, log_option, 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 131, "system_init",
}
}
}
