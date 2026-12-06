
int32_t* I265e_initRefIdx(uintptr_t a0)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Arithmetic */
    v0 = a0 + 2840;
    v1 = a0 + 3096;

I265e_initRefIdx0x8:
    /* fragment 1: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;
    *(uint32_t *)((char *)v0 + 256) = 0;
    v0 = v0 + 4;

    /* fragment 2: Branch */
    if (v0 != v1) { goto I265e_initRefIdx0x8; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 80398:	00000000 	nop */

    return (int32_t*)v0;
}
