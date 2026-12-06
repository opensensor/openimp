
int32_t* bitstream_init(uintptr_t a0)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: Branch */
    v0 = a0;
    if (a0 == 0) { goto bitstream_init0x10; }

    /* fragment 1: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = 0;
    *(uint32_t *)((char *)a0 + 4) = 0;

bitstream_init0x10:
    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14d664:	00000000 	nop */

    return (int32_t*)v0;
}
