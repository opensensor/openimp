
int32_t __jz_alloc_msg_process(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_3e = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 16020;
    gp = gp + t9;
    s0 = 305397760;
    local_20 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)msgget)(305397760 + 22136, 436); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_20;
    if (v0 < 0) { goto __jz_alloc_msg_process0x3b8; }

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)msgctl)(v0, 0, 0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)msgget)(s0 | 22136, 948); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s1 = v0;

    /* fragment 5: Branch */
    gp = local_20;
    if (v0 < 0) { goto __jz_alloc_msg_process0x408; }

__jz_alloc_msg_process0x8c:
    /* fragment 6: CallSetup */
    t1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32716)) + -928);
    t0 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 928) + 4);
    local_38 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 928) + 16);
    local_28 = t1;
    local_2c = t0;
    local_30 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 928) + 8);
    local_34 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 928) + 12);
    local_3c = *(uint16_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 928) + 20);
    local_3e = *(uint8_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 928) + 22);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)prctl)(15, &local_28, *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 928) + 12), *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 928) + 8)); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_20;
    s7 = (uintptr_t)&local_68;
    s0 = 16;
    s6 = *(uint32_t *)((char *)gp + -32716);
    s8 = *(uint32_t *)((char *)gp + -32740);
    s5 = *(uint32_t *)((char *)gp + -32716);
    v0 = s6 - 1020;
    local_a0 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    s4 = *(uint32_t *)((char *)gp + -32716);
    s3 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 - 948;
    local_a8 = v0;
    v0 = s8 + 22852;
    local_a4 = v0;
    v0 = *(uint32_t *)((char *)gp + -32740);
    s2 = *(uint32_t *)((char *)gp + -32740);
    s5 = s5 - 600;
    v0 = v0 + 22856;
    s4 = s4 - 1628;
    local_ac = v0;
    s8 = (uintptr_t)&local_84;
    s3 = s3 - 1680;

__jz_alloc_msg_process0x138:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_20;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)msgrcv)(s1, s7, 24, 2); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;
    s6 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    v1 = s6 < 24;

    /* fragment 12: StackAccess */
    gp = local_20;

    /* fragment 13: Branch */
    s6 = 0;
    if (v1 != 0) { goto __jz_alloc_msg_process0x1d4; }

    /* fragment 14: StackAccess */
    v0 = local_6c;

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30960);
    if (v0 == 0) { goto __jz_alloc_msg_process0x234; }

    /* fragment 16: Arithmetic */
    v1 = 1;

__jz_alloc_msg_process0x1a0:
    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31780);
    if (v0 == v1) { goto __jz_alloc_msg_process0x34c; }

__jz_alloc_msg_process0x1a8:
    /* fragment 18: Arithmetic */
    v0 = 1;

    /* fragment 19: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32048);

    /* fragment 20: Branch */
    a3 = 0;
    if (s6 == v0) { goto __jz_alloc_msg_process0x2a4; }

__jz_alloc_msg_process0x1b8:
    /* fragment 21: CallSetup */
    local_68 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)msgsnd)(s1, s7, 24); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_20;
    goto __jz_alloc_msg_process0x138;

__jz_alloc_msg_process0x1d4:
    /* fragment 23: CallSetup */
    s6 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_20;
    local_1c = local_a0;
    local_14 = 800;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3); /* jalr target resolved by relocation */

    /* fragment 25: StackAccess */
    v0 = local_7c;
    v1 = 1;
    gp = local_20;
    local_80 = v0;
    v0 = local_6c;

    /* fragment 26: Branch */
    local_7c = v1;
    if (v0 != 0) { goto __jz_alloc_msg_process0x1a0; }

    /* fragment 27: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30960);

__jz_alloc_msg_process0x234:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_VbmAlloc)(local_74, local_78); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_20;
    if (v0 != 0) { goto __jz_alloc_msg_process0x2e8; }

    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_20;
    local_1c = local_a8;
    local_14 = 815;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3); /* jalr target resolved by relocation */

    /* fragment 32: StackAccess */
    gp = local_20;
    v0 = 1;
    local_80 = v0;
    v0 = 1;
    a3 = 0;

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32048);
    if (s6 != v0) { goto __jz_alloc_msg_process0x1b8; }

