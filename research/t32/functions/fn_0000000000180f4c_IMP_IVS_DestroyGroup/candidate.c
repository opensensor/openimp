
int64_t IMP_IVS_DestroyGroup(uint32_t a0)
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
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x88b54;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_IVS_DestroyGroup0x150; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v1 = *(uint32_t *)((char *)v0 + 25156);

    /* fragment 4: Branch */
    s0 = a0;
    if (v1 == 0) { goto IMP_IVS_DestroyGroup0x2c8; }

    /* fragment 5: Arithmetic */
    v0 = a0 << 2;
    s2 = v1 + v0;

    /* fragment 6: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 4612);

    /* fragment 7: Branch */
    if (a0 != 0) { goto IMP_IVS_DestroyGroup0xf0; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 31012;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 32272;
    local_14 = 464;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 30308;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(2, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 30304); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s2 + 4612) = 0;
    s0 = *(uint32_t *)((char *)gp + -30152);
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 11: Branch */
    if (a0 == 0) { goto IMP_IVS_DestroyGroup0x138; }

    /* fragment 12: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31668);

IMP_IVS_DestroyGroup0xc8:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 14: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = 0;
    v0 = 0;

IMP_IVS_DestroyGroup0xd8:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

IMP_IVS_DestroyGroup0xf0:
    /* fragment 16: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 0);
    v1 = *(uint32_t *)((char *)a1 + 36);
    v1 = s0 < v1;

    /* fragment 17: Branch */
    s1 = a1 + v0;
    if (v1 == 0) { goto IMP_IVS_DestroyGroup0x1ac; }

    /* fragment 18: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 40);

    /* fragment 19: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31744);
    if (a0 == 0) { goto IMP_IVS_DestroyGroup0x264; }

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)destroy_group)(a0); /* jalr target resolved by relocation */

    /* fragment 21: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s1 + 40) = 0;
    *(uint32_t *)((char *)s2 + 4612) = 0;
    s0 = *(uint32_t *)((char *)gp + -30152);
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 != 0) { goto IMP_IVS_DestroyGroup0xc8; }

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

IMP_IVS_DestroyGroup0x138:
    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: Arithmetic */
    v0 = 0;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

IMP_IVS_DestroyGroup0x150:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 30872;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 32272;
    local_18 = v1;
    v1 = 453;

IMP_IVS_DestroyGroup0x17c:
    /* fragment 29: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 30308;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 30304); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    v0 = -1;
    goto IMP_IVS_DestroyGroup0xd8;

IMP_IVS_DestroyGroup0x1ac:
    /* fragment 31: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 31060;
    s1 = s1 + 30308;
    local_10 = s1;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 32252;
    local_14 = 349;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 30304); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;

IMP_IVS_DestroyGroup0x20c:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 31084;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 32272;
    local_14 = 468;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 30304); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    v0 = -1;
    goto IMP_IVS_DestroyGroup0xd8;

IMP_IVS_DestroyGroup0x264:
    /* fragment 37: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_28;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11140;
    s1 = s1 + 30308;
    local_10 = s1;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 32252;
    local_14 = 355;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s2 + 30304); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    gp = local_28;
    goto IMP_IVS_DestroyGroup0x20c;

IMP_IVS_DestroyGroup0x2c8:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 30892;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 32272;
    local_18 = v1;

    /* fragment 42: Branch */
    v1 = 459;
    goto IMP_IVS_DestroyGroup0x17c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
