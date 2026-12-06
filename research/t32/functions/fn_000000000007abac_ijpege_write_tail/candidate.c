
int32_t ijpege_write_tail(uintptr_t a0)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 0);
    v0 = *(uint32_t *)((char *)a0 + 4);
    v0 = v0 + v1;
    v1 = -1;
    *(uint8_t *)((char *)v0 + 0) = v1;
    v1 = -39;
    *(uint8_t *)((char *)v0 + 1) = v1;
    v0 = *(uint32_t *)((char *)a0 + 0);
    v0 = v0 + 2;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = v0;

    return (int32_t)v0;
}
