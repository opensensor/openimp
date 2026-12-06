extern unsigned char data_1e0124[];
extern int32_t _gp;
extern void *aiDev;
extern void free(void *ptr);

int32_t IMP_AI_DisableAecRefFrame(int32_t audioDevId, int32_t aiChn, int32_t audioAoDevId, int32_t aoChn)
{
    int32_t dev_offset;
    int32_t chn_offset;
    void *dev_ptr;
    void *chn_ptr;
    void *mutex;
    int32_t ret;
    int32_t ref_enabled;
    void *ref_ptr;
    void *chn_base;

    imp_log_fun(4, IMP_Log_Get_Option(), 2, &data_1e0124,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0xcd8,
        "IMP_AI_DisableAecRefFrame",
        "AI_DisableAecRefFrame:audioDevId = %d,aiChn = %d,audioAoDevId = %d,aoChn = %d\n",
        audioDevId, aiChn, audioDevId, aoChn, &_gp);

    if (audioDevId >= 2) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0xcdb,
            "IMP_AI_DisableAecRefFrame", "Invalid ai device ID.\n");
        return -1;
    }

    if (aiChn > 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0xcdf,
            "IMP_AI_DisableAecRefFrame", "Invalid ai channel.\n");
        return -1;
    }

    dev_offset = (audioDevId << 7) - (audioDevId << 4);
    dev_offset = (dev_offset << 3) - dev_offset;
    dev_ptr = (char *)aiDev + dev_offset;

    if (*(uint32_t *)((char *)dev_ptr + 4) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0xce5,
            "IMP_AI_DisableAecRefFrame", "[%s] [%d] Ai device is no enabled.\n",
            "IMP_AI_DisableAecRefFrame", 0xce5);
        return -1;
    }

    chn_offset = (aiChn << 7) + (aiChn << 9);
    chn_ptr = (char *)aiDev + chn_offset + dev_offset;

    if (*(uint32_t *)((char *)chn_ptr + 0x3c) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0xcea,
            "IMP_AI_DisableAecRefFrame", "%s %d Ai Channel is no enabled.\n",
            "IMP_AI_DisableAecRefFrame", 0xcea);
        return -1;
    }

    ref_enabled = *(uint32_t *)((char *)chn_ptr + 0x160);
    if (ref_enabled == 0) {
        imp_log_fun(4, IMP_Log_Get_Option(), 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0xcee,
            "IMP_AI_DisableAecRefFrame", "%s %d ai Ref is not enabled.\n",
            "IMP_AI_DisableAecRefFrame", 0xcee);
        return ref_enabled;
    }

    mutex = (char *)dev_ptr + 0x2b8;
    ret = pthread_mutex_lock(mutex);
    if (ret != 0) {
        printf("err: %s,%d ret= %d\n", "IMP_AI_DisableAecRefFrame", 0xcf1, ret);
        return ret;
    }

    ref_ptr = (char *)chn_ptr + 0x38;
    if (_ai_ref_disable(dev_ptr, ref_ptr) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0xcf4,
            "IMP_AI_DisableAecRefFrame", "%s %d _ai_ref_disable error\n",
            "IMP_AI_DisableAecRefFrame", 0xcf4);
        ret = pthread_mutex_unlock(mutex);
        if (ret == 0) {
            return -1;
        }
        printf("err: %s,%d ret= %d\n", "IMP_AI_DisableAecRefFrame", 0xcf5, ret);
        return ret;
    }

    _ai_chn_disable_ref_wait(dev_ptr, ref_ptr);

    ret = *(uint32_t *)((char *)chn_ptr + 0x164);
    if (ret != 0) {
        free((void *)ret);
    }

    chn_base = (char *)aiDev + chn_offset + dev_offset;
    *(uint32_t *)((char *)chn_base + 0x164) = 0;

    ret = pthread_mutex_unlock(mutex);
    if (ret != 0) {
        printf("err: %s,%d ret= %d\n", "IMP_AI_DisableAecRefFrame", 0xcfc, ret);
        return ret;
    }

    ret = *(uint32_t *)((char *)chn_base + 0x270);
    if (ret != 0) {
        free((void *)ret);
    }
    *(uint32_t *)((char *)chn_base + 0x270) = 0;

    return 0;
}
