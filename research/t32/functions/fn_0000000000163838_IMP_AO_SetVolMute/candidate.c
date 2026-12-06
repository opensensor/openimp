
int64_t IMP_AO_SetVolMute(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa6268;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 != 0) { goto IMP_AO_SetVolMute0x78; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = v0 + 22712;
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 4: Branch */
    if (v1 == 0) { goto IMP_AO_SetVolMute0xd4; }

    /* fragment 5: Branch */
    if (a1 != 0) { goto IMP_AO_SetVolMute0x138; }

    /* fragment 6: Arithmetic */
    v1 = 1;

    /* fragment 7: Branch */
    if (a2 == v1) { goto IMP_AO_SetVolMute0x6c; }

    /* fragment 8: Branch */
    if (a2 != 0) { goto IMP_AO_SetVolMute0x168; }

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163888:	d44000b8 	ldc1	$f0,184(v0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16388c:	f4400048 	sdc1	$f0,72(v0) */

IMP_AO_SetVolMute0x58:
    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)v0 + 80) = a2;
    v0 = 0;

IMP_AO_SetVolMute0x60:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_SetVolMute0x6c:
    /* fragment 13: MemoryAccess */
    *(uint32_t *)((char *)v0 + 72) = 0;

    /* fragment 14: Branch */
    *(uint32_t *)((char *)v0 + 76) = 0;
    goto IMP_AO_SetVolMute0x58;

IMP_AO_SetVolMute0x78:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12732;
    local_18 = v1;
    v1 = 2386;

IMP_AO_SetVolMute0xa4:
    /* fragment 17: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    v0 = -1;
    goto IMP_AO_SetVolMute0x60;

IMP_AO_SetVolMute0xd4:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    local_24 = 2391;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12732;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12732;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2391;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    v0 = -1;
    goto IMP_AO_SetVolMute0x60;

IMP_AO_SetVolMute0x138:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12732;
    local_18 = v1;

    /* fragment 24: Branch */
    v1 = 2396;
    goto IMP_AO_SetVolMute0xa4;

IMP_AO_SetVolMute0x168:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 11648;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12732;
    local_18 = v1;

    /* fragment 27: Branch */
    v1 = 2405;
    goto IMP_AO_SetVolMute0xa4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
