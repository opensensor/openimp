extern unsigned char g_framevolumes[];
extern unsigned char g_imp_log_ctx[];
int32_t VBMLockFrameByVaddr(uint32_t vaddr)
{
    int32_t i;
    uint32_t *v1;
    uint32_t offset;
    uint32_t *mutex;
    uint32_t *entry;
    uint8_t *print_cnt_ptr;
    uint8_t print_cnt;
    uint32_t log_opt;
    uint32_t frame_ptr;
    uint32_t vaddr_val;
    uint32_t paddr_val;
    uint32_t ref_val;
    uint32_t *log_tag_frame;
    uint32_t *log_tag_vaddr;
    uint32_t *log_tag_paddr;
    uint32_t *log_tag_ref;
    uint32_t *log_file;
    uint32_t *log_func;
    uint32_t *log_fmt_frame;
    uint32_t *log_fmt_vaddr;
    uint32_t *log_fmt_paddr;
    uint32_t *log_fmt_ref;

    i = 0;
    v1 = (uint32_t *)((char *)g_framevolumes + 4);

    while (1) {
        if (vaddr == *v1) {
            offset = i * 0x28;
            mutex = (uint32_t *)((char *)g_framevolumes + offset + 0x10);
            pthread_mutex_lock(mutex);
            entry = (uint32_t *)((char *)g_framevolumes + offset);
            *(uint32_t *)((char *)entry + 0xc) += 1;
            pthread_mutex_unlock(mutex);
            return 0;
        }
        i++;
        if (i == 30) break;
        v1 = (uint32_t *)((char *)v1 + 0x28);
    }

    print_cnt_ptr = (uint8_t *)((char *)g_imp_log_ctx + -18992);
    print_cnt = *print_cnt_ptr;

    if (print_cnt != 0) {
        *print_cnt_ptr = print_cnt - 1;

        log_tag_frame = (uint32_t *)((char *)g_imp_log_ctx + -32720 + 29712);
        log_tag_vaddr = (uint32_t *)((char *)g_imp_log_ctx + -32720 + 30068);
        log_tag_paddr = (uint32_t *)((char *)g_imp_log_ctx + -32720 + 30092);
        log_tag_ref = (uint32_t *)((char *)g_imp_log_ctx + -32720 + 30116);
        log_file = (uint32_t *)((char *)g_imp_log_ctx + -32720 + 31120);
        log_func = (uint32_t *)((char *)g_imp_log_ctx + -32720 + 29740);
        log_fmt_frame = (uint32_t *)((char *)g_imp_log_ctx + -32720 + 30048);
        log_fmt_vaddr = (uint32_t *)((char *)g_imp_log_ctx + -32720 + 30068);
        log_fmt_paddr = (uint32_t *)((char *)g_imp_log_ctx + -32720 + 30092);
        log_fmt_ref = (uint32_t *)((char *)g_imp_log_ctx + -32720 + 30116);

        for (i = 0; i < 30; i++) {
            entry = (uint32_t *)((char *)g_framevolumes + i * 0x28);

            log_opt = IMP_Log_Get_Option();
            frame_ptr = *(uint32_t *)((char *)entry + 0);
            imp_log_fun(4, log_opt, 2, log_file, 115, log_func, log_fmt_frame, i, frame_ptr);

            log_opt = IMP_Log_Get_Option();
            vaddr_val = *(uint32_t *)((char *)entry + 4);
            imp_log_fun(4, log_opt, 2, log_file, 116, log_func, log_fmt_vaddr, i, vaddr_val);

            log_opt = IMP_Log_Get_Option();
            paddr_val = *(uint32_t *)((char *)entry + 8);
            imp_log_fun(4, log_opt, 2, log_file, 117, log_func, log_fmt_paddr, i, paddr_val);

            log_opt = IMP_Log_Get_Option();
            ref_val = *(uint32_t *)((char *)entry + 12);
            imp_log_fun(4, log_opt, 2, log_file, 118, log_func, log_fmt_ref, i, ref_val);
        }
    }

    return -1;
}
