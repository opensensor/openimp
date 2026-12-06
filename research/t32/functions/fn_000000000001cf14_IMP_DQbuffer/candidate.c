
int32_t IMP_DQbuffer(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    char local_38[96];
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c4 = 0;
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
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ecb8c;

    /* fragment 1: StackAccess */
    local_a0 = s2;
    s2 = *(uint32_t *)((char *)gp + -32720);
    local_30 = gp;
    local_a8 = s4;
    local_a4 = s3;
    local_98 = s0;
    local_bc = ra;
    local_b8 = s8;
    local_b4 = s7;
    local_b0 = s6;
    local_ac = s5;
    local_9c = s1;
    s4 = a0;
    local_c4 = a1;
    s3 = a2;
    s0 = 257;

    /* fragment 2: Branch */
    s2 = s2 + 20408;
    goto IMP_DQbuffer0x6c;

IMP_DQbuffer0x58:
    /* fragment 3: Branch */
    if (s0 == 0) { goto IMP_DQbuffer0x278; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(10000); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_30;

IMP_DQbuffer0x6c:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(s2, 2); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_30;
    s1 = v0;
    s0 = s0 - 1;

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32404);
    if (v0 < 0) { goto IMP_DQbuffer0x58; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(v0, &local_c4, 4); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    s0 = v0;
    v0 = 4;

    /* fragment 11: Branch */
    gp = local_30;
    if (s0 != v0) { goto IMP_DQbuffer0x3ac; }

    /* fragment 12: CallSetup */
    s0 = (uintptr_t)&local_38;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_38, 0, 96); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(s1, local_c4, s0); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    v1 = -2;

    /* fragment 15: Branch */
    gp = local_30;
    if (v0 == v1) { goto IMP_DQbuffer0x304; }

    /* fragment 16: StackAccess */
    v0 = local_70;

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30400);
    if (v0 == 0) { goto IMP_DQbuffer0x108; }

    /* fragment 18: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -32720);
    if (s3 != 0) { goto IMP_DQbuffer0x144; }

IMP_DQbuffer0x104:
    /* fragment 19: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30400);

IMP_DQbuffer0x108:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s1); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    v0 = 0;

IMP_DQbuffer0x114:
    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DQbuffer0x144:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(a0 + 20496, 18); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    s2 = v0;

    /* fragment 25: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_DQbuffer0x36c; }

    /* fragment 26: CallSetup */
    s6 = local_6c;
    s0 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: Arithmetic */
    a1 = v0;

    /* fragment 28: StackAccess */
    gp = local_30;
    v0 = local_c4;
    local_24 = s6;
    s3 = *(uint32_t *)((char *)gp + -32720);
    local_20 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32720);
    s8 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 + 20508;
    local_1c = v0;
    s3 = s3 + 23124;
    v0 = 264;
    s5 = s5 + 19848;
    local_14 = v0;
    a3 = s8 + 19788;
    a2 = 2;
    a0 = 4;
    local_28 = s0;
    local_18 = s3;

    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, s0, 3, 1); /* jalr target resolved by relocation */

    /* fragment 31: Arithmetic */
    s7 = -1;

    /* fragment 32: StackAccess */
    gp = local_30;

    /* fragment 33: Branch */
    s6 = v0;
    if (v0 == s7) { goto IMP_DQbuffer0x4ac; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)open)(s4, 274, 436); /* jalr target resolved by relocation */

    /* fragment 35: Arithmetic */
    s4 = v0;

    /* fragment 36: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_DQbuffer0x4d0; }

    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(v0, s6, s0); /* jalr target resolved by relocation */

    /* fragment 38: Branch */
    gp = local_30;
    if (s0 != v0) { goto IMP_DQbuffer0x464; }

    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(s6, s0); /* jalr target resolved by relocation */

    /* fragment 40: Branch */
    gp = local_30;
    if (v0 == s7) { goto IMP_DQbuffer0x410; }

IMP_DQbuffer0x254:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s2); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s4); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    gp = local_30;
    goto IMP_DQbuffer0x104;

IMP_DQbuffer0x278:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20572;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 23124;
    local_14 = 234;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 46: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 47: Arithmetic */
    v0 = -1;

    /* fragment 48: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DQbuffer0x304:
    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    gp = local_30;
    a0 = local_c4;
    a2 = 2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 23124;
    local_20 = v1;
    local_18 = v1;
    v1 = 246;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 20456;
    v1 = v1 + 19848;
    local_1c = a0;
    local_10 = v1;
    a3 = a3 + 19788;
    a1 = v0;

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;

IMP_DQbuffer0x36c:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s1); /* jalr target resolved by relocation */

    /* fragment 54: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 55: Arithmetic */
    v0 = -1;

    /* fragment 56: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DQbuffer0x3ac:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20428;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 23124;
    local_14 = 239;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    gp = local_30;
    goto IMP_DQbuffer0x36c;

IMP_DQbuffer0x410:
    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    local_24 = 286;
    local_14 = 286;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20540;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s8 + 19788); /* jalr target resolved by relocation */

    /* fragment 62: Branch */
    gp = local_30;
    goto IMP_DQbuffer0x254;

IMP_DQbuffer0x464:
    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32720)) + 20524); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s1); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s2); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s4); /* jalr target resolved by relocation */

    /* fragment 67: Branch */
    v0 = -1;
    goto IMP_DQbuffer0x114;

IMP_DQbuffer0x4ac:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)perror)((*(uint32_t *)((char *)(gp) + -32720)) + 31508); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s1); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;

IMP_DQbuffer0x4d0:
    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s2); /* jalr target resolved by relocation */

    /* fragment 72: Branch */
    v0 = -1;
    goto IMP_DQbuffer0x114;

    return (int32_t)v0;
}
