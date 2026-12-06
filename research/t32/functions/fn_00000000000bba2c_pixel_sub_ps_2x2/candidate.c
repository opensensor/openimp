
uint16_t pixel_sub_ps_2x2(uintptr_t a0, uint32_t a1, uintptr_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: StackAccess */
    t2 = local_10;
    t1 = local_14;
    a1 = a1 << 1;
    v1 = 2;

pixel_sub_ps_2x20x10:
    /* fragment 1: MemoryAccess */
    t0 = *(uint8_t *)((char *)a3 + 0);
    v0 = *(uint8_t *)((char *)a2 + 0);
    v1 = v1 - 1;
    v0 = v0 - t0;
    *(uint16_t *)((char *)a0 + 0) = v0;
    v0 = *(uint8_t *)((char *)a2 + 1);
    t0 = *(uint8_t *)((char *)a3 + 1);
    a2 = a2 + t2;
    a3 = a3 + t1;
    v0 = v0 - t0;
    *(uint16_t *)((char *)a0 + 2) = v0;

    /* fragment 2: Branch */
    a0 = a0 + a1;
    if (v1 != 0) { goto pixel_sub_ps_2x20x10; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: bba74:	00000000 	nop */

    return (uint16_t)v0;
}
