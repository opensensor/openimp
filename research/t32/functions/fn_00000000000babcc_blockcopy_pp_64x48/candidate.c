
char* blockcopy_pp_64x48(uint32_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: Arithmetic */
    t2 = 48;

blockcopy_pp_64x480x4:
    /* fragment 1: Arithmetic */
    v0 = a2;
    v1 = a0;
    t1 = a2 + 64;

blockcopy_pp_64x480x10:
    /* fragment 2: MemoryAccess */
    t0 = *(uint8_t *)((char *)v0 + 0);
    v1 = v1 + 1;
    v0 = v0 + 1;

    /* fragment 3: Branch */
    *(uint8_t *)((char *)v1 + -1) = t0;
    if (t1 != v0) { goto blockcopy_pp_64x480x10; }

    /* fragment 4: Arithmetic */
    t2 = t2 - 1;
    a0 = a0 + a1;

    /* fragment 5: Branch */
    a2 = a2 + a3;
    if (t2 != 0) { goto blockcopy_pp_64x480x4; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: bac04:	00000000 	nop */

    return (char*)v0;
}
