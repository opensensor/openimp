
int32_t BitCounter_writeByte(uintptr_t a0)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 4);
    v0 = v0 + 8;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)a0 + 4) = v0;

    return (int32_t)v0;
}
