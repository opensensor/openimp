
int64_t IMP_AO_Soft_UNMute(uint32_t a0, uintptr_t a1, uint32_t a2)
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
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa6430;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 != 0) { goto IMP_AO_Soft_UNMute0x134; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    v1 = *(uint32_t *)((char *)v1 + 22716);

    /* fragment 4: Branch */
    if (v1 == 0) { goto IMP_AO_Soft_UNMute0x164; }

    /* fragment 5: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32636);
    if (a1 != 0) { goto IMP_AO_Soft_UNMute0xd8; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_create)(&local_30); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_Soft_UNMute0x74; }

IMP_AO_Soft_UNMute0x58:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_detach)(local_30); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    v0 = 0;

IMP_AO_Soft_UNMute0x68:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_Soft_UNMute0x74:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12776;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12776;
    local_14 = 2376;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11604;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_28;
    goto IMP_AO_Soft_UNMute0x58;

IMP_AO_Soft_UNMute0xd8:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12776;
    local_18 = v1;
    v1 = 2368;

IMP_AO_Soft_UNMute0x104:
    /* fragment 16: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    v0 = -1;
    goto IMP_AO_Soft_UNMute0x68;

IMP_AO_Soft_UNMute0x134:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12776;
    local_18 = v1;

    /* fragment 20: Branch */
    v1 = 2358;
    goto IMP_AO_Soft_UNMute0x104;

IMP_AO_Soft_UNMute0x164:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    local_24 = 2363;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12776;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12776;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2363;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    v0 = -1;
    goto IMP_AO_Soft_UNMute0x68;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
