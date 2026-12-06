
int32_t NALList_serializeSubstreams(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: Arithmetic */
    v0 = a2;

    /* fragment 1: MemoryAccess */
    *(uint32_t *)((char *)a0 + 276) = a1;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)a0 + 280) = a2;

    return (int32_t)v0;
}
