
int64_t __jz_inputJpege_msg_process(void)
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
    uint32_t local_40 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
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
    gp = gp - 19852;
    gp = gp + t9;
    s0 = 305463296;
    local_20 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)msgget)(305463296 + 17989, 436); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_20;
    if (v0 < 0) { goto __jz_inputJpege_msg_process0x2b8; }

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)msgctl)(v0, 0, 0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)msgget)(s0 | 17989, 948); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s0 = v0;

    /* fragment 5: Branch */
    gp = local_20;
    if (v0 < 0) { goto __jz_inputJpege_msg_process0x22c; }

__jz_inputJpege_msg_process0x8c:
    /* fragment 6: CallSetup */
    t1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32716)) + -712);
    t0 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 712) + 4);
    local_38 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 712) + 16);
    local_28 = t1;
    local_2c = t0;
    local_30 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 712) + 8);
    local_34 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 712) + 12);
    local_3c = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 712) + 20);
    local_40 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 712) + 24);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)prctl)(15, &local_28, *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 712) + 12), *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32716)) - 712) + 8)); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_20;
    s1 = (uintptr_t)&local_68;
    s3 = (uintptr_t)&local_80;
    s4 = *(uint32_t *)((char *)gp + -32716);
    s7 = *(uint32_t *)((char *)gp + -32716);
    s6 = *(uint32_t *)((char *)gp + -32716);
    s5 = *(uint32_t *)((char *)gp + -32716);
    v0 = s4 - 1680;
    s7 = s7 - 672;
    s6 = s6 - 1628;
    s5 = s5 - 744;
    s8 = 1078;
    local_88 = v0;

    /* fragment 8: Branch */
    s2 = 5;
    goto __jz_inputJpege_msg_process0x150;

__jz_inputJpege_msg_process0x118:
    /* fragment 9: CallSetup */
    v0 = 1;
    local_84 = v0;

__jz_inputJpege_msg_process0x120:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)msgsnd)(s0, s1, 28, 0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(5000); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_20;

__jz_inputJpege_msg_process0x150:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_20;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)msgrcv)(s0, s1, 28, 6); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_VbmP2V)(local_78); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_20;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_VbmP2V)(local_7c); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_20;
    local_10 = local_74;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_InputJpege)(s4, v0, local_6c, local_70); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_20;
    if (v0 >= 0) { goto __jz_inputJpege_msg_process0x118; }

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_88); /* jalr target resolved by relocation */

    /* fragment 22: StackAccess */
    gp = local_20;

    /* fragment 23: Branch */
    local_84 = 0;
    goto __jz_inputJpege_msg_process0x120;

__jz_inputJpege_msg_process0x22c:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 1036;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 672;
    local_18 = v1;
    v1 = 1063;

__jz_inputJpege_msg_process0x25c:
    /* fragment 26: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: Arithmetic */
    v0 = 0;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

__jz_inputJpege_msg_process0x2b8:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)msgget)(s0 | 17989, 948); /* jalr target resolved by relocation */

    /* fragment 31: Arithmetic */
    s0 = v0;

    /* fragment 32: Branch */
    gp = local_20;
    if (v0 >= 0) { goto __jz_inputJpege_msg_process0x8c; }

    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 34: StackAccess */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 1036;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 672;
    local_18 = v1;

    /* fragment 35: Branch */
    v1 = 1056;
    goto __jz_inputJpege_msg_process0x25c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
