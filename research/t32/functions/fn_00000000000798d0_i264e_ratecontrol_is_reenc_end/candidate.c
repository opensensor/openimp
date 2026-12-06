
int32_t i264e_ratecontrol_is_reenc_end(uintptr_t a0)
{
    uint32_t a1 = 0;
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 5440);
    a1 = 5;
    v0 = *(uint32_t *)((char *)v1 + 3560);

    /* fragment 1: Branch */
    int _bc_v0_1 = v0 == a1;
    a1 = 6;
    if (_bc_v0_1) { goto i264e_ratecontrol_is_reenc_end0x54; }

    /* fragment 2: Branch */
    if (v0 == a1) { goto i264e_ratecontrol_is_reenc_end0x24; }

i264e_ratecontrol_is_reenc_end0x1c:
    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Arithmetic */
    v0 = 0;

i264e_ratecontrol_is_reenc_end0x24:
    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 3616);
    v0 = 1;

    /* fragment 6: Branch */
    if (v1 != v0) { goto i264e_ratecontrol_is_reenc_end0x1c; }

i264e_ratecontrol_is_reenc_end0x34:
    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 5420);
    v1 = *(uint32_t *)((char *)a0 + 5428);
    v0 = v1 < v0;

    /* fragment 8: Branch */
    if (v0 != 0) { goto i264e_ratecontrol_is_reenc_end0x6c; }

    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)a0 + 5396) = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = 0;

i264e_ratecontrol_is_reenc_end0x54:
    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 3616);
    v0 = 2;

    /* fragment 13: Branch */
    int _bc_v1_13 = v1 == v0;
    v0 = 0;
    if (_bc_v1_13) { goto i264e_ratecontrol_is_reenc_end0x34; }

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79938:	00000000 	nop */

i264e_ratecontrol_is_reenc_end0x6c:
    /* fragment 16: Arithmetic */
    v0 = 1;

    /* fragment 17: Branch */
    *(uint32_t *)((char *)a0 + 5396) = v0;
    goto i264e_ratecontrol_is_reenc_end0x1c;

    return (int32_t)v0;
}
