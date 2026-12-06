int32_t IMP_DMIC_GetFrameAndRef(int32_t arg1, int32_t arg2, int32_t *arg3, int32_t *arg4, int32_t arg5)
{
    int32_t dev_shift6;
    int32_t dev_shift9;
    int32_t dev_offset;
    int32_t ch_shift6;
    int32_t ch_shift3;
    int32_t ch_offset;
    int32_t ch_base_offset;
    int32_t frame_scale;
    int32_t node;
    int32_t data;
    int32_t dev_base;
    int32_t ch_ptr;
    int32_t lock_ptr;
    int32_t tmp_a0;
    int32_t tmp_a1;
    int32_t tmp_a2;
    int32_t tmp_a3;
    int32_t tmp_t0;
    int32_t tmp_t1;
    int32_t tmp_t2;
    int32_t tmp_t3;
    int32_t tmp_v0;
    int32_t tmp_v1;
    int32_t log_option;
    int32_t log_line;
    int32_t log_func;
    int32_t log_msg;
    int32_t log_tag;
    int32_t log_file;
    int32_t log_name;
    int32_t log_text;
    int32_t copy_count;
    int32_t copy_src;
    int32_t copy_dst;
    int32_t copy_i;
    int32_t copy_j;
    int32_t copy_n;
    int32_t copy_byte0;
    int32_t copy_byte1;
    int32_t copy_byte2;
    int32_t index_result;
    int32_t index_mul;
    int32_t index_add;
    int32_t div_result;
    int32_t div_divisor;
    int32_t div_dividend;

    log_option = IMP_Log_Get_Option();
    log_tag = *(int32_t *)((char *)IMP_Log_Get_Option + -32696) + 15472;
    log_file = *(int32_t *)((char *)IMP_Log_Get_Option + -32696) + 15524;
    log_name = *(int32_t *)((char *)IMP_Log_Get_Option + -32696) + 19056;
    log_msg = *(int32_t *)((char *)IMP_Log_Get_Option + -32696) + 19444;
    imp_log_fun(4, log_option, 2, log_tag, log_file, 0x7a5, log_name, log_msg);

    if (arg1 > 0) {
        log_option = IMP_Log_Get_Option();
        log_func = *(int32_t *)((char *)IMP_Log_Get_Option + -32696) + 16440;
        log_line = 0x7a8;
        imp_log_fun(6, log_option, 2, log_tag, log_file, log_line, log_func, log_func);
        return -1;
    }

    if (arg2 > 0) {
        log_option = IMP_Log_Get_Option();
        log_func = *(int32_t *)((char *)IMP_Log_Get_Option + -32696) + 17188;
        log_line = 0x7ac;
        imp_log_fun(6, log_option, 2, log_tag, log_file, log_line, log_func, log_func);
        return -1;
    }

    dev_base = *(int32_t *)((char *)IMP_Log_Get_Option + -31776);
    dev_shift6 = arg1 << 6;
    dev_shift9 = arg1 << 9;
    dev_offset = dev_shift6 + dev_shift9;

    if (*(int32_t *)((char *)dev_base + dev_offset + 4) == 0) {
        log_option = IMP_Log_Get_Option();
        log_func = *(int32_t *)((char *)IMP_Log_Get_Option + -32696) + 17460;
        log_line = 0x7b1;
        imp_log_fun(6, log_option, 2, log_tag, log_file, log_line, log_func, log_func);
        return -1;
    }

    ch_shift6 = arg2 << 6;
    ch_shift3 = arg2 << 3;
    ch_offset = ((ch_shift6 - ch_shift3 - arg2) << 3) + dev_offset;
    ch_ptr = dev_base + ch_offset;

    if (*(int32_t *)((char *)ch_ptr + 0x84) == 0) {
        log_option = IMP_Log_Get_Option();
        log_func = *(int32_t *)((char *)IMP_Log_Get_Option + -32696) + 17848;
        log_line = 0x7b5;
        imp_log_fun(6, log_option, 2, log_tag, log_file, log_line, log_func, log_func);
        return -1;
    }

    lock_ptr = dev_base + ch_offset + 0x80;

    if (arg3 == 0 || arg4 == 0) {
        log_option = IMP_Log_Get_Option();
        log_func = *(int32_t *)((char *)IMP_Log_Get_Option + -32696) + 19420;
        log_msg = *(int32_t *)((char *)IMP_Log_Get_Option + -32696) + 296;
        log_line = 0x399;
        imp_log_fun(6, log_option, 2, log_tag, log_file, log_line, log_func, log_msg);
        return -1;
    }

    while (1) {
        _dmic_chn_lock(lock_ptr);
        node = audio_buf_get_node(*(int32_t *)((char *)ch_ptr + 0x230), 1);
        _dmic_chn_unlock(lock_ptr);

        if (node != 0) {
            break;
        }

        if (arg5 != 0) {
            return 0;
        }

        _dmic_polling_frame_wait(lock_ptr);
    }

    tmp_v0 = dev_base + dev_offset;
    if (*(int32_t *)((char *)tmp_v0 + 0x1c) == 0x10) {
        frame_scale = *(int32_t *)((char *)tmp_v0 + 0x28) << 1;
    } else {
        frame_scale = *(int32_t *)((char *)tmp_v0 + 0x28) << 2;
    }

    data = audio_buf_node_get_data(node);

    tmp_v1 = ch_shift6;
    tmp_a0 = ch_shift3;
    tmp_v0 = ((tmp_v1 - tmp_a0 - arg2) << 3) + dev_offset;
    tmp_t0 = dev_base + tmp_v0;

    *(int32_t *)((char *)tmp_t0 + 0xc0) = data + 0x14;
    *(int32_t *)((char *)tmp_t0 + 0xd4) = *(int32_t *)((char *)data + 0x10);
    *(int32_t *)((char *)tmp_t0 + 0xc8) = *(int32_t *)((char *)data + 8);
    *(int32_t *)((char *)tmp_t0 + 0xcc) = *(int32_t *)((char *)data + 0xc);
    *(int32_t *)((char *)tmp_t0 + 0xb8) = *(int32_t *)((char *)dev_base + dev_offset + 0x1c);
    *(int32_t *)((char *)tmp_t0 + 0xbc) = *(int32_t *)((char *)dev_base + dev_offset + 0x20);

    tmp_v0 = tmp_v0 + 0xb8;
    tmp_v0 = dev_base + tmp_v0;

    tmp_t3 = *(int32_t *)((char *)tmp_v0 + 4);
    tmp_t1 = *(int32_t *)((char *)tmp_v0 +
}
