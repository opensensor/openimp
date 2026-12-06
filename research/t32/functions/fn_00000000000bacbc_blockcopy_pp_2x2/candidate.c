
int32_t blockcopy_pp_2x2(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint8_t *)((char *)a2 + 0);
    a3 = a2 + a3;
    a1 = a0 + a1;
    *(uint8_t *)((char *)a0 + 0) = v0;
    v0 = *(uint8_t *)((char *)a2 + 1);
    *(uint8_t *)((char *)a0 + 1) = v0;
    v0 = *(uint8_t *)((char *)a3 + 0);
    *(uint8_t *)((char *)a1 + 0) = v0;
    v0 = *(uint8_t *)((char *)a3 + 1);

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: MemoryAccess */
    *(uint8_t *)((char *)a1 + 1) = v0;

    return (int32_t)v0;
}
