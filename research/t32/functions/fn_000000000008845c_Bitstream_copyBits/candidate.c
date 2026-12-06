
int32_t Bitstream_copyBits(uintptr_t a0, uintptr_t a1)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 12);
    v1 = *(uint32_t *)((char *)a1 + 16);
    *(uint32_t *)((char *)a0 + 12) = v0;
    *(uint32_t *)((char *)a0 + 16) = v1;
    v0 = *(uint8_t *)((char *)a1 + 20);

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: MemoryAccess */
    *(uint8_t *)((char *)a0 + 20) = v0;

    return (int32_t)v0;
}
