int32_t IMP_DMIC_DisableAecRefFrame(int32_t arg1, int32_t arg2)
{
    int32_t log_opt;
    int32_t dev_offset;
    int32_t chn_offset;
    int32_t chn_offset_base;
    int32_t chn_offset_shifted;
    void *dev_ptr;
    void *chn_ptr;
    void *mutex_ptr;
    void *ref_ptr;
    int32_t ret;
    int32_t unlock_ret;
    int32_t free_ptr;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x771, "IMP_DMIC_DisableAecRefFrame", "DMIC_DisableAecRefFrame.\n");

    if (arg1 > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x774, "IMP_DMIC_DisableAecRefFrame", "fun:%s, Invalid dmic device ID.\n", "IMP_DMIC_DisableAecRefFrame");
        return -1;
    }

    if (arg2 > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x778, "IMP_DMIC_DisableAecRefFrame", "fun:%s, Invalid dmic channel ID.\n", "IMP_DMIC_DisableAecRefFrame");
        return -1;
    }

    dev_offset = (arg1 << 6) + (arg1 << 9);
    extern void *__got_dmicDev;
    dev_ptr = (void *)((char *)__got_dmicDev + dev_offset);

    if (*(int32_t *)((char *)dev_ptr + 4) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x77d, "IMP_DMIC_DisableAecRefFrame", "fun:%s, dmic device is no enabled.\n", "IMP_DMIC_DisableAecRefFrame");
        return -1;
    }

    chn_offset_base = (arg2 << 6) - (arg2 << 3) - arg2;
    chn_offset_shifted = chn_offset_base << 3;
    chn_offset = chn_offset_shifted + dev_offset;
    if (*(int32_t *)((char *)chn_ptr + 0x84) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x781, "IMP_DMIC_DisableAecRefFrame", "fun:%s, dmic channel is no enabled.\n", "IMP_DMIC_DisableAecRefFrame");
        return -1;
    }

    if (*(int32_t *)((char *)chn_ptr + 0x210) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x788, "IMP_DMIC_DisableAecRefFrame", "fun:%s, dmic ref is not enaled.\n", "IMP_DMIC_DisableAecRefFrame");
        return -1;
    }

    mutex_ptr = (void *)((char *)__got_dmicDev + dev_offset + 0x34);
    ret = pthread_mutex_lock(mutex_ptr);
    ret = pthread_mutex_lock(mutex_ptr);
    if (ret != 0) {
        printf("err: %s,%d ret= %d\n", "IMP_DMIC_DisableAecRefFrame", 0x78c, ret);
        return ret;
    }

    ref_ptr = (void *)((char *)__got_dmicDev + chn_offset + 0x80);
    ret = _dmic_ref_disable(dev_ptr, ref_ptr);

    if (ret == 0) {
        _dmic_chn_disable_ref_wait(dev_ptr, ref_ptr);
        free_ptr = *(int32_t *)((char *)chn_ptr + 0x214);
        if (free_ptr != 0) {
            free((void *)free_ptr);
        }
        *(int32_t *)((char *)chn_ptr + 0x214) = 0;
        *(int32_t *)((char *)chn_ptr + 0x210) = 0;
        unlock_ret = pthread_mutex_unlock(mutex_ptr);
        if (unlock_ret == 0) {
            return 0;
        }
        printf("err: %s,%d ret= %d\n", "IMP_DMIC_DisableAecRefFrame", 0x798, unlock_ret);
        return unlock_ret;
    } else {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x78f, "IMP_DMIC_DisableAecRefFrame", "%s,%d, _dmic_ref disable error.\n", "IMP_DMIC_DisableAecRefFrame", 0x78f);
        unlock_ret = pthread_mutex_unlock(mutex_ptr);
        if (unlock_ret == 0) {
            return -1;
        }
        printf("err: %s,%d ret= %d\n", "IMP_DMIC_DisableAecRefFrame", 0x790, unlock_ret);
        return unlock_ret;
    }
}
