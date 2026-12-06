int32_t alloc_kmem_get_paddr(uint32_t arg1)
{
    uint32_t kmem_vaddr;
    uint32_t kmem_length;
    uint32_t kmem_paddr;
    uint32_t log_opt;
    uint32_t *gp_base;
    uint32_t *log_ctx;
    uint32_t str_kmem_method;
    uint32_t str_filename;
    uint32_t str_funcname;
    uint32_t str_fmt;
    uint32_t line_num;

    gp_base = (uint32_t *)0x209aa0;
    kmem_vaddr = *(uint32_t *)((char *)gp_base + 21944);
    
    if (arg1 < kmem_vaddr) {
        goto error_path;
    }
    
    kmem_length = *(uint32_t *)((char *)gp_base + 21936);
    if (kmem_vaddr + kmem_length < arg1) {
        goto error_path;
    }
    
    kmem_paddr = *(uint32_t *)((char *)gp_base + 21940);
    return (int32_t)(kmem_paddr - kmem_vaddr + arg1);

error_path:
    log_opt = IMP_Log_Get_Option();
    
    log_ctx = (uint32_t *)((char *)gp_base - 32720);
    str_kmem_method = *log_ctx + 25116;
    str_filename = *log_ctx + 24540;
    line_num = 221;
    str_funcname = *log_ctx + 24608;
    str_fmt = *log_ctx + 24648;
    
    imp_log_fun(6, log_opt, 2, str_kmem_method, str_filename, line_num, str_funcname, str_fmt, arg1);
    
    return 0;
}
