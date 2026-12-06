
int32_t IMP_FrameSource_SnapRaw_End(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xf4df0;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_48 = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_64 = ra;
    local_60 = s6;
    local_5c = s5;
    local_58 = s4;
    local_54 = s3;
    local_50 = s2;
    local_4c = s1;

    /* fragment 2: Branch */
    s3 = *(uint32_t *)((char *)(gp) + -30820);
    if (s0 == 0) { goto IMP_FrameSource_SnapRaw_End0x2e8; }

    /* fragment 3: CallSetup */
    local_38 = *(uint32_t *)((char *)(s3) + 0);
    local_3c = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21647, &local_38); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s5 = v0;

    /* fragment 5: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_SnapRaw_End0x250; }

    /* fragment 6: MemoryAccess */
    s2 = *(uint32_t *)((char *)s0 + 684);

    /* fragment 7: Branch */
    if (s2 != 0) { goto IMP_FrameSource_SnapRaw_End0x180; }

    /* fragment 8: Arithmetic */
    s2 = 1;

IMP_FrameSource_SnapRaw_End0x88:
    /* fragment 9: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -30820);
    s0 = 0;
    s4 = 1;

    /* fragment 10: Branch */
    s6 = (uintptr_t)&local_40;
    goto IMP_FrameSource_SnapRaw_End0xac;

IMP_FrameSource_SnapRaw_End0x9c:
    /* fragment 11: Arithmetic */
    s0 = s0 + 1;
    v1 = s0 < s2;

    /* fragment 12: Branch */
    if (v1 == 0) { goto IMP_FrameSource_SnapRaw_End0x188; }

IMP_FrameSource_SnapRaw_End0xac:
    /* fragment 13: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 88);

    /* fragment 14: Branch */
    s1 = s1 + 4;
    if (v1 != s4) { goto IMP_FrameSource_SnapRaw_End0x9c; }

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_Tuning_GetModuleControl)(s0, s6); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    gp = local_30;
    a0 = s0;
    a1 = s6;

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30728);
    if (v0 != 0) { goto IMP_FrameSource_SnapRaw_End0x218; }

    /* fragment 18: CallSetup */
    local_40 = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_Tuning_SetModuleControl)(a0); /* jalr target resolved by relocation */

    /* fragment 19: Arithmetic */
    s5 = v0;

    /* fragment 20: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_FrameSource_SnapRaw_End0x9c; }

    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_30;
    local_20 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 27000;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 16496;
    local_18 = v1;
    v1 = 756;

IMP_FrameSource_SnapRaw_End0x12c:
    /* fragment 23: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 32536); /* jalr target resolved by relocation */

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: Arithmetic */
    v0 = -1;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_SnapRaw_End0x180:
    /* fragment 27: Branch */
    if (s2 > 0) { goto IMP_FrameSource_SnapRaw_End0x88; }

IMP_FrameSource_SnapRaw_End0x188:
    /* fragment 28: Arithmetic */
    s1 = s3 + 24;
    s0 = 0;
    s2 = 1;

    /* fragment 29: Branch */
    s4 = 16;
    goto IMP_FrameSource_SnapRaw_End0x1a8;

IMP_FrameSource_SnapRaw_End0x19c:
    /* fragment 30: Arithmetic */
    s0 = s0 + 1;

    /* fragment 31: Branch */
    s1 = s1 + 4;
    if (s0 == s4) { goto IMP_FrameSource_SnapRaw_End0x1d8; }

IMP_FrameSource_SnapRaw_End0x1a8:
    /* fragment 32: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32328);
    if (v1 != s2) { goto IMP_FrameSource_SnapRaw_End0x19c; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_StartRecvPic)(s0); /* jalr target resolved by relocation */

    /* fragment 35: Arithmetic */
    s5 = v0;

    /* fragment 36: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_SnapRaw_End0x2b0; }

    /* fragment 37: Arithmetic */
    s0 = s0 + 1;

    /* fragment 38: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = 0;

    /* fragment 39: Branch */
    s1 = s1 + 4;
    if (s0 != s4) { goto IMP_FrameSource_SnapRaw_End0x1a8; }

IMP_FrameSource_SnapRaw_End0x1d8:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 26820, *(uint32_t *)((char *)(s3) + 16)); /* jalr target resolved by relocation */

    /* fragment 41: Arithmetic */
    v0 = s5;

IMP_FrameSource_SnapRaw_End0x1f0:
    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_SnapRaw_End0x218:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: StackAccess */
    gp = local_30;
    local_20 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 27056;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 16496;
    local_18 = v1;

    /* fragment 45: Branch */
    v1 = 750;
    goto IMP_FrameSource_SnapRaw_End0x12c;

IMP_FrameSource_SnapRaw_End0x250:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 26944;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 16496;
    local_14 = 738;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 32536); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    v0 = s5;
    goto IMP_FrameSource_SnapRaw_End0x1f0;

IMP_FrameSource_SnapRaw_End0x2b0:
    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    gp = local_30;
    local_20 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 26860;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 16496;
    local_18 = v1;

    /* fragment 51: Branch */
    v1 = 768;
    goto IMP_FrameSource_SnapRaw_End0x12c;

IMP_FrameSource_SnapRaw_End0x2e8:
    /* fragment 52: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 731;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16496;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 56: Branch */
    v0 = -4088;
    goto IMP_FrameSource_SnapRaw_End0x1f0;

    return (int32_t)v0;
}
