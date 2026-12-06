
int64_t IMP_AO_SetDigitalGain(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_58 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa5844;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_4c = ra;
    local_48 = s6;
    local_44 = s5;
    local_40 = s4;
    local_3c = s3;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    local_58 = a2;
    if (a0 > 0) { goto IMP_AO_SetDigitalGain0x19c; }

    /* fragment 3: Arithmetic */
    s5 = a0 << 4;
    s0 = a0 << 6;

    /* fragment 4: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);
    v0 = s0 - s5;
    v1 = v0 << 3;
    s1 = s1 + 22712;
    v0 = v0 + v1;
    v0 = s1 + v0;
    v0 = *(uint32_t *)((char *)v0 + 4);
    s2 = a0;

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AO_SetDigitalGain0x22c; }

    /* fragment 6: Branch */
    s6 = *(uint32_t *)((char *)(gp) + -32696);
    if (a1 != 0) { goto IMP_AO_SetDigitalGain0x1fc; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    local_20 = local_58;
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11752;
    s4 = s4 + 12644;
    s3 = s3 + 9632;
    local_18 = s4;
    local_14 = 2551;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s6 + 9608); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    v0 = local_58;

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_AO_SetDigitalGain0x194; }

    /* fragment 11: Arithmetic */
    v0 = v0 < 256;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 != 0;
    v0 = 255;
    if (_bc_v0_12) { goto IMP_AO_SetDigitalGain0xe8; }

    /* fragment 13: CallSetup */
    local_58 = v0;

IMP_AO_SetDigitalGain0xe8:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__ao_dev_set_dgain)(s2, 0, &local_58); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_SetDigitalGain0x148; }

    /* fragment 16: Arithmetic */
    s0 = s0 - s5;
    v0 = s0 << 3;

IMP_AO_SetDigitalGain0x10c:
    /* fragment 17: Arithmetic */
    s0 = s0 + v0;

    /* fragment 18: StackAccess */
    v0 = local_58;
    s0 = s1 + s0;
    *(uint32_t *)((char *)s0 + 196) = v0;
    v0 = 0;

IMP_AO_SetDigitalGain0x120:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_SetDigitalGain0x148:
    /* fragment 20: CallSetup */
    s0 = s0 - s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 7424;
    local_14 = 2562;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s6 + 9608); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    v0 = s0 << 3;
    goto IMP_AO_SetDigitalGain0x10c;

IMP_AO_SetDigitalGain0x194:
    /* fragment 23: Branch */
    local_58 = 0;
    goto IMP_AO_SetDigitalGain0xe8;

IMP_AO_SetDigitalGain0x19c:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12644;
    local_18 = v1;
    v1 = 2538;

IMP_AO_SetDigitalGain0x1cc:
    /* fragment 26: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    v0 = -1;
    goto IMP_AO_SetDigitalGain0x120;

IMP_AO_SetDigitalGain0x1fc:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12644;
    local_18 = v1;

    /* fragment 30: Branch */
    v1 = 2548;
    goto IMP_AO_SetDigitalGain0x1cc;

IMP_AO_SetDigitalGain0x22c:
    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    local_24 = 2543;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12644;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12644;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2543;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 33: Branch */
    v0 = -1;
    goto IMP_AO_SetDigitalGain0x120;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
