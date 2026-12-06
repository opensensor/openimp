int32_t IMP_AENC_GetStream(int32_t arg1, int32_t* arg2, int32_t arg3)
{
    uint32_t base = *(uint32_t *)((char *)0 + -32636);
    uint32_t offset = arg1 * 0x38;
    uint32_t *s2 = (uint32_t *)((char *)base + 0x225cdc + offset);
    uint32_t *s0 = (uint32_t *)((char *)base + 0x225cfc + offset);

    if (arg1 >= 6) {
    if (arg1 >= 6) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "aenc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0x187, "IMP_AENC_GetStream", "Invalid Audio Enc Channel.\n", 0);
        return -1;
    }

    if (s2[1] != 1) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "aenc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0x18c, "IMP_AENC_GetStream", "AeChn is not enabled.\n", 0);
        return -1;
    }

    uint32_t node;
        pthread_mutex_lock(s0);
        node = audio_buf_get_node(s2[6], 1);
        pthread_mutex_unlock(s0);
        if (node != 0) {
            uint32_t *data = (uint32_t *)audio_buf_node_get_data(node);
            ((void **)arg2)[0] = (int32_t)((char *)data + 0x10);
            ((void **)arg2)[2] = data[1];
            ((void **)arg2)[4] = data[2];
            ((void **)arg2)[5] = data[3];
            return 0;
        }
        usleep(1000);
    } while (arg3 == 0);

    return 0;
}
