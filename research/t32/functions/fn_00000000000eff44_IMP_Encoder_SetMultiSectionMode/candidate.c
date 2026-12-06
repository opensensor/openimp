
int32_t IMP_Encoder_SetMultiSectionMode(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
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
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x119b5c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    v0 = *(uint32_t *)((char *)v0 + 20764);
    local_54 = ra;
    local_50 = s5;
    local_4c = s4;
    local_48 = s3;
    local_44 = s2;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_Encoder_SetMultiSectionMode0x170; }

    /* fragment 3: Arithmetic */
    v0 = a0 < 4;

    /* fragment 4: Branch */
    s0 = a0;
    if (v0 == 0) { goto IMP_Encoder_SetMultiSectionMode0x1d0; }

    /* fragment 5: Arithmetic */
    a2 = a2 < 2;

    /* fragment 6: Branch */
    s3 = a1;
    if (a2 != 0) { goto IMP_Encoder_SetMultiSectionMode0x10c; }

    /* fragment 7: CallSetup */
    s1 = *(uint32_t *)((char *)gp + -32716);
    s2 = *(uint32_t *)((char *)gp + -32716);
    s5 = *(uint32_t *)((char *)gp + -32716);
    s1 = s1 + 27404;
    s2 = s2 - 284;

IMP_Encoder_SetMultiSectionMode0x6c:
    /* fragment 8: CallSetup */
    s0 = 0 < s0;
    s4 = 2;
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(gp) + -32740)) + 2288) = s0;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32740)) + 2280) = s3;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32740)) + 2276) = s4;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32740)) + 2284) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 23744;
    local_14 = 10119;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    v0 = 0;

IMP_Encoder_SetMultiSectionMode0xe8:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_SetMultiSectionMode0x10c:
    /* fragment 12: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_30;
    local_20 = 2;
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 23668;
    s1 = s1 + 27404;
    s2 = s2 - 284;
    local_18 = s1;
    local_14 = 10106;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_30;
    goto IMP_Encoder_SetMultiSectionMode0x6c;

IMP_Encoder_SetMultiSectionMode0x170:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 23564;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27404;
    local_14 = 10095;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    v0 = 2147745792;

    /* fragment 18: Branch */
    v0 = v0 + 128;
    goto IMP_Encoder_SetMultiSectionMode0xe8;

IMP_Encoder_SetMultiSectionMode0x1d0:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 23636;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27404;
    local_14 = 10100;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    v0 = 2147745792;

    /* fragment 22: Branch */
    v0 = v0 + 2;
    goto IMP_Encoder_SetMultiSectionMode0xe8;

    return (int32_t)v0;
}
