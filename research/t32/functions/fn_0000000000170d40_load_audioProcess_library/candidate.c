
int32_t load_audioProcess_library(uintptr_t a0, uint32_t a1, uint32_t a2, uintptr_t a3)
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
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x98d60;

    /* fragment 1: Branch */
    if (a0 == 0) { goto load_audioProcess_library0x500; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: StackAccess */
    local_28 = gp;
    local_48 = s2;
    local_64 = ra;
    local_60 = s8;
    local_5c = s7;
    local_58 = s6;
    local_54 = s5;
    local_50 = s4;
    local_4c = s3;
    local_44 = s1;
    local_40 = s0;

    /* fragment 4: Branch */
    s2 = a2;
    if (a2 == 0) { goto load_audioProcess_library0x344; }

    /* fragment 5: Branch */
    s6 = a1;
    if (a1 <= 0) { goto load_audioProcess_library0x344; }

    /* fragment 6: Arithmetic */
    s3 = a0;

    /* fragment 7: Branch */
    s4 = a3;
    if (a3 == 0) { goto load_audioProcess_library0x1d8; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(a3); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s2); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    s5 = (s5 + v0) + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)((s5 + v0) + 2, 1); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    s0 = v0;

    /* fragment 12: Branch */
    gp = local_28;
    if (v0 == 0) { goto load_audioProcess_library0x49c; }

    /* fragment 13: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 0);

    /* fragment 14: Branch */
    s8 = 47;
    if (v0 == 0) { goto load_audioProcess_library0x1c8; }

    /* fragment 15: MemoryAccess */
    s7 = *(uint32_t *)((char *)gp + -32604);

    /* fragment 16: Branch */
    s7 = s7 + 2944;
    goto load_audioProcess_library0x130;

load_audioProcess_library0xc0:
    /* fragment 17: CallSetup */
    s4 = v0 + 1;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)a1, a2); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    *(uint8_t *)((char *)(s0 + v0) + 0) = s8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcpy)(s0 + (v0 + 1), s2); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    t9 = s7;
    v0 = (uintptr_t)file_is_exist(s0);

    /* fragment 21: StackAccess */
    gp = local_28;
    a2 = s5;
    a1 = 0;
    a0 = s0;

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (v0 == 0) { goto load_audioProcess_library0x408; }

    /* fragment 23: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 24: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 1);

    /* fragment 25: Branch */
    gp = local_28;
    if (v0 == 0) { goto load_audioProcess_library0x1c8; }

load_audioProcess_library0x130:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strchr)(s4, 58); /* jalr target resolved by relocation */

    /* fragment 27: StackAccess */
    gp = local_28;
    a1 = s4;
    a0 = s0;
    s1 = v0;
    a2 = v0 - s4;

    /* fragment 28: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (v0 != 0) { goto load_audioProcess_library0xc0; }

    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s4); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)s0, (void *)(uintptr_t)s4, v0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    *(uint8_t *)((char *)(s0 + v0) + 0) = 47;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcpy)(s0 + (v0 + 1), s2); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    t9 = s7;
    v0 = (uintptr_t)file_is_exist(s0);

    /* fragment 34: Branch */
    gp = local_28;
    if (v0 == 0) { goto load_audioProcess_library0x408; }

load_audioProcess_library0x1c8:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_28;

load_audioProcess_library0x1d8:
    /* fragment 37: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32604);
    s4 = 0;
    s7 = *(uint32_t *)((char *)gp + -32604);
    local_30 = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 + 21436;
    local_3c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 + 21568;
    local_34 = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 + 21204;

    /* fragment 38: Branch */
    local_38 = v0;
    goto load_audioProcess_library0x248;

load_audioProcess_library0x210:
    /* fragment 39: CallSetup */
    t9 = local_30 + 3116;
    v0 = (uintptr_t)open_shared_library(s0);

    /* fragment 40: CallSetup */
    gp = local_28;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    gp = local_28;
    if (s1 != 0) { goto load_audioProcess_library0x3d4; }

