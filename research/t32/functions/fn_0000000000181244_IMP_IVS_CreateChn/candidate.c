extern unsigned char data_1e7660[];
extern void *gIVS;
int IMP_IVS_CreateChn(int chnNum, int32_t *handler)
{
    void *ivs;
    char *chn;
    int32_t offset;
    int32_t chnOffset;
    void *sem1;
    void *sem2;
    void *sem3;
    int32_t ret;
    int32_t (*init)(int32_t *);
    int32_t (*deinit)(int32_t *);
    void *handler_ptr;

    if ((unsigned int)chnNum >= 0x41) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x1e8, "IMP_IVS_CreateChn", "ChnNum is error !\n");
        return -1;
    }

    if (handler == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x1ed, "IMP_IVS_CreateChn", "IMPIVSInterface is error, handler is null!\n");
        return -1;
    }

    if (handler[0] == 0) {
        if (handler[1] != 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x1f2, "IMP_IVS_CreateChn", "IMPIVSInterface is error, param(%p) not match paramSize(%d)\n", handler[0], handler[1]);
            return -1;
        }
    } else if (handler[1] == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x1f2, "IMP_IVS_CreateChn", "IMPIVSInterface is error, param(%p) not match paramSize(%d)\n", handler[0], handler[1]);
        return -1;
    }

    if (handler[5] == 0 && handler[6] == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x1f8, "IMP_IVS_CreateChn", "IMPIVSInterface is error, preProcessSync(%p) and processAsync(%p) must be used at lest one\n", handler[5], handler[6]);
        return -1;
    }

    ivs = gIVS;
    if (ivs == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x1fe, "IMP_IVS_CreateChn", "ivs_create_group error !\n");
        return -1;
    }

    offset = chnNum << 3;
    chnOffset = chnNum << 6;
    offset += chnOffset;
    chnOffset = offset;
    chn = (char *)ivs + offset;

    if (*(int32_t *)(chn + 0x38) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x203, "IMP_IVS_CreateChn", "IMP_IVS_CreateChn(%d) has been used !\n", chnNum);
        return -1;
    }

    sem1 = chn + 4;
    if (sem_init(sem1, 0, 0) < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x208, "IMP_IVS_CreateChn", "sem_init ivs->chn[%d].sem_process_start failed\n", chnNum);
        return -1;
    }

    sem2 = chn + 0x14;
    if (sem_init(sem2, 0, 1) < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x20d, "IMP_IVS_CreateChn", "sem_init ivs->chn[%d].sem_process_end failed\n", chnNum);
        sem_destroy(sem1);
        return -1;
    }

    sem3 = chn + 0x24;
    if (sem_init(sem3, 0, 0) < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x212, "IMP_IVS_CreateChn", "sem_init ivs->chn[%d].sem_process_end failed\n", chnNum);
        sem_destroy(sem2);
        sem_destroy(sem1);
        return -1;
    }

    init = (int32_t (*)(int32_t *))handler[3];
    *(int32_t *)(chn + 0x34) = 0;
    *(int32_t *)(chn + 0x38) = (int32_t)handler;
    *(uint8_t *)(chn + 0x3c) = 0;

    if (init != 0) {
        ret = init(handler);
        if (ret < 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x21f, "IMP_IVS_CreateChn", "ivs->chn[%d].handler->init failed\n", chnNum);
            goto cleanup;
        }
    }

    if (pthread_create((void *)(chn + 0x48), 0, ivs_processing, (void *)chnNum) >= 0) {
        return 0;
    }

    imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x225, "IMP_IVS_CreateChn", "pthread_create(%d) error !", chnNum);

    handler_ptr = (void *)*(int32_t *)(chn + 0x38);
    deinit = (int32_t (*)(int32_t *))((int32_t *)handler_ptr)[4];
    if (deinit != 0) {
        deinit((int32_t *)handler_ptr);
    }

cleanup:
    *(int32_t *)(chn + 0x34) = 0;
    *(int32_t *)(chn + 0x38) = 0;
    *(uint8_t *)(chn + 0x3c) = 0;
    sem_destroy(sem3);
    sem_destroy(sem2);
    sem_destroy(sem1);
    return -1;
}
