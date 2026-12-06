
int32_t IMP_Encoder_MultiProcessExit(void)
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
    uint32_t a0 = 0;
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
    gp = 0x11b78c;

    /* fragment 1: StackAccess */
    local_30 = s0;
    s0 = *(uint32_t *)((char *)gp + -30220);
    local_28 = gp;
    local_34 = ra;
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31924);
    if (a0 != 0) { goto IMP_Encoder_MultiProcessExit0x138; }

IMP_Encoder_MultiProcessExit0x2c:
    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -28424);
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31924);
    if (a0 != 0) { goto IMP_Encoder_MultiProcessExit0x114; }

IMP_Encoder_MultiProcessExit0x3c:
    /* fragment 5: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -29680);
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31924);
    if (a0 != 0) { goto IMP_Encoder_MultiProcessExit0xf0; }

IMP_Encoder_MultiProcessExit0x4c:
    /* fragment 7: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -32172);
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto IMP_Encoder_MultiProcessExit0x84; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s0) + 0), 0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    t9 = *(uint32_t *)((char *)gp + -31104);

IMP_Encoder_MultiProcessExit0x84:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_24 = 9576;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27660;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27660;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22840;
    local_14 = 9576;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_MultiProcessExit0xf0:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s0) + 0), 0); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_28;
    goto IMP_Encoder_MultiProcessExit0x4c;

IMP_Encoder_MultiProcessExit0x114:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s0) + 0), 0); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_28;
    goto IMP_Encoder_MultiProcessExit0x3c;

IMP_Encoder_MultiProcessExit0x138:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s0) + 0), 0); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_28;
    goto IMP_Encoder_MultiProcessExit0x2c;

    return (int32_t)v0;
}
