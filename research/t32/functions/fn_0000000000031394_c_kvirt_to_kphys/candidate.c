int32_t c_kvirt_to_kphys(uint32_t arg1)
{
    uint32_t kmmc_base_vaddr;
    uint32_t kmmc_base_size;
    uint32_t kmmc_base_paddr;
    uint32_t vaddr_end;
    uint32_t result;
    uint32_t *kmmc_ptr;

    kmmc_ptr = *(uint32_t **)((char *)0x1d870c + -32740);
    kmmc_base_vaddr = *(uint32_t *)((char *)kmmc_ptr + -18976);
    kmmc_ptr = (uint32_t *)((char *)kmmc_ptr + -18976);

    if ((int32_t)arg1 < (int32_t)kmmc_base_vaddr) {
        kmmc_base_size = *(uint32_t *)((char *)kmmc_ptr + 8);
        vaddr_end = kmmc_base_vaddr + kmmc_base_size;
        goto log_error;
    }

    kmmc_base_size = *(uint32_t *)((char *)kmmc_ptr + 8);
    vaddr_end = kmmc_base_vaddr + kmmc_base_size;

    if (vaddr_end >= arg1) {
        kmmc_base_paddr = *(uint32_t *)((char *)kmmc_ptr + 4);
        result = arg1 - kmmc_base_vaddr + kmmc_base_paddr;
        return result;
    }

log_error:
    c_log(0,
        "%s:vaddr input error:vaddr=%x, kmmc.base.vaddr=%x, kmmc.base.size=%x, kmmc.base.vaddr + kmmc.base.size=%x\n",
        "c_kvirt_to_kphys",
        arg1,
        kmmc_base_vaddr,
        kmmc_base_size,
        vaddr_end);

    return 0;
}
