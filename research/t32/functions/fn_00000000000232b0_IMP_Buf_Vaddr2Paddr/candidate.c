extern unsigned char data_205578[];
extern unsigned char g_alloc[];
int32_t IMP_Buf_Vaddr2Paddr(uint32_t arg1)
{
    uint32_t logopt;
    uint32_t line;
    uint32_t func_name;
    uint32_t path;
    uint32_t message;
    uint32_t format;
    uint32_t vaddr;
    uint32_t paddr_fn;
    uint32_t result;

    if (*(uint32_t *)((char *)g_alloc + 0x5540) != 2) {
        logopt = IMP_Log_Get_Option();
        func_name = (uint32_t)((char *)data_205578 + 0x5ab4);
        path = (uint32_t)((char *)data_205578 + 0x5e24);
        line = 0x2a4;
        message = (uint32_t)((char *)data_205578 + 0x50c0);
        imp_log_fun(6, logopt, 2, (uint32_t)((char *)data_205578 + 0x5a90),
                    path, line, func_name, message);
        return 0;
    }

    if (arg1 == 0) {
        logopt = IMP_Log_Get_Option();
        func_name = (uint32_t)((char *)data_205578 + 0x5ab4);
        path = (uint32_t)((char *)data_205578 + 0x5e24);
        line = 0x2a9;
        message = (uint32_t)((char *)data_205578 + 0x5d8c);
        imp_log_fun(6, logopt, 2, (uint32_t)((char *)data_205578 + 0x5a90),
                    path, line, func_name, message);
        return 0;
    }

    vaddr = arg1;
    if (is_vaddr_in_rmem_pool(vaddr) == 0) {
        logopt = IMP_Log_Get_Option();
        func_name = (uint32_t)((char *)data_205578 + 0x5ab4);
        path = (uint32_t)((char *)data_205578 + 0x5e24);
        line = 0x2ae;
        format = (uint32_t)((char *)data_205578 + 0x5d9c);
        imp_log_fun(6, logopt, 2, (uint32_t)((char *)data_205578 + 0x5a90),
                    path, line, func_name, format, path, vaddr);
        return 0;
    }

    paddr_fn = *(uint32_t *)((char *)data_205578 + 0x5578);
    if (paddr_fn != 0) {
        result = ((int32_t (*)(uint32_t))paddr_fn)(vaddr);
        return result;
    }

    logopt = IMP_Log_Get_Option();
    func_name = (uint32_t)((char *)data_205578 + 0x5ab4);
    path = (uint32_t)((char *)data_205578 + 0x5e24);
    line = 0x2b3;
    format = (uint32_t)((char *)data_205578 + 0x5db8);
    imp_log_fun(6, logopt, 2, (uint32_t)((char *)data_205578 + 0x5a90),
                path, line, func_name, format);
    return 0;
}
