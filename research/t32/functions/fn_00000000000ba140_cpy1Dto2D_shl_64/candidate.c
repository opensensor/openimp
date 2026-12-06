
int16_t* cpy1Dto2D_shl_64(uint32_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Arithmetic */
    a2 = a2 << 1;
    t1 = a1 + 8192;

cpy1Dto2D_shl_640x8:
    /* fragment 1: Arithmetic */
    v0 = a1;
    t0 = a0;
    a1 = a1 + 128;

cpy1Dto2D_shl_640x14:
    /* fragment 2: MemoryAccess */
    v1 = *(uint16_t *)((char *)v0 + 0);
    t0 = t0 + 2;
    v0 = v0 + 2;
    v1 = v1 << a3;

    /* fragment 3: Branch */
    *(uint16_t *)((char *)t0 + -2) = v1;
    if (a1 != v0) { goto cpy1Dto2D_shl_640x14; }

    /* fragment 4: Branch */
    a0 = a0 + a2;
    if (a1 != t1) { goto cpy1Dto2D_shl_640x8; }

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: ba178:	00000000 	nop */

    return (int16_t*)v0;
}
