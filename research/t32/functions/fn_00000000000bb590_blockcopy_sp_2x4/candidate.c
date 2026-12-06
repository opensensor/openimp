
int32_t blockcopy_sp_2x4(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t ra = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Arithmetic */
    a3 = a3 << 1;
    v0 = 4;

blockcopy_sp_2x40x8:
    /* fragment 1: MemoryAccess */
    v1 = *(uint16_t *)((char *)a2 + 0);
    v0 = v0 - 1;
    *(uint8_t *)((char *)a0 + 0) = v1;
    v1 = *(uint16_t *)((char *)a2 + 2);
    a2 = a2 + a3;
    *(uint8_t *)((char *)a0 + 1) = v1;

    /* fragment 2: Branch */
    a0 = a0 + a1;
    if (v0 != 0) { goto blockcopy_sp_2x40x8; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: bb5bc:	00000000 	nop */

    return (int32_t)v0;
}
