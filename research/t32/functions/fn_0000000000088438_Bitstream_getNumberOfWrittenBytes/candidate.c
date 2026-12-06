
int32_t Bitstream_getNumberOfWrittenBytes(uintptr_t a0)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12);

    return (int32_t)v0;
}
