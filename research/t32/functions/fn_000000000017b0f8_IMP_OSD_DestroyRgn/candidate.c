
int64_t IMP_OSD_DestroyRgn(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uintptr_t a1 = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp - 5720;
    gp = gp + t9;
    local_30 = gp;
    s0 = a0;
    s3 = a0 << 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_30;
    a1 = 1960;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 29340;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 26220;
    v1 = v1 + 24680;
    local_10 = v1;
    local_1c = a0;
    local_14 = a1;
    a3 = a3 - 8268;
    a1 = v0;
    a2 = 2;
    a0 = 3;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_30;
    s4 = 131072;
    s1 = s4 + 17712;
    s5 = s0 << 5;
    s2 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 25140);
    s1 = s2 + s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(s1); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    v0 = s3 + s5;
    v0 = v0 + s0;
    v0 = v0 << 3;
    v1 = s2 + v0;
    v1 = s4 + v1;

    /* fragment 5: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + -19916);
    a0 = 1;

    /* fragment 6: Branch */
    gp = local_30;
    if (a1 == a0) { goto IMP_OSD_DestroyRgn0x110; }

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_DestroyRgn0xe8:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    a0 = s1;

    /* fragment 10: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31980);
    s1 = local_40;

    /* fragment 11: IndirectTailCall */
    /* unmatched fragment 11 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 17b200:	03200008 	jr	t9 */
    /* asm: 17b204:	27bd0058 	addiu	sp,sp,88 */

IMP_OSD_DestroyRgn0x110:
    /* fragment 12: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + -19912);

    /* fragment 13: Branch */
    if (a0 > 0) { goto IMP_OSD_DestroyRgn0xe8; }

    /* fragment 14: Arithmetic */
    a0 = s2 + s4;

    /* fragment 15: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 17736);
    s4 = s4 - 20192;
    v0 = v0 + s4;
    v0 = s2 + v0;

    /* fragment 16: Branch */
    if (v0 == a1) { goto IMP_OSD_DestroyRgn0x2d0; }

    /* fragment 17: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 17740);

    /* fragment 18: Branch */
    if (v0 == a1) { goto IMP_OSD_DestroyRgn0x29c; }

    /* fragment 19: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + -19908);
    a1 = *(uint32_t *)((char *)v1 + -19904);
    *(uint32_t *)((char *)a0 + 288) = a1;
    a0 = *(uint32_t *)((char *)v1 + -19904);
    v1 = *(uint32_t *)((char *)v1 + -19908);
    *(uint32_t *)((char *)a0 + 284) = v1;

IMP_OSD_DestroyRgn0x15c:
    /* fragment 20: Arithmetic */
    a0 = 131072;
    a1 = s2 + a0;

    /* fragment 21: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 17728);

    /* fragment 22: Branch */
    int _bc_v1_22 = v1 == 0;
    v1 = s3 + s5;
    if (_bc_v1_22) { goto IMP_OSD_DestroyRgn0x2ac; }

    /* fragment 23: Arithmetic */
    v1 = v1 + s0;

    /* fragment 24: MemoryAccess */
    a2 = *(uint32_t *)((char *)a1 + 17732);
    v1 = v1 << 3;
    v1 = s2 + v1;
    v1 = a0 + v1;
    *(uint32_t *)((char *)a2 + 288) = v0;
    *(uint32_t *)((char *)v1 + -19908) = a2;
    *(uint32_t *)((char *)a1 + 17732) = v0;
    *(uint32_t *)((char *)v1 + -19904) = 0;

IMP_OSD_DestroyRgn0x194:
    /* fragment 25: Arithmetic */
    v0 = s3 + s5;
    v0 = v0 + s0;
    v0 = v0 << 3;
    v0 = s2 + v0;
    a0 = 131072;
    v0 = a0 + v0;

    /* fragment 26: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + -20188);
    a1 = 5;

    /* fragment 27: Branch */
    *(uint32_t *)((char *)v0 + -19916) = 0;
    if (v1 == a1) { goto IMP_OSD_DestroyRgn0x260; }

    /* fragment 28: Arithmetic */
    a1 = 7;

    /* fragment 29: Branch */
    int _bc_v1_29 = v1 == a1;
    a1 = 8;
    if (_bc_v1_29) { goto IMP_OSD_DestroyRgn0x260; }

    /* fragment 30: Branch */
    if (v1 == a1) { goto IMP_OSD_DestroyRgn0x27c; }

