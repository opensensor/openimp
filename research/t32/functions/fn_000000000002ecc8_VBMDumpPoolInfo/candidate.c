extern unsigned char data_1b7410[];
int32_t VBMDumpPoolInfo(void)
{
    void *pool;
    void *pool_base;
    void *frame_base;
    int32_t i;
    int32_t j;
    int32_t frame_count;
    int32_t log_opt;
    int32_t frame_id;
    int32_t qcount;
    int32_t dqcount;
    int32_t group_id;
    int32_t ret;
    int32_t *pool_ptr;
    int32_t *frame_ptr;
    int32_t *pool_arr;
    int32_t *frame_arr;
    int32_t *log_opt_ptr;
    int32_t *frame_id_ptr;
    int32_t *qcount_ptr;
    int32_t *dqcount_ptr;
    int32_t *group_id_ptr;
    int32_t *ret_ptr;
    int32_t *pool_ptr_ptr;
    int32_t *frame_ptr_ptr;
    int32_t *pool_arr_ptr;
    int32_t *frame_arr_ptr;
    int32_t *log_opt_ptr_ptr;
    int32_t *frame_id_ptr_ptr;
    int32_t *qcount_ptr_ptr;
    int32_t *dqcount_ptr_ptr;
    int32_t *group_id_ptr_ptr;
    int32_t *ret_ptr_ptr;

    pool = VBMGetInstance();
    pool_ptr = (int32_t *)pool;
    pool_arr = pool_ptr;
    pool_ptr_ptr = pool_ptr;
    pool_arr_ptr = pool_arr;
    log_opt_ptr = (int32_t *)&log_opt;
    frame_id_ptr = (int32_t *)&frame_id;
    qcount_ptr = (int32_t *)&qcount;
    dqcount_ptr = (int32_t *)&dqcount;
    group_id_ptr = (int32_t *)&group_id;
    ret_ptr = (int32_t *)&ret;
    pool_ptr_ptr = pool_ptr;
    frame_ptr_ptr = (int32_t *)&frame_ptr;
    pool_arr_ptr = pool_arr;
    frame_arr_ptr = (int32_t *)&frame_arr;
    log_opt_ptr_ptr = log_opt_ptr;
    frame_id_ptr_ptr = frame_id_ptr;
    qcount_ptr_ptr = qcount_ptr;
    dqcount_ptr_ptr = dqcount_ptr;
    group_id_ptr_ptr = group_id_ptr;
    ret_ptr_ptr = ret_ptr;

    for (i = 0; i < 12; i++) {
        pool_ptr = (int32_t *)((char *)pool + i * 4);
        pool = (void *)pool_ptr;
        if (*pool_ptr == 0) {
            continue;
        }
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(3, log_opt, 2, &data_1b7410, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x530, "VBMDumpPoolInfo", "GROUP:%d\n", i);
        pool_ptr = (int32_t *)pool;
        frame_count = *(int32_t *)((char *)pool_ptr + 0xd4);
        if (frame_count <= 0) {
            continue;
        }
        frame_base = (char *)pool_ptr + 0x2b0;
        for (j = 0; j < frame_count; j++) {
            frame_ptr = (int32_t *)((char *)frame_base + j * 0xf8);
            log_opt = IMP_Log_Get_Option();
            frame_id = *frame_ptr;
            qcount = *(int32_t *)((char *)frame_ptr + 0x5c);
            dqcount = *(int32_t *)((char *)frame_ptr + 0x60);
            imp_log_fun(3, log_opt, 2, &data_1b7410, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x534, "VBMDumpPoolInfo", "FRAME:%d  qcount:%d dqcount:%d\n", frame_id, qcount, dqcount);
            pool_ptr = (int32_t *)pool;
            frame_count = *(int32_t *)((char *)pool_ptr + 0xd4);
        }
    }
    return 12;
}
