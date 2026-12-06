
int64_t Bitstream_getNumberOfWrittenBits(uintptr_t a0)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12);
    v1 = *(uint32_t *)((char *)a0 + 16);
    v0 = v0 << 3;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: Arithmetic */
    v0 = v0 + v1;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
