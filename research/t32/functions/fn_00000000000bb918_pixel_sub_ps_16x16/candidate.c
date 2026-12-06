
char* pixel_sub_ps_16x16(uintptr_t a0, uint32_t a1, uintptr_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: StackAccess */
    t6 = local_10;
    t5 = local_14;
    a1 = a1 << 1;
    t4 = 16;

pixel_sub_ps_16x160x10:
    /* fragment 1: Arithmetic */
    v0 = a2;
    t1 = a3;
    t0 = a0;
    t3 = a2 + 16;

pixel_sub_ps_16x160x20:
    /* fragment 2: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + 0);
    t2 = *(uint8_t *)((char *)t1 + 0);
    v0 = v0 + 1;
    t1 = t1 + 1;
    v1 = v1 - t2;
    *(uint16_t *)((char *)t0 + 0) = v1;

    /* fragment 3: Branch */
    t0 = t0 + 2;
    if (t3 != v0) { goto pixel_sub_ps_16x160x20; }

    /* fragment 4: Arithmetic */
    t4 = t4 - 1;
    a2 = a2 + t6;
    a3 = a3 + t5;

    /* fragment 5: Branch */
    a0 = a0 + a1;
    if (t4 != 0) { goto pixel_sub_ps_16x160x10; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: bb970:	00000000 	nop */

    return (char*)v0;
}
