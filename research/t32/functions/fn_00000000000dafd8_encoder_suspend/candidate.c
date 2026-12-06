int32_t encoder_suspend(int32_t *arg1)
{
    void *group;
    uint32_t count;
    uint32_t loop_index;
    char *entry_ptr;
    char *entry_base;
    void *encoder;
    char *mutex_ptr;
    uint32_t try_count;
    uint32_t wait_count;
    uint32_t field_108;
    uint32_t field_10c;
    uint32_t field_110;
    uint32_t field_114;
    uint32_t saved_108;
    uint32_t saved_10c;
    uint32_t saved_110;
    uint32_t saved_114;
    uint32_t log_option;
    uint32_t log_var;
    uint32_t log_line;
    const char *log_message;
    uint32_t cleanup_i;
    void *cleanup_ptr;
    void *cleanup_encoder;
    uint32_t cleanup_state;
    int32_t ret;

    group = *(void **)arg1;
    if (group == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x8e7,
            "encoder_suspend",
            "get device group is NULL!\n"
        );
        ret = -1;
        goto epilogue;
    }

    count = (uint32_t)arg1[2];
    loop_index = 0;
    *(uint32_t *)((char *)group + 0x188) = 0;
    entry_base = (char *)group + (count * 0x18);
    entry_ptr = entry_base;

loop_entry:
    encoder = *(void **)(entry_ptr + 0x64);
    if (encoder == 0) {
        goto loop_advance;
    }

    if (*(uint8_t *)((char *)encoder + 0xc0) == 0) {
        goto loop_advance;
    }

    *(uint32_t *)((char *)encoder + 0x167c) = 2;
    mutex_ptr = (char *)encoder + 0x1664;
    try_count = 0;

try_lock_loop:
    if (pthread_mutex_trylock(mutex_ptr) == 0) {
        goto locked_path;
    }

    try_count += 1;
    if (try_count == 0x65) {
        goto lock_failed;
    }

    if ((int32_t)*(uint32_t *)((char *)encoder + 0x160c) >= 2) {
        if (*(uint32_t *)((char *)encoder + 0x8) != 0) {
            direct_encoder_force_wake_up_thread(
                *(uint8_t *)((char *)(*(void **)((char *)encoder + 0x4)) + 0x14)
            );
        }
    }

    usleep(0x2710);
    goto try_lock_loop;

lock_failed:
    pthread_mutex_unlock(mutex_ptr);
    log_option = IMP_Log_Get_Option();
    log_var = *(uint32_t *)encoder;
    log_message = "The encoder%d failed to get encoder lock.";
    log_line = 0x905;
    goto log_failure;

locked_path:
    if (try_count == 0x64) {
        goto lock_failed;
    }

    field_10c = *(uint32_t *)((char *)encoder + 0x10c);
    field_114 = *(uint32_t *)((char *)encoder + 0x114);
    if (field_114 < field_10c) {
        wait_count = 1;
        goto wait_loop;
    }

    if (field_10c != field_114) {
        goto unlock_success;
    }

    if (*(uint32_t *)((char *)encoder + 0x110) >= *(uint32_t *)((char *)encoder + 0x108)) {
        goto unlock_success;
    }

    wait_count = 1;

wait_loop:
    if ((int32_t)*(uint32_t *)((char *)encoder + 0x160c) >= 2) {
        if (*(uint32_t *)((char *)encoder + 0x8) != 0) {
            direct_encoder_force_wake_up_thread(
                *(uint8_t *)((char *)(*(void **)((char *)encoder + 0x4)) + 0x14)
            );
        }
    }

    saved_10c = *(uint32_t *)((char *)encoder + 0x10c);
    saved_114 = *(uint32_t *)((char *)encoder + 0x114);
    saved_108 = *(uint32_t *)((char *)encoder + 0x108);
    saved_110 = *(uint32_t *)((char *)encoder + 0x110);
    usleep(0x2710);

    if (saved_114 < saved_10c) {
        wait_count += 1;
        if (wait_count == 0x65) {
            goto transmit_failed;
        }
        goto wait_loop;
    }

    if (saved_10c != saved_114) {
        goto unlock_success;
    }

    wait_count += 1;
    if (saved_110 >= saved_108) {
        wait_count -= 1;
        goto unlock_success;
    }

    if (wait_count == 0x65) {
        goto transmit_failed;
    }
}
