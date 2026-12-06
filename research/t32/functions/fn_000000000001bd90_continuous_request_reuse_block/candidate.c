int continuous_request_reuse_block(int *arg1, int *arg2, int arg3)
{
    int *head;
    int best_size = 0;
    int cur_size = 0;
    int best_addr = 0;
    int cur_addr = 0;
    int log_opt;
    int log_line;
    const char *log_msg;
    const char *log_func = "continuous_request_reuse_block";
    const char *log_tag = "Continuous Alloc";
    const char *log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c";

    if (arg1 == 0) {
        log_opt = IMP_Log_Get_Option();
        log_msg = "request reuse block error, size is NULL\n";
        log_line = 355;
        goto log_and_return;
    }
    if (arg2 == 0) {
        log_opt = IMP_Log_Get_Option();
        log_msg = "request reuse block error, addr is NULL\n";
        log_line = 359;
        goto log_and_return;
    }

    head = *(int **)((char *)AllocModule + 14128);
    if (head == 0) {
        log_opt = IMP_Log_Get_Option();
        log_msg = "continuous memery manager no inited\n";
        log_line = 364;
        goto log_and_return;
    }

    int block[12];
    ((void **)block)[0] = 0; block[1] = 0; block[2] = 0;
    ((void **)block)[3] = 0; block[4] = 0; block[5] = 0;
    ((void **)block)[6] = 0; block[7] = 0; block[8] = 0;
    ((void **)block)[9] = 0; block[10] = 0; block[11] = 0;

    int *node = head;
    cur_size = 0;
    cur_addr = 0;

    while (1) {
        if ((unsigned int)*(int *)((char *)node + 0x14) >= (unsigned int)arg3) {
            cur_size += *(int *)((char *)node + 0xc);
            if (cur_addr == 0) {
                cur_addr = *(int *)((char *)node + 8);
            }
            node = *(int **)((char *)node + 4);
            if (node == head) {
                break;
            }
        } else {
            if (best_size < cur_size) {
                best_size = cur_size;
                ((void **)block)[0] = 0;
                ((void **)block)[1] = 0;
                ((void **)block)[2] = 0;
                ((void **)block)[3] = best_size;
                ((void **)block)[4] = 0;
                ((void **)block)[5] = cur_addr;
                ((void **)block)[6] = 0;
                ((void **)block)[7] = 0;
                ((void **)block)[8] = 0;
                ((void **)block)[9] = 0;
                ((void **)block)[10] = 0;
                ((void **)block)[11] = 0;
            }
            node = *(int **)((char *)node + 4);
            ((void **)block)[0] = 0;
            ((void **)block)[1] = 0;
            ((void **)block)[2] = 0;
            ((void **)block)[3] = 0;
            ((void **)block)[4] = 0;
            ((void **)block)[5] = 0;
            cur_size = 0;
            if (node == head) {
                break;
            }
        }
    }

    if (best_size < cur_size) {
        best_size = cur_size;
        ((void **)block)[5] = cur_addr;
    }

    *arg1 = best_size;
    *arg2 = block[5];
    return 0;

log_and_return:
    imp_log_fun(6, log_opt, 2, log_tag, log_file, log_line, log_func, log_msg, 0);
    return -1;
}
