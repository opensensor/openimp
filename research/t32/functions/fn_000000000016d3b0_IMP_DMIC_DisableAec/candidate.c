int32_t IMP_DMIC_DisableAec(int32_t arg1, int32_t arg2)
{
    int32_t dev_idx = arg1;
    int32_t chn_idx = arg2;
    int32_t dev_base;
    int32_t chn_base;
    int32_t dev_off;
    int32_t chn_off;
    int32_t total_off;
    int32_t chn_total_off;
    void *dmic_dev;
    void *chn_dev;
    void *mutex_ptr;
    void *dev_mutex_ptr;
    int32_t aec_enabled;
    int32_t aec_handle;
    int32_t ret;
    int32_t unlock_ret;
    int32_t log_opt;
    int32_t line_num;
    const char *log_msg;
    const char *func_name = "IMP_DMIC_DisableAec";
    const char *file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c";
    const char *module_name = "dmic";
    int32_t *got_dmicDev;
    int32_t *got_dmic_funcs;
    int32_t (*aec_free_fn)(int32_t);
    int32_t (*ref_disable_fn)(void *, void *);
    int32_t (*chn_disable_wait_fn)(void *, void *);

    if (dev_idx > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, module_name, file_name, 0x663, func_name, "fun:%s,Invalid dmic device ID.\n", func_name);
        return -1;
    }

    if (chn_idx > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, module_name, file_name, 0x667, func_name, "fun:%s,Invalid dmic channel ID.\n", func_name);
        return -1;
    }

    got_dmicDev = (int32_t *)got_dmicDev;
    dev_off = (dev_idx << 6) + (dev_idx << 9);
    dev_base = dev_off;
    
    if (*(uint32_t *)((char *)got_dmicDev + dev_off + 4) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, module_name, file_name, 0x66b, func_name, "fun:%s, dmic device is no enabled.\n", func_name);
        return -1;
    }

    chn_off = (chn_idx << 6) - (chn_idx << 3) - chn_idx;
    chn_off = chn_off << 3;
    chn_total_off = chn_off + dev_off;
    chn_dev = (char *)got_dmicDev + chn_total_off;

    if (*(uint32_t *)((char *)chn_dev + 0x84) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, module_name, file_name, 0x66f, func_name, "fun:%s, dmic channel is no enabled.\n", func_name);
        return -1;
    }

    mutex_ptr = (char *)chn_dev + 0x114;
    
    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, module_name, file_name, 0x676, func_name, "DMIC AEC Disable.\n");

    pthread_mutex_lock(mutex_ptr);

    aec_enabled = *(uint32_t *)((char *)chn_dev + 0x21c);
    if (aec_enabled == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, module_name, file_name, 0x67a, func_name, "error:(%s,%d),dmic aec is not enabled.\n", func_name, 0x67a);
        pthread_mutex_unlock(mutex_ptr);
        return -1;
    }

    aec_handle = *(uint32_t *)((char *)chn_dev + 0x218);
    *(uint32_t *)((char *)chn_dev + 0x21c) = 0;

    got_dmic_funcs = (int32_t *)got_dmic_funcs;
    aec_free_fn = (int32_t (*)(int32_t))got_dmic_funcs[24952 / 4];
    
    ret = aec_free_fn(aec_handle);
    if (ret != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, module_name, file_name, 0x681, func_name, "erro:(%s,%d),aec free error.\n", func_name, 0x681);
        pthread_mutex_unlock(mutex_ptr);
    }

    chn_total_off = chn_off + dev_off;
    chn_dev = (char *)got_dmicDev + chn_total_off;
    *(uint32_t *)((char *)chn_dev + 0x218) = 0;
    
    pthread_mutex_unlock(mutex_ptr);

    ((void **)got_dmic_funcs)[24960 / 4] = 0;
    ((void **)got_dmic_funcs)[24952 / 4] = 0;
    ((void **)got_dmic_funcs)[24956 / 4] = 0;

    dev_mutex_ptr = (char *)got_dmicDev + dev_off + 0x34;
    ret = pthread_mutex_lock(dev_mutex_ptr);
    if (ret != 0) {
        printf("err: %s,%d ret= %d\n", func_name, 0x68a, ret);
        return ret;
    }

    ref_disable_fn = (int32_t (*)(void *, void *))_dmic_ref_disable;
    chn_disable_wait_fn = (int32_t (*)(void *, void *))_dmic_chn_disable_ref_wait;

    void *ref_arg1 = (char *)got_dmicDev + dev_off;
    void *ref_arg2 = (char *)got_dmicDev + chn_total_off + 0x80;

    ret = ref_disable_fn(ref_arg1, ref_arg2);
    if (ret != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, module_name, file_name, 0x68d, func_name, "error:(%s,%d),_dmic_ref_disable error.\n", func_name, 0x68d);
        unlock_ret = pthread_mutex_unlock(dev_mutex_ptr);
        if (unlock_ret == 0) {
            return -1;
        }
        printf("err: %s,%d ret= %d\n", func_name, 0x68e, unlock_ret);
        return unlock_ret;
    }

    chn_disable_wait_fn(ref_arg1, ref_arg2);

    void *buf_ptr = (void *)*(uint32_t *)((char *)chn_dev + 0x214);
    if (buf_ptr != 0) {
        free(buf_ptr);
    }
    *(uint32_t *)((char *)chn_dev + 0x214) = 0;

    unlock_ret = pthread_mutex_unlock(dev_mutex_ptr);
    if (unlock_ret == 0) {
        return 0;
    }
    
    printf("err: %s,%d ret= %d\n", func_name, 0x695, unlock_ret);
    return unlock_ret;
}
