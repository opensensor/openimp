int32_t alloc_kmem_init(void *arg1)
{
    uint32_t kmem_paddr;
    uint32_t kmem_length;
    int32_t kmem_fd;
    void *kmem_vaddr;
    uint32_t log_option;
    uint32_t method_string;
    uint32_t vaddr_value;
    uint32_t paddr_value;
    uint32_t length_value;

    if (arg1 == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "KMEM Method",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/kmalloc_method.c",
            174,
            "alloc_kmem_init",
            "%s function param is NULL\n",
            "alloc_kmem_init"
        );
        return -1;
    }

    if (get_kmem_info() != 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "KMEM Method",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/kmalloc_method.c",
            180,
            "alloc_kmem_init",
            "get kmem info failed\n"
        );
        return -1;
    }

    kmem_paddr = *(uint32_t *)((char *)AllocModule + 0x55b4);
    kmem_length = *(uint32_t *)((char *)AllocModule + 0x55b0);

    if (kmem_paddr == 0 || (int32_t)kmem_length <= 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "KMEM Method",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/kmalloc_method.c",
            185,
            "alloc_kmem_init",
            "%s mmap Addr %x and Size %d error\n",
            "alloc_kmem_init",
            kmem_paddr,
            kmem_length
        );
        return -1;
    }

    kmem_fd = open("/dev/rmem", 2);
    *(int32_t *)((char *)AllocModule - 0x4b10) = kmem_fd;

    if (kmem_fd < 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "KMEM Method",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/kmalloc_method.c",
            190,
            "alloc_kmem_init",
            "open %s failed\n",
            "/dev/rmem"
        );
        return -1;
    }

    kmem_vaddr = mmap(
        0,
        kmem_length,
        3,
        1,
        kmem_fd,
        kmem_paddr
    );
    *(void **)((char *)AllocModule + 0x55b8) = kmem_vaddr;

    if (kmem_vaddr == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "KMEM Method",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/kmalloc_method.c",
            196,
            "alloc_kmem_init",
            "mmap failed\n"
        );
        return -1;
    }

    *(uint32_t *)((char *)arg1 + 0x60) = kmem_paddr;
    *(uint32_t *)((char *)arg1 + 0x64) = kmem_length;
    *(void **)((char *)arg1 + 0x5c) = kmem_vaddr;

    log_option = IMP_Log_Get_Option();
    method_string = *(uint32_t *)((char *)arg1 + 0x3c);
    vaddr_value = *(uint32_t *)((char *)arg1 + 0x5c);
    paddr_value = *(uint32_t *)((char *)arg1 + 0x60);
    length_value = *(uint32_t *)((char *)arg1 + 0x64);

    imp_log_fun(
        3,
        log_option,
        2,
        "KMEM Method",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/kmalloc_method.c",
}
