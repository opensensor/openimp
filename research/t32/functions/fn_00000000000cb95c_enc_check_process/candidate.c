
int32_t enc_check_process(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x13e144;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_b0 = s2;
    v0 = v1 - 1556;
    a2 = *(uint32_t *)((char *)v1 + -1556);
    a1 = *(uint32_t *)((char *)v0 + 4);
    v1 = *(uint32_t *)((char *)v0 + 12);
    s2 = a0;
    a0 = *(uint32_t *)((char *)v0 + 8);
    v0 = *(uint16_t *)((char *)v0 + 16);
    t9 = *(uint32_t *)((char *)gp + -31016);
    local_20 = gp;
    local_b4 = ra;
    local_a8 = s0;
    local_68 = a2;
    local_6c = a1;
    local_70 = a0;
    local_74 = v1;
    a1 = (uintptr_t)&local_68;
    local_ac = s1;
    local_78 = v0;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)prctl)(15); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    s0 = (uintptr_t)&local_28;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_28, 64, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32716)) - 1696), *(uint32_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_20;
    goto enc_check_process0xb0;

enc_check_process0x94:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_testcancel)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(50); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_20;

enc_check_process0xb0:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_20;

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29196);
    if (v0 == 0) { goto enc_check_process0x94; }

    /* fragment 11: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32740);
    s0 = *(uint32_t *)((char *)(gp) + -32740);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(s1 + 22980); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 22996);

    /* fragment 13: Branch */
    gp = local_20;
    if (v0 <= 0) { goto enc_check_process0x10c; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_YuvExit)(*(uint32_t *)((char *)(s2) + 4)); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_20;
    if (v0 < 0) { goto enc_check_process0x134; }

    /* fragment 16: CallSetup */
    v0 = *(uint32_t *)((char *)s0 + 22996);
    v0 = v0 - 1;
    *(uint32_t *)((char *)s0 + 22996) = v0;

enc_check_process0x10c:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s1 + 22980); /* jalr target resolved by relocation */

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

enc_check_process0x11c:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = 0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

enc_check_process0x134:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 1668;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) - 644;
    local_14 = 910;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    goto enc_check_process0x11c;

    return (int32_t)v0;
}
