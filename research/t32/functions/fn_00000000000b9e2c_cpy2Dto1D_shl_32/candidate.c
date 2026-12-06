
int16_t* cpy2Dto1D_shl_32(uint32_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Arithmetic */
    a2 = a2 << 1;
    t2 = a0 + 2048;

cpy2Dto1D_shl_320x8:
    /* fragment 1: Arithmetic */
    v0 = a1;
    t0 = a0;
    t1 = a1 + 64;

cpy2Dto1D_shl_320x14:
    /* fragment 2: MemoryAccess */
    v1 = *(uint16_t *)((char *)v0 + 0);
    t0 = t0 + 2;
    v0 = v0 + 2;
    v1 = v1 << a3;

    /* fragment 3: Branch */
    *(uint16_t *)((char *)t0 + -2) = v1;
    if (t1 != v0) { goto cpy2Dto1D_shl_320x14; }

    /* fragment 4: Arithmetic */
    a0 = a0 + 64;

    /* fragment 5: Branch */
    a1 = a1 + a2;
    if (a0 != t2) { goto cpy2Dto1D_shl_320x8; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: b9e68:	00000000 	nop */

    return (int16_t*)v0;
}