load_audioProcess_library0x23c:
    /* fragment 42: Arithmetic */
    s4 = s4 + 1;

    /* fragment 43: Branch */
    s3 = s3 + 4;
    if (s6 == s4) { goto load_audioProcess_library0x344; }

load_audioProcess_library0x248:
    /* fragment 44: MemoryAccess */
    s8 = *(uint32_t *)((char *)s3 + 0);

    /* fragment 45: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32344);
    if (s8 == 0) { goto load_audioProcess_library0x378; }

    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s8); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_28;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s2); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_28;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)((s1 + v0) + 2, 1); /* jalr target resolved by relocation */

    /* fragment 49: Arithmetic */
    s0 = v0;

    /* fragment 50: Branch */
    gp = local_28;
    if (v0 == 0) { goto load_audioProcess_library0x468; }

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)v0, (void *)(uintptr_t)s8, s1); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_28;
    *(uint8_t *)((char *)(s0 + s1) + 0) = 47;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(s0 + (s1 + 1)), (void *)(uintptr_t)s2, s5 + 1); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    t9 = s7 + 2944;
    v0 = (uintptr_t)file_is_exist(s0);

    /* fragment 54: Branch */
    gp = local_28;
    if (v0 == 0) { goto load_audioProcess_library0x210; }

    /* fragment 55: CallSetup */
    s4 = s4 + 1;
    s3 = s3 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_28;
    local_1c = local_3c;
    local_18 = local_34;
    local_14 = 128;
    local_10 = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 21156); /* jalr target resolved by relocation */

    /* fragment 57: Branch */
    gp = local_28;
    if (s6 != s4) { goto load_audioProcess_library0x248; }

load_audioProcess_library0x344:
    /* fragment 58: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 59: Arithmetic */
    v0 = 0;

    /* fragment 60: Epilogue */
    /* function epilogue: restore registers and return */

load_audioProcess_library0x378:
    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_28;
    a0 = local_34;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = a0;
    v1 = v1 + 21360;
    local_1c = v1;
    local_18 = a0;
    v1 = 108;

load_audioProcess_library0x3a8:
    /* fragment 63: CallSetup */
    local_14 = v1;
    local_10 = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 21156); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    gp = local_28;
    goto load_audioProcess_library0x23c;

load_audioProcess_library0x3d4:
    /* fragment 65: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 66: Arithmetic */
    v0 = s1;

    /* fragment 67: Epilogue */
    /* function epilogue: restore registers and return */

load_audioProcess_library0x408:
    /* fragment 68: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    t9 = t9 + 3116;
    v0 = (uintptr_t)open_shared_library(s0);

    /* fragment 69: CallSetup */
    gp = local_28;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 70: StackAccess */
    gp = local_28;

    /* fragment 71: Branch */
    v0 = s1;
    if (s1 == 0) { goto load_audioProcess_library0x1d8; }

    /* fragment 72: Epilogue */
    /* function epilogue: restore registers and return */

load_audioProcess_library0x468:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: StackAccess */
    gp = local_28;
    a0 = local_34;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = a0;
    v1 = v1 + 21404;
    local_1c = v1;
    local_18 = a0;

    /* fragment 75: Branch */
    v1 = 119;
    goto load_audioProcess_library0x3a8;

load_audioProcess_library0x49c:
    /* fragment 76: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 21624;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 21624;
    local_14 = 68;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 21332;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 21204;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 21156); /* jalr target resolved by relocation */

    /* fragment 78: Branch */
    gp = local_28;
    goto load_audioProcess_library0x1d8;

load_audioProcess_library0x500:
    /* fragment 79: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 80: Arithmetic */
    v0 = 0;

file_is_exist:
    ;
open_shared_library:
    ;
    return (int32_t)v0;
}
