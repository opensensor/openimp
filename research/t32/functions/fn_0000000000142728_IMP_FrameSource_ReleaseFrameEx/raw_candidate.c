
int64_t IMP_FrameSource_ReleaseFrameEx(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xc7378;

    /* fragment 1: StackAccess */
    local_30 = gp;
    local_38 = s0;
    local_44 = ra;
    local_40 = s2;
    local_3c = s1;

    /* fragment 2: Branch */
    s0 = a0;
    if (v0 == 0) { goto IMP_FrameSource_ReleaseFrameEx0x20c; }

    /* fragment 3: Branch */
    s2 = a1;
    if (a1 == 0) { goto IMP_FrameSource_ReleaseFrameEx0x370; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -31684);
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 5: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -26916);
    if (v0 == 0) { goto IMP_FrameSource_ReleaseFrameEx0xbc; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_FrameSource_ReleaseFrameEx0x448; }

    /* fragment 8: Arithmetic */
    v1 = s0 << 2;
    a0 = s0 << 4;
    v1 = v1 + a0;
    v1 = v1 - s0;
    v1 = v1 << 6;
    s1 = v0 + v1;

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 52);

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_FrameSource_ReleaseFrameEx0x27c; }

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 4);

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32152);
    if (s0 != v0) { goto IMP_FrameSource_ReleaseFrameEx0x190; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByPaddr)(*(uint32_t *)((char *)(s2) + 24)); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_ReleaseFrameEx0x3dc; }

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 1024);
    a0 = *(uint32_t *)((char *)s1 + 1028);
    v1 = v0 + 1;
    v0 = v1 < v0;
    v0 = v0 + a0;
    *(uint32_t *)((char *)s1 + 1024) = v1;

    /* fragment 16: Branch */
    *(uint32_t *)((char *)s1 + 1028) = v0;
    goto IMP_FrameSource_ReleaseFrameEx0x114;

IMP_FrameSource_ReleaseFrameEx0xbc:
    /* fragment 17: CallSetup */
    s2 = (a0 << 3) + (a0 << 5) << 3;
    s2 = s2 - (a0 << 3) + (a0 << 5);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 0), 3221487616 + 17413, s1 + (((a0 << 3) + (a0 << 5) << 3) - (a0 << 3) + (a0 << 5) + 136)); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_ReleaseFrameEx0x2e4; }

    /* fragment 19: CallSetup */
    v0 = s1 + s2;
    v1 = *(uint32_t *)((char *)v0 + 32);
    a1 = *(uint32_t *)((char *)v0 + 36);
    a0 = v1 + 1;
    v1 = a0 < v1;
    v1 = v1 + a1;
    *(uint32_t *)((char *)v0 + 32) = a0;
    *(uint32_t *)((char *)v0 + 36) = v1;

IMP_FrameSource_ReleaseFrameEx0x114:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_30;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5316;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5316;
    local_14 = 3393;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16652;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(2, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 22: Arithmetic */
    v0 = 0;

IMP_FrameSource_ReleaseFrameEx0x178:
    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_ReleaseFrameEx0x190:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: StackAccess */
    gp = local_30;
    a0 = *(uint32_t *)((char *)s2 + 4);
    a1 = *(uint32_t *)((char *)s2 + 24);
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_28 = a0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5316;
    local_20 = v1;
    local_18 = v1;
    v1 = 3377;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 10048;
    v1 = v1 - 16220;
    local_2c = a1;
    local_1c = a0;
    a1 = v0;
    local_24 = s0;
    local_10 = v1;
    a3 = a3 - 16296;
    a2 = 2;

    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 27: Arithmetic */
    v0 = 2147549184;

    /* fragment 28: Branch */
    v0 = v0 + 64;
    goto IMP_FrameSource_ReleaseFrameEx0x178;

IMP_FrameSource_ReleaseFrameEx0x20c:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_30;
    a1 = 3342;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5316;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 10212;
    v1 = v1 - 16220;
    local_1c = a0;
    local_14 = a1;
    local_28 = s0;
    a1 = v0;
    local_10 = v1;
    a3 = a3 - 16296;
    a2 = 2;

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 32: Arithmetic */
    v0 = 2147549184;

    /* fragment 33: Branch */
    v0 = v0 + 1;
    goto IMP_FrameSource_ReleaseFrameEx0x178;

IMP_FrameSource_ReleaseFrameEx0x27c:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    local_24 = 3364;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5316;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5316;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 10524;
    local_14 = 3364;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 36: Arithmetic */
    v0 = 2147549184;

    /* fragment 37: Branch */
    v0 = v0 + 64;
    goto IMP_FrameSource_ReleaseFrameEx0x178;

IMP_FrameSource_ReleaseFrameEx0x2e4:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 41: StackAccess */
    gp = local_30;
    local_28 = v0;
    a0 = 3388;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 9984;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5316;
    v0 = v0 - 16220;
    local_24 = a0;
    local_14 = a0;
    local_10 = v0;
    local_20 = v1;
    local_18 = v1;
    a3 = a3 - 16296;
    a2 = 2;
    a1 = s0;

    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    v0 = -1;
    goto IMP_FrameSource_ReleaseFrameEx0x178;

IMP_FrameSource_ReleaseFrameEx0x370:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    local_24 = 3347;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5316;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5316;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 10180;
    local_14 = 3347;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 46: Arithmetic */
    v0 = 2147549184;

    /* fragment 47: Branch */
    v0 = v0 + 16;
    goto IMP_FrameSource_ReleaseFrameEx0x178;

IMP_FrameSource_ReleaseFrameEx0x3dc:
    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    a1 = 3371;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5316;
    local_20 = v1;
    a0 = a0 - 10084;

IMP_FrameSource_ReleaseFrameEx0x40c:
    /* fragment 50: CallSetup */
    local_18 = v1;
    local_1c = a0;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 51: Arithmetic */
    v0 = 2147549184;

    /* fragment 52: Branch */
    v0 = v0 + 8;
    goto IMP_FrameSource_ReleaseFrameEx0x178;

IMP_FrameSource_ReleaseFrameEx0x448:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 54: StackAccess */
    gp = local_30;
    a1 = 3358;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5316;
    local_20 = v1;

    /* fragment 55: Branch */
    a0 = a0 - 10152;
    goto IMP_FrameSource_ReleaseFrameEx0x40c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
