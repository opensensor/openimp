int32_t IMP_ADEC_GetStream(int32_t arg1, int32_t* arg2, int32_t arg3)
{
    int32_t base_idx;
    int32_t *chn_base;
    int32_t *mutex_ptr;
    int32_t node;
    int32_t data_ptr;
    int32_t data_len;

    if (arg1 >= 6) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "adec", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/adec.c", 0x18f, "IMP_ADEC_GetStream", "Invalid Audio Enc Channel.\n");
        return -1;
    }

    base_idx = arg1 * 60;
    chn_base = (int32_t *)((char *)0x22600c + base_idx);

    if (*(chn_base + 1) != 1) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "adec", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/adec.c", 0x193, "IMP_ADEC_GetStream", "AdChn is not enabled.\n");
        return -1;
    }

    mutex_ptr = chn_base + 3;

    do {
        pthread_mutex_lock(mutex_ptr);
        node = audio_buf_get_node(*(chn_base + 13), 1);
        pthread_mutex_unlock(mutex_ptr);

        if (node != 0) {
            data_ptr = audio_buf_node_get_data(node);
            data_len = *(int32_t *)((char *)data_ptr + 4);
            *arg2 = (int32_t)((char *)data_ptr + 8);
            *(arg2 + 2) = data_len;
            return 0;
        }

        usleep(1000);
    } while (arg3 == 0);

    return 0;
}
