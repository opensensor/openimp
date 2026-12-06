
int32_t i264e_cabac_encode_init_core(uintptr_t a0)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: Arithmetic */
    v0 = 510;

    /* fragment 1: MemoryAccess */
    *(uint32_t *)((char *)a0 + 4) = v0;
    v0 = -9;
    *(uint32_t *)((char *)a0 + 0) = 0;
    *(uint32_t *)((char *)a0 + 8) = v0;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)a0 + 12) = 0;

    return (int32_t)v0;
}
