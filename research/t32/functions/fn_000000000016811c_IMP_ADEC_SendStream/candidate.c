extern struct mutex adchn_mutex;
int32_t IMP_ADEC_SendStream(int32_t arg1, int32_t *arg2)
{
    int32_t channel;
    int32_t channel_stride4;
    int32_t channel_stride64;
    int32_t channel_stride60;
    uintptr_t adchn_base;
    uintptr_t adchn_entry;
    uintptr_t adchn_mutex;
    uintptr_t adchn_put_base;
    uintptr_t node_data;
    uintptr_t callback_table;
    uintptr_t callback_ptr;
    uintptr_t log_string_base;
    uintptr_t log_string_invalid;
    uintptr_t log_string_not_enabled;
    uintptr_t log_string_function;
    uintptr_t log_string_module;
    uintptr_t log_string_file;
    uint32_t enabled;
    uint32_t log_option;
    uint32_t node;
    uint32_t data_field_24;
    uint32_t data_field_38;
    uint32_t table_offset;
    uint32_t table_stride;
    uint32_t table_stride8;
    uint32_t table_stride32;
    uint32_t log_line;
    uint32_t log_level;
    uint32_t log_arg2;
    uint32_t log_arg3;
    uint32_t log_arg4;
    uint32_t log_arg5;
    uint32_t log_arg6;
    uint32_t log_arg7;
    uint32_t log_arg8;
    uint32_t log_arg9;
    uint32_t arg2_field0;
    uint32_t arg2_field8;
    uintptr_t callback_arg5;
    uintptr_t callback_arg4;
    uintptr_t callback_arg3;
    uintptr_t callback_arg2;
    uintptr_t callback_arg1;
    uintptr_t callback_arg0;
    uintptr_t put_node_list;
    uintptr_t get_node_list;

    channel = arg1;

    if (channel >= 6) {
        log_option = IMP_Log_Get_Option();
        log_string_base = (uintptr_t)IMP_Log_Get_Option;
        log_string_invalid = log_string_base + 14252;
        log_string_function = log_string_base + 15300;
        log_line = 332;
        log_string_module = log_string_base + 14888;
        log_string_file = log_string_base + 14880;
        log_level = 6;
        log_arg2 = log_option;
        log_arg3 = 2;
        log_arg4 = log_string_module;
        log_arg5 = log_string_file;
        log_arg6 = log_line;
        log_arg7 = log_string_function;
        log_arg8 = log_string_invalid;
        log_arg9 = 0;
        imp_log_fun(
            log_level,
            log_arg2,
            log_arg3,
            log_arg4,
            log_arg5,
            log_arg6,
            log_arg7,
            log_arg8,
            log_arg9
        );
        return -1;
    }

    channel_stride4 = channel << 2;
    channel_stride64 = channel << 6;
    channel_stride60 = channel_stride64 - channel_stride4;
    adchn_base = (uintptr_t)IMP_Log_Get_Option;
    adchn_base = adchn_base + 24588;
    adchn_entry = adchn_base + channel_stride60;
    enabled = *(uint32_t *)((char *)adchn_entry + 4);

    if (enabled != 1) {
        log_option = IMP_Log_Get_Option();
        log_string_base = (uintptr_t)IMP_Log_Get_Option;
        log_string_not_enabled = log_string_base + 15088;
        log_string_function = log_string_base + 15300;
        log_line = 337;
        log_string_module = log_string_base + 14888;
        log_string_file = log_string_base + 14880;
        log_level = 6;
        log_arg2 = log_option;
        log_arg3 = 2;
        log_arg4 = log_string_module;
        log_arg5 = log_string_file;
        log_arg6 = log_line;
        log_arg7 = log_string_function;
}
}
