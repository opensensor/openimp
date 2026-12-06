
int32_t filterPixelToShort_2x16(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Arithmetic */
    a3 = a3 << 1;
    v1 = 16;

filterPixelToShort_2x160x8:
    /* fragment 1: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 0);
    v1 = v1 - 1;
    v0 = v0 << 6;
    v0 = v0 - 8192;
    *(uint16_t *)((char *)a2 + 0) = v0;
    v0 = *(uint8_t *)((char *)a0 + 1);
    a0 = a0 + a1;
    v0 = v0 << 6;
    v0 = v0 - 8192;
    *(uint16_t *)((char *)a2 + 2) = v0;

    /* fragment 2: Branch */
    a2 = a2 + a3;
    if (v1 != 0) { goto filterPixelToShort_2x160x8; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 935cc:	00000000 	nop */

    return (int32_t)v0;
}
