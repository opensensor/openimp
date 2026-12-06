
int32_t sse_pp_8x8(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uintptr_t gp = 0;
    uint32_t t9 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x151fa8;

    /* fragment 1: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32652);
    t9 = t9 + 31408;

    /* fragment 2: Branch */
    goto sse_pp_chroma_8x8;

sse_pp_chroma_8x8:
    ;
    return 0;
}
