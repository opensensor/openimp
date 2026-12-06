
int32_t BitCounter_write(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 4);
    a2 = v0 + a2;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)a0 + 4) = a2;

    return (int32_t)v0;
}
