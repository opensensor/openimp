int32_t alloc_kmem_get_vaddr(uint32_t paddr)
{
    void *kmem_ctrl = *(void **)(0x2055a0);
    uint32_t kmem_paddr = *(uint32_t *)((char *)kmem_ctrl + 21940);
    uint32_t kmem_length = *(uint32_t *)((char *)kmem_ctrl + 21936);
    uint32_t kmem_vaddr = *(uint32_t *)((char *)kmem_ctrl + 21944);

    if (paddr >= kmem_paddr && (kmem_paddr + kmem_length) >= paddr) {
        return (int32_t)(kmem_vaddr - kmem_paddr + paddr);
    }

    imp_log_fun(6, IMP_Log_Get_Option(), 2, "KMEM Method", "/home_a/ingenic/isvp_t33/proj/sdk-l3/src/imp/core/imp_alloc/kmalloc_method.c", 0xe7, "alloc_kmem_get_vaddr", "paddr input error\n", 0x209aa0);
    return 0;
}
