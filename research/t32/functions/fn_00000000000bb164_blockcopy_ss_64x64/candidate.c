
int16_t* blockcopy_ss_64x64(uint32_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: Arithmetic */
    a1 = a1 << 1;
    a3 = a3 << 1;
    t2 = 64;

blockcopy_ss_64x640xc:
    /* fragment 1: Arithmetic */
    v0 = a2;
    v1 = a0;
    t1 = a2 + 128;

blockcopy_ss_64x640x18:
    /* fragment 2: MemoryAccess */
    t0 = *(uint16_t *)((char *)v0 + 0);
    v1 = v1 + 2;
    v0 = v0 + 2;

    /* fragment 3: Branch */
    *(uint16_t *)((char *)v1 + -2) = t0;
    if (v0 != t1) { goto blockcopy_ss_64x640x18; }

    /* fragment 4: Arithmetic */
    t2 = t2 - 1;
    a0 = a0 + a1;

    /* fragment 5: Branch */
    a2 = a2 + a3;
    if (t2 != 0) { goto blockcopy_ss_64x640xc; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: bb1a4:	00000000 	nop */

    return (int16_t*)v0;
}
