
int32_t addAvg_2x8(uintptr_t a0, uintptr_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: StackAccess */
    t4 = local_10;
    t2 = local_14;
    a3 = a3 << 1;
    t4 = t4 << 1;
    v1 = 8;

addAvg_2x80x14:
    /* fragment 1: MemoryAccess */
    t1 = *(uint16_t *)((char *)a1 + 0);
    v0 = *(uint16_t *)((char *)a0 + 0);
    v1 = v1 - 1;
    t0 = 255;
    v0 = v0 + t1;
    v0 = v0 + 16448;
    v0 = (int32_t)v0 >> 7;
    t1 = v0 < 256;
    t3 = v0 & 255;

    /* fragment 2: Branch */
    v0 = v0 < 0;
    if (t1 == 0) { goto addAvg_2x80x48; }

    /* fragment 3: Arithmetic */
    t0 = t3;
    if (v0 != 0) { t0 = 0; }

addAvg_2x80x48:
    /* fragment 4: MemoryAccess */
    *(uint8_t *)((char *)a2 + 0) = t0;
    v0 = *(uint16_t *)((char *)a0 + 2);
    t1 = *(uint16_t *)((char *)a1 + 2);
    t0 = 255;
    a0 = a0 + a3;
    v0 = v0 + t1;
    v0 = v0 + 16448;
    v0 = (int32_t)v0 >> 7;
    t1 = v0 < 256;
    t3 = v0 & 255;

    /* fragment 5: Branch */
    v0 = v0 < 0;
    if (t1 == 0) { goto addAvg_2x80x80; }

    /* fragment 6: Arithmetic */
    t0 = t3;
    if (v0 != 0) { t0 = 0; }

addAvg_2x80x80:
    /* fragment 7: MemoryAccess */
    *(uint8_t *)((char *)a2 + 1) = t0;
    a1 = a1 + t4;

    /* fragment 8: Branch */
    a2 = a2 + t2;
    if (v1 != 0) { goto addAvg_2x80x14; }

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: bd884:	00000000 	nop */

    return (int32_t)v0;
}
