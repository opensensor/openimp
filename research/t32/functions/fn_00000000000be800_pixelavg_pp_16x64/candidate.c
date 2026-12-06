
char pixelavg_pp_16x64(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uintptr_t arg4, uint32_t arg5)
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
    uintptr_t v1 = 0;

    /* fragment 0: StackAccess */
    t5 = local_10;
    t6 = local_14;
    t4 = 64;

pixelavg_pp_16x640xc:
    /* fragment 1: Arithmetic */
    v1 = a2;
    t1 = t5;
    t0 = a0;
    t3 = a2 + 16;

pixelavg_pp_16x640x1c:
    /* fragment 2: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 0);
    t2 = *(uint8_t *)((char *)t1 + 0);
    v1 = v1 + 1;
    t1 = t1 + 1;
    v0 = v0 + t2;
    v0 = v0 + 1;
    v0 = (int32_t)v0 >> 1;
    *(uint8_t *)((char *)t0 + 0) = v0;

    /* fragment 3: Branch */
    t0 = t0 + 1;
    if (t3 != v1) { goto pixelavg_pp_16x640x1c; }

    /* fragment 4: Arithmetic */
    t4 = t4 - 1;
    a2 = a2 + a3;
    t5 = t5 + t6;

    /* fragment 5: Branch */
    a0 = a0 + a1;
    if (t4 != 0) { goto pixelavg_pp_16x640xc; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: be85c:	00000000 	nop */

    return (char)v0;
}
