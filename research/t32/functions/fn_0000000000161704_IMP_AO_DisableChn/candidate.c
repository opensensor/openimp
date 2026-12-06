
int32_t IMP_AO_DisableChn(uint32_t a0, uint32_t a1)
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
    uint32_t a2 = 0;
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

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp - 31844;
    gp = gp + t9;
    local_28 = gp;
    s0 = a0;
    s4 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11052;
    s1 = s1 + 13052;
    s2 = s2 + 9632;
    local_18 = s1;
    local_14 = 1854;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s3 + 9608); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_28;
    if (s0 != 0) { goto IMP_AO_DisableChn0x2dc; }

    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -32636);
    s0 = s0 + 22712;
    v0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AO_DisableChn0x308; }

    /* fragment 5: Branch */
    a1 = 0;
    if (s4 != 0) { goto IMP_AO_DisableChn0x288; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ao_chn_disable)(0); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_DisableChn0x2b0; }

    /* fragment 8: CallSetup */
    s6 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((*(uint32_t *)((char *)(gp) + -32636)) + 23012); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((*(uint32_t *)((char *)(gp) + -32636)) + 23036); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AO_DisableChn0x264; }

IMP_AO_DisableChn0x104:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((*(uint32_t *)((char *)(gp) + -32636)) + 23060); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_28;
    a0 = *(uint32_t *)((char *)gp + -32636);
    t9 = *(uint32_t *)((char *)gp + -29276);

    /* fragment 13: Branch */
    a0 = a0 + 23084;
    if (v0 != 0) { goto IMP_AO_DisableChn0x1e4; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(a0); /* jalr target resolved by relocation */

    /* fragment 15: Arithmetic */
    s5 = v0;

    /* fragment 16: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_DisableChn0x1f0; }

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s6 != 0) { goto IMP_AO_DisableChn0x1f4; }

    /* fragment 18: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 400);

    /* fragment 19: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_AO_DisableChn0x15c; }

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 21: StackAccess */
    gp = local_28;

IMP_AO_DisableChn0x15c:
    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 20);
    v0 = 24;

    /* fragment 23: Branch */
    *(uint32_t *)((char *)s0 + 400) = 0;
    if (v1 == v0) { goto IMP_AO_DisableChn0x270; }

IMP_AO_DisableChn0x16c:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    local_24 = 0;
    local_20 = 0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11148;
    local_14 = 1891;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s3 + 9608); /* jalr target resolved by relocation */

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_DisableChn0x1bc:
    /* fragment 27: Arithmetic */
    v0 = s5;

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_DisableChn0x1e4:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_28;

IMP_AO_DisableChn0x1f0:
    /* fragment 31: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

IMP_AO_DisableChn0x1f4:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 11100;
    local_1c = v1;
    v1 = 1880;

IMP_AO_DisableChn0x218:
    /* fragment 34: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 9608); /* jalr target resolved by relocation */

    /* fragment 35: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 36: Arithmetic */
    s5 = -1;
    v0 = s5;

    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_DisableChn0x264:
    /* fragment 38: Arithmetic */
    s4 = 0 < s4;

    /* fragment 39: Branch */
    goto IMP_AO_DisableChn0x104;

IMP_AO_DisableChn0x270:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 428)); /* jalr target resolved by relocation */

    /* fragment 41: StackAccess */
    gp = local_28;

    /* fragment 42: Branch */
    *(uint32_t *)((char *)s0 + 428) = 0;
    goto IMP_AO_DisableChn0x16c;

IMP_AO_DisableChn0x288:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: StackAccess */
    gp = local_28;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;

    /* fragment 45: Branch */
    v1 = 1866;
    goto IMP_AO_DisableChn0x218;

IMP_AO_DisableChn0x2b0:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: StackAccess */
    gp = local_28;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 11076;
    local_1c = v1;

    /* fragment 48: Branch */
    v1 = 1872;
    goto IMP_AO_DisableChn0x218;

IMP_AO_DisableChn0x2dc:
    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    gp = local_28;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;

    /* fragment 51: Branch */
    v1 = 1856;
    goto IMP_AO_DisableChn0x218;

IMP_AO_DisableChn0x308:
    /* fragment 52: CallSetup */
    s5 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_28;
    local_24 = 1861;
    local_14 = 1861;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 9608); /* jalr target resolved by relocation */

    /* fragment 54: Branch */
    goto IMP_AO_DisableChn0x1bc;

    return (int32_t)v0;
}