IMP_OSD_DestroyRgn0x1d0:
    /* fragment 31: Arithmetic */
    v0 = s3 + s5;
    v0 = v0 + s0;
    v0 = v0 << 3;
    v0 = s2 + v0;
    v1 = 131072;
    v0 = v1 + v0;

    /* fragment 32: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + -19900);

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31916);
    if (a0 == 0) { goto IMP_OSD_DestroyRgn0x200; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fifo_free)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;

IMP_OSD_DestroyRgn0x200:
    /* fragment 36: CallSetup */
    s3 = s3 + s5;
    s0 = s3 + s0;
    s0 = s0 << 3;
    v0 = (uintptr_t)memset((void *)(uintptr_t)((s2 + (s0 << 3) + (65536 | 45344)) + 4), 0, 272); /* jalr target resolved by relocation */

    /* fragment 37: StackAccess */
    gp = local_30;
    ra = local_54;
    s5 = local_50;
    s4 = local_4c;
    s3 = local_48;
    s2 = local_44;
    s0 = local_3c;
    a0 = s1;
    t9 = *(uint32_t *)((char *)gp + -31980);
    s1 = local_40;

    /* fragment 38: IndirectTailCall */
    /* unmatched fragment 38 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 17b350:	03200008 	jr	t9 */
    /* asm: 17b354:	27bd0058 	addiu	sp,sp,88 */

IMP_OSD_DestroyRgn0x260:
    /* fragment 39: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + -20156);

    /* fragment 40: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_OSD_DestroyRgn0x1d0; }

    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    gp = local_30;
    goto IMP_OSD_DestroyRgn0x1d0;

IMP_OSD_DestroyRgn0x27c:
    /* fragment 43: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + -20156);

    /* fragment 44: Branch */
    a0 = s2 + a0;
    if (a1 == 0) { goto IMP_OSD_DestroyRgn0x1d0; }

    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)OSD_mem_free)(*(uint32_t *)((char *)(a0) + 17748)); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    gp = local_30;
    goto IMP_OSD_DestroyRgn0x1d0;

IMP_OSD_DestroyRgn0x29c:
    /* fragment 47: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + -19908);
    *(uint32_t *)((char *)a0 + 17740) = v1;

    /* fragment 48: Branch */
    *(uint32_t *)((char *)v1 + 288) = 0;
    goto IMP_OSD_DestroyRgn0x15c;

IMP_OSD_DestroyRgn0x2ac:
    /* fragment 49: Arithmetic */
    v1 = v1 + s0;
    v1 = v1 << 3;
    v1 = s2 + v1;
    a0 = a0 + v1;

    /* fragment 50: MemoryAccess */
    *(uint32_t *)((char *)a1 + 17732) = v0;
    *(uint32_t *)((char *)a1 + 17728) = v0;
    *(uint32_t *)((char *)a0 + -19908) = 0;

    /* fragment 51: Branch */
    *(uint32_t *)((char *)a0 + -19904) = 0;
    goto IMP_OSD_DestroyRgn0x194;

IMP_OSD_DestroyRgn0x2d0:
    /* fragment 52: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 17740);

    /* fragment 53: Branch */
    if (v0 == a1) { goto IMP_OSD_DestroyRgn0x2ec; }

    /* fragment 54: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + -19904);
    *(uint32_t *)((char *)a0 + 17736) = v1;

    /* fragment 55: Branch */
    *(uint32_t *)((char *)v1 + 284) = 0;
    goto IMP_OSD_DestroyRgn0x15c;

IMP_OSD_DestroyRgn0x2ec:
    /* fragment 56: MemoryAccess */
    *(uint32_t *)((char *)a0 + 17740) = 0;

    /* fragment 57: Branch */
    *(uint32_t *)((char *)a0 + 17736) = 0;
    goto IMP_OSD_DestroyRgn0x15c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
