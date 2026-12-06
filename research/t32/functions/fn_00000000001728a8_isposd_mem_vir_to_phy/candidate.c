
int32_t isposd_mem_vir_to_phy(uint32_t a0)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x971f8;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -31032);
    v0 = *(uint32_t *)((char *)v1 + 132);
    v1 = *(uint32_t *)((char *)v1 + 128);
    v0 = v0 - v1;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: Arithmetic */
    v0 = a0 + v0;

    return (int32_t)v0;
}
