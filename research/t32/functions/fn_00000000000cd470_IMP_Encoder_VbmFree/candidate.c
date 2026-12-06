
int32_t IMP_Encoder_VbmFree(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 14800;
    gp = gp + t9;
    s2 = *(uint32_t *)((char *)(gp) + -32740);
    s1 = a0;
    local_28 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(*(uint32_t *)((char *)(gp) + -28764)); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 23000);

    /* fragment 2: Branch */
    gp = local_28;
    if (a0 == 0) { goto IMP_Encoder_VbmFree0x150; }

    /* fragment 3: Branch */
    s0 = 0;
    if (s1 == 0) { goto IMP_Encoder_VbmFree0xb0; }

    /* fragment 4: Arithmetic */
    a1 = 1;

    /* fragment 5: Branch */
    v1 = 2496;
    goto IMP_Encoder_VbmFree0x68;

IMP_Encoder_VbmFree0x5c:
    /* fragment 6: Arithmetic */
    s0 = s0 + 156;

IMP_Encoder_VbmFree0x60:
    /* fragment 7: Branch */
    a0 = a0 + 156;
    if (s0 == v1) { goto IMP_Encoder_VbmFree0xd0; }

IMP_Encoder_VbmFree0x68:
    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 152);

    /* fragment 9: Branch */
    if (s1 != v0) { goto IMP_Encoder_VbmFree0x5c; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 148);

    /* fragment 11: Branch */
    s0 = s0 + 156;
    if (v0 != a1) { goto IMP_Encoder_VbmFree0x60; }

    /* fragment 12: CallSetup */
    s0 = s0 - 156;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Free)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)memset((void *)(uintptr_t)((*(uint32_t *)((char *)(s2) + 23000)) + s0), 0, 156); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    gp = local_28;

IMP_Encoder_VbmFree0xb0:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -28764);
    t9 = *(uint32_t *)((char *)gp + -31980);

    /* fragment 17: IndirectTailCall */
    /* unmatched fragment 17 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: cd538:	03200008 	jr	t9 */
    /* asm: cd53c:	27bd0040 	addiu	sp,sp,64 */

IMP_Encoder_VbmFree0xd0:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) - 528;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) - 528;
    local_14 = 700;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 1316;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 20: StackAccess */
    gp = local_28;

IMP_Encoder_VbmFree0x130:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -28764);
    t9 = *(uint32_t *)((char *)gp + -31980);

    /* fragment 23: IndirectTailCall */
    /* unmatched fragment 23 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: cd5b8:	03200008 	jr	t9 */
    /* asm: cd5bc:	27bd0040 	addiu	sp,sp,64 */

IMP_Encoder_VbmFree0x150:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 1348;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) - 528;
    local_14 = 685;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    gp = local_28;
    goto IMP_Encoder_VbmFree0x130;

    return (int32_t)v0;
}