__jz_alloc_msg_process0x2a4:
    /* fragment 34: CallSetup */
    local_88 = local_6c;
    local_8c = local_70;
    local_90 = local_74;
    local_94 = local_78;
    local_98 = local_80;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)msgsnd)(s1, s8, 20); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_20;
    goto __jz_alloc_msg_process0x138;

__jz_alloc_msg_process0x2e8:
    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_VbmV2P)(v0); /* jalr target resolved by relocation */

    /* fragment 37: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 22848);
    gp = local_20;
    local_70 = v0;
    v1 = v1 + 1;
    *(uint32_t *)((char *)s2 + 22848) = v1;
    local_80 = 0;
    a0 = local_a4;

    /* fragment 38: Branch */
    v1 = 0;
    goto __jz_alloc_msg_process0x324;

__jz_alloc_msg_process0x318:
    /* fragment 39: Arithmetic */
    v1 = v1 + 1;

    /* fragment 40: Branch */
    if (v1 == s0) { goto __jz_alloc_msg_process0x1a8; }

__jz_alloc_msg_process0x324:
    /* fragment 41: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 42: Branch */
    a0 = a0 + 8;
    if (a1 != 0) { goto __jz_alloc_msg_process0x318; }

    /* fragment 43: StackAccess */
    a0 = local_a4;
    v1 = v1 << 3;
    v1 = a0 + v1;
    a0 = local_7c;
    *(uint32_t *)((char *)v1 + 4) = v0;

    /* fragment 44: Branch */
    *(uint32_t *)((char *)v1 + 0) = a0;
    goto __jz_alloc_msg_process0x1a8;

__jz_alloc_msg_process0x34c:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_VbmP2V)(local_70); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_VbmFree)(v0); /* jalr target resolved by relocation */

    /* fragment 47: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 22848);
    gp = local_20;
    a1 = local_70;
    v0 = v0 - 1;
    *(uint32_t *)((char *)s2 + 22848) = v0;
    local_80 = 0;
    v1 = local_ac;

    /* fragment 48: Branch */
    v0 = 0;
    goto __jz_alloc_msg_process0x394;

__jz_alloc_msg_process0x388:
    /* fragment 49: Arithmetic */
    v0 = v0 + 1;

    /* fragment 50: Branch */
    if (v0 == s0) { goto __jz_alloc_msg_process0x1a8; }

__jz_alloc_msg_process0x394:
    /* fragment 51: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 52: Branch */
    v1 = v1 + 8;
    if (a0 != a1) { goto __jz_alloc_msg_process0x388; }

    /* fragment 53: StackAccess */
    v1 = local_a4;
    v0 = v0 << 3;
    v0 = v1 + v0;
    *(uint32_t *)((char *)v0 + 0) = 0;

    /* fragment 54: Branch */
    *(uint32_t *)((char *)v0 + 4) = 0;
    goto __jz_alloc_msg_process0x1a8;

__jz_alloc_msg_process0x3b8:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)msgget)(s0 | 22136, 948); /* jalr target resolved by relocation */

    /* fragment 56: Arithmetic */
    s1 = v0;

    /* fragment 57: Branch */
    gp = local_20;
    if (v0 >= 0) { goto __jz_alloc_msg_process0x8c; }

    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: StackAccess */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 1036;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 600;
    local_18 = v1;

    /* fragment 60: Branch */
    v1 = 780;
    goto __jz_alloc_msg_process0x438;

__jz_alloc_msg_process0x408:
    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 1036;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 600;
    local_18 = v1;
    v1 = 787;

__jz_alloc_msg_process0x438:
    /* fragment 63: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 64: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 65: Arithmetic */
    v0 = 0;

    /* fragment 66: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
