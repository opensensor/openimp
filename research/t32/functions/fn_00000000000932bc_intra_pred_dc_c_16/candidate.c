
char* intra_pred_dc_c_16(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1767e4;

    /* fragment 1: StackAccess */
    a2 = local_10;
    t4 = t3 + 1;
    v0 = t4;
    a3 = t3 + 17;
    v1 = 16;

intra_pred_dc_c_160x24:
    /* fragment 2: MemoryAccess */
    t0 = *(uint8_t *)((char *)v0 + 0);
    t1 = *(uint8_t *)((char *)v0 + 32);
    v0 = v0 + 1;
    t0 = t0 + t1;

    /* fragment 3: Branch */
    v1 = v1 + t0;
    if (a3 != v0) { goto intra_pred_dc_c_160x24; }

    /* fragment 4: Arithmetic */
    v1 = (v1 >> 5) & 0xff;
    t1 = a0;
    t2 = 16;

intra_pred_dc_c_160x48:
    /* fragment 5: Arithmetic */
    t0 = t1 + 16;
    v0 = t1;

intra_pred_dc_c_160x50:
    /* fragment 6: MemoryAccess */
    *(uint8_t *)((char *)v0 + 0) = v1;
    v0 = v0 + 1;

    /* fragment 7: Branch */
    if (v0 != t0) { goto intra_pred_dc_c_160x50; }

    /* fragment 8: Arithmetic */
    t2 = t2 - 1;

    /* fragment 9: Branch */
    t1 = t1 + a1;
    if (t2 != 0) { goto intra_pred_dc_c_160x48; }

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32712);
    if (a2 != 0) { goto intra_pred_dc_c_160x7c; }

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 93334:	00000000 	nop */

intra_pred_dc_c_160x7c:
    /* fragment 13: Arithmetic */
    v0 = 16;
    a3 = a1;
    a2 = a0;

    /* fragment 14: StackAccess */
    local_10 = v0;
    a1 = t3 + 33;
    t9 = t9 + 7008;

    /* fragment 15: Branch */
    a0 = t4;
    goto dcPredFilter;

dcPredFilter:
    ;
    return (char*)v0;
}
