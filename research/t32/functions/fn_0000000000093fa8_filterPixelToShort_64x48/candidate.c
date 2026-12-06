
int32_t filterPixelToShort_64x48(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: Arithmetic */
    a3 = a3 << 1;
    t2 = 48;

filterPixelToShort_64x480x8:
    /* fragment 1: Arithmetic */
    t0 = a0;
    v1 = a2;
    t1 = a2 + 128;

filterPixelToShort_64x480x14:
    /* fragment 2: MemoryAccess */
    v0 = *(uint8_t *)((char *)t0 + 0);
    v1 = v1 + 2;
    t0 = t0 + 1;
    v0 = v0 << 6;
    v0 = v0 - 8192;

    /* fragment 3: Branch */
    *(uint16_t *)((char *)v1 + -2) = v0;
    if (t1 != v1) { goto filterPixelToShort_64x480x14; }

    /* fragment 4: Arithmetic */
    t2 = t2 - 1;
    a0 = a0 + a1;

    /* fragment 5: Branch */
    a2 = a2 + a3;
    if (t2 != 0) { goto filterPixelToShort_64x480x8; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 93fec:	00000000 	nop */

    return (int32_t)v0;
}
