
int32_t IMP_Encoder_YuvExit(uintptr_t a0)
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x11c1dc;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;
    local_30 = s0;

    /* fragment 2: Branch */
    v1 = 1;
    if (a0 == 0) { goto IMP_Encoder_YuvExit0x184; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 4: Branch */
    s0 = a0;
    if (v0 == v1) { goto IMP_Encoder_YuvExit0x104; }

    /* fragment 5: Arithmetic */
    v1 = 2;

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != v1) { goto IMP_Encoder_YuvExit0x124; }

    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 80);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29420);
    if (a0 == 0) { goto IMP_Encoder_YuvExit0x58; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_deinit)(a0); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 80) = 0;

IMP_Encoder_YuvExit0x58:
    /* fragment 11: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 88);

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_Encoder_YuvExit0x74; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 88) = 0;

IMP_Encoder_YuvExit0x74:
    /* fragment 15: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 84);

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_Encoder_YuvExit0x90; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 84) = 0;

IMP_Encoder_YuvExit0x90:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    local_24 = 9370;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27772;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27772;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22840;
    local_14 = 9370;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    v0 = 0;

IMP_Encoder_YuvExit0xf4:
    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_YuvExit0x104:
    /* fragment 23: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 80);

    /* fragment 24: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28008);
    if (a0 == 0) { goto IMP_Encoder_YuvExit0x58; }

    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_deinit)(a0); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    gp = local_28;

    /* fragment 27: Branch */
    *(uint32_t *)((char *)s0 + 80) = 0;
    goto IMP_Encoder_YuvExit0x58;

IMP_Encoder_YuvExit0x124:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22808;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27772;
    local_14 = 9367;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 30: Arithmetic */
    v0 = 2147745792;

    /* fragment 31: Branch */
    v0 = v0 + 2;
    goto IMP_Encoder_YuvExit0xf4;

IMP_Encoder_YuvExit0x184:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22912;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27772;
    local_14 = 9335;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 34: Arithmetic */
    v0 = 2147745792;

    /* fragment 35: Branch */
    v0 = v0 + 16;
    goto IMP_Encoder_YuvExit0xf4;

    return (int32_t)v0;
}
