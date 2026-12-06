
int64_t snap_pic(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_98 = 0;
    uint32_t local_100 = 0;
    uint32_t local_114 = 0;
    uint32_t local_118 = 0;
    uint32_t local_11c = 0;
    uint32_t local_120 = 0;
    uint32_t local_134 = 0;
    uint32_t local_140 = 0;
    uint32_t local_144 = 0;
    uint32_t local_148 = 0;
    uint32_t local_14c = 0;
    uint32_t local_168 = 0;
    uint32_t local_16c = 0;
    uint32_t local_170 = 0;
    uint32_t local_174 = 0;
    uint32_t local_178 = 0;
    uint32_t local_17c = 0;
    uint32_t local_180 = 0;
    uint32_t local_184 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xc2f14;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_28 = gp;
    v0 = *(uint32_t *)((char *)v0 + 21688);
    local_184 = ra;
    local_180 = s4;
    local_17c = s3;
    local_178 = s2;
    local_174 = s1;
    local_170 = s0;

    /* fragment 2: Branch */
    s1 = a1;
    if (v0 == 0) { goto snap_pic0x7b0; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 580);

    /* fragment 4: Branch */
    s0 = a0;
    if (v1 == 0) { goto snap_pic0x7ec; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 1796);

    /* fragment 6: Branch */
    s4 = *(uint32_t *)((char *)(v1) + 4);
    if (v0 == 0) { goto snap_pic0x5c8; }

    /* fragment 7: CallSetup */
    s3 = *(uint32_t *)((char *)v0 + 4);

snap_pic0x58:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s0, (*(uint32_t *)((char *)(gp) + -32696)) - 32076); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    s2 = v0;

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 == 0) { goto snap_pic0x7b8; }

    /* fragment 11: Arithmetic */
    v0 = s1 < 35;

    /* fragment 12: Branch */
    v1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto snap_pic0xa0; }

    /* fragment 13: Arithmetic */
    v0 = s1 << 2;
    v1 = v1 - 6276;
    v0 = v1 + v0;

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + gp;

    /* fragment 15: IndirectTailCall */
    /* unmatched fragment 15 (IndirectTailCall): indirect tail call target register v0 has no known symbol */
    /* asm: 146c24:	00400008 	jr	v0 */
    /* asm: 146c28:	00000000 	nop */

snap_pic0xa0:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 7896;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5468;
    local_14 = 4249;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    v0 = 10;

    /* fragment 19: Branch */
    gp = local_28;
    if (s1 != v0) { goto snap_pic0x280; }

snap_pic0x104:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepth)(0, 1); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    s0 = v0;

    /* fragment 22: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x458; }

    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_GetFrame)(0, &local_16c); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    s0 = v0;

    /* fragment 25: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x3d4; }

    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(*(uint32_t *)((char *)(local_16c) + 28), *(uint32_t *)((char *)(local_16c) + 20), 1, s2); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s2); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_ReleaseFrame)(0, local_16c); /* jalr target resolved by relocation */

    /* fragment 29: Arithmetic */
    s0 = v0;

    /* fragment 30: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x510; }

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepth)(0, 0); /* jalr target resolved by relocation */

    /* fragment 32: Arithmetic */
    s0 = v0;

    /* fragment 33: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x6f0; }

    /* fragment 34: Arithmetic */
    v0 = 10;

    /* fragment 35: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29160);
    if (s1 == v0) { goto snap_pic0x244; }

    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_FrameSource_DisableChn)(0); /* jalr target resolved by relocation */

    /* fragment 37: Arithmetic */
    s0 = v0;

    /* fragment 38: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x744; }

    /* fragment 39: Arithmetic */
    v0 = 34;

    /* fragment 40: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31276);
    if (s1 == v0) { goto snap_pic0x664; }

snap_pic0x1d0:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetChnAttr)(0, &local_30); /* jalr target resolved by relocation */

    /* fragment 42: Arithmetic */
    s0 = v0;

    /* fragment 43: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x778; }

    /* fragment 44: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30972);
    if (s3 == 0) { goto snap_pic0x70c; }

    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetChnAttr)(1, &local_98); /* jalr target resolved by relocation */

    /* fragment 46: Arithmetic */
    s0 = v0;

    /* fragment 47: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x794; }

    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tree_funcs_control)(s4, 1); /* jalr target resolved by relocation */

    /* fragment 49: Arithmetic */
    s0 = v0;

    /* fragment 50: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x728; }

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tree_funcs_control)(s3, 1); /* jalr target resolved by relocation */

    /* fragment 52: Arithmetic */
    s0 = v0;

    /* fragment 53: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x69c; }

snap_pic0x244:
    /* fragment 54: Arithmetic */
    v0 = 0;

snap_pic0x248:
    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 56: CallSetup */
    v0 = 1;
    local_11c = v0;
    local_148 = v0;
    local_14c = 0;
    local_120 = 0;
    local_134 = 0;

snap_pic0x280:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tree_funcs_control)(s4, 0); /* jalr target resolved by relocation */

    /* fragment 58: Arithmetic */
    s0 = v0;

    /* fragment 59: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x630; }

    /* fragment 60: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27896);
    if (s3 == 0) { goto snap_pic0x4c0; }

    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tree_funcs_control)(s3, 0); /* jalr target resolved by relocation */

    /* fragment 62: Arithmetic */
    s0 = v0;

    /* fragment 63: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x6b8; }

    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_GetChnAttr)(0, &local_30); /* jalr target resolved by relocation */

    /* fragment 65: Arithmetic */
    s0 = v0;

    /* fragment 66: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x4dc; }

    /* fragment 67: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_GetChnAttr)(1, &local_98); /* jalr target resolved by relocation */

    /* fragment 68: Arithmetic */
    s0 = v0;

    /* fragment 69: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x6d4; }

snap_pic0x2f4:
    /* fragment 70: Arithmetic */
    v0 = 34;

    /* fragment 71: Branch */
    int _bc_s1_71 = s1 == v0;
    v0 = local_70;
    if (_bc_s1_71) { goto snap_pic0x544; }

    /* fragment 72: CallSetup */
    local_140 = v0;
    v0 = local_74;
    local_144 = v0;
    v0 = local_44;
    local_114 = v0;
    v0 = local_48;
    local_118 = v0;

snap_pic0x31c:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetChnAttr)(0, &local_100); /* jalr target resolved by relocation */

    /* fragment 74: Arithmetic */
    s0 = v0;

    /* fragment 75: Branch */
    gp = local_28;
    if (v0 < 0) { goto snap_pic0x48c; }

    /* fragment 76: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_FrameSource_EnableChn)(0); /* jalr target resolved by relocation */

    /* fragment 77: Arithmetic */
    s0 = v0;

    /* fragment 78: Branch */
    gp = local_28;
    if (v0 >= 0) { goto snap_pic0x104; }

    /* fragment 79: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: StackAccess */
    gp = local_28;
    a1 = 4300;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5468;
    local_20 = v1;

    /* fragment 81: Branch */
    a0 = a0 - 8124;
    goto snap_pic0x404;

    /* fragment 82: Arithmetic */
    v0 = 13;

snap_pic0x388:
    /* fragment 83: StackAccess */
    local_11c = v0;
    v0 = 1;
    local_148 = v0;
    local_14c = 0;
    local_120 = 0;

    /* fragment 84: Branch */
    local_134 = 0;
    goto snap_pic0x280;

    /* fragment 85: Branch */
    v0 = 2;
    goto snap_pic0x388;

    /* fragment 86: Branch */
    v0 = 29;
    goto snap_pic0x388;

    /* fragment 87: Arithmetic */
    v0 = 34;

    /* fragment 88: StackAccess */
    local_11c = v0;
    v0 = 1;
    local_148 = v0;

    /* fragment 89: Branch */
    local_14c = 0;
    goto snap_pic0x280;

    /* fragment 90: Branch */
    v0 = 18;
    goto snap_pic0x388;

snap_pic0x3d4:
    /* fragment 91: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 92: CallSetup */
    gp = local_28;
    a1 = 4313;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5468;
    local_20 = v1;
    a0 = a0 - 7688;

snap_pic0x404:
    /* fragment 93: CallSetup */
    local_18 = v1;
    local_1c = a0;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 94: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 95: Arithmetic */
    v0 = s0;

    /* fragment 96: Epilogue */
    /* function epilogue: restore registers and return */

snap_pic0x458:
    /* fragment 97: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: StackAccess */
    gp = local_28;
    a1 = 4307;
    t9 = *(uint32_t *)((char *)gp + -30712);

snap_pic0x470:
    /* fragment 99: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a1;
    v1 = v1 - 5468;
    local_20 = v1;

    /* fragment 100: Branch */
    a0 = a0 - 7736;
    goto snap_pic0x404;

snap_pic0x48c:
    /* fragment 101: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 102: StackAccess */
    gp = local_28;
    a1 = 4295;
    t9 = *(uint32_t *)((char *)gp + -30712);

snap_pic0x4a4:
    /* fragment 103: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a1;
    v1 = v1 - 5468;
    local_20 = v1;

    /* fragment 104: Branch */
    a0 = a0 - 7780;
    goto snap_pic0x404;

snap_pic0x4c0:
    /* fragment 105: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_GetChnAttr)(0, &local_30); /* jalr target resolved by relocation */

    /* fragment 106: Arithmetic */
    s0 = v0;

    /* fragment 107: Branch */
    gp = local_28;
    if (v0 >= 0) { goto snap_pic0x2f4; }

snap_pic0x4dc:
    /* fragment 108: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 109: StackAccess */
    gp = local_28;
    a1 = 4269;
    t9 = *(uint32_t *)((char *)gp + -30712);

snap_pic0x4f4:
    /* fragment 110: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a1;
    v1 = v1 - 5468;
    local_20 = v1;

    /* fragment 111: Branch */
    a0 = a0 - 7868;
    goto snap_pic0x404;

snap_pic0x510:
    /* fragment 112: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 113: StackAccess */
    gp = local_28;
    a1 = 4323;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5468;
    local_20 = v1;

    /* fragment 114: Branch */
    a0 = a0 - 7648;
    goto snap_pic0x404;

snap_pic0x544:
    /* fragment 115: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_SetISPBypass)(0, 0); /* jalr target resolved by relocation */

    /* fragment 116: Branch */
    gp = local_28;
    if (v0 >= 0) { goto snap_pic0x31c; }

    /* fragment 117: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 118: CallSetup */
    gp = local_28;
    a1 = 4283;
    t9 = *(uint32_t *)((char *)gp + -30712);

snap_pic0x574:
    /* fragment 119: CallSetup */
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a1;
    v1 = v1 - 5468;
    local_20 = v1;
    a0 = a0 - 7824;

snap_pic0x58c:
    /* fragment 120: CallSetup */
    local_18 = v1;
    local_1c = a0;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 121: Arithmetic */
    v0 = 2147549184;

    /* fragment 122: Branch */
    v0 = v0 + 8;
    goto snap_pic0x248;

snap_pic0x5c8:
    /* fragment 123: CallSetup */
    s3 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 124: CallSetup */
    gp = local_28;
    local_24 = 4192;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5468;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5468;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 7956;
    local_14 = 4192;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 125: Branch */
    gp = local_28;
    goto snap_pic0x58;

snap_pic0x630:
    /* fragment 126: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 127: StackAccess */
    gp = local_28;
    a1 = 4257;
    t9 = *(uint32_t *)((char *)gp + -30712);

snap_pic0x648:
    /* fragment 128: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a1;
    v1 = v1 - 5468;
    local_20 = v1;

    /* fragment 129: Branch */
    a0 = a0 - 8304;
    goto snap_pic0x404;

snap_pic0x664:
    /* fragment 130: CallSetup */
    local_168 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_SetISPBypass)(0, &local_168); /* jalr target resolved by relocation */

    /* fragment 131: Branch */
    gp = local_28;
    if (v0 >= 0) { goto snap_pic0x1d0; }

    /* fragment 132: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 133: StackAccess */
    gp = local_28;
    a1 = 4344;

    /* fragment 134: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto snap_pic0x574;

snap_pic0x69c:
    /* fragment 135: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 136: StackAccess */
    gp = local_28;
    a1 = 4370;

    /* fragment 137: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto snap_pic0x648;

snap_pic0x6b8:
    /* fragment 138: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 139: StackAccess */
    gp = local_28;
    a1 = 4263;

    /* fragment 140: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto snap_pic0x648;

snap_pic0x6d4:
    /* fragment 141: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 142: StackAccess */
    gp = local_28;
    a1 = 4276;

    /* fragment 143: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto snap_pic0x4f4;

snap_pic0x6f0:
    /* fragment 144: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 145: StackAccess */
    gp = local_28;
    a1 = 4329;

    /* fragment 146: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto snap_pic0x470;

snap_pic0x70c:
    /* fragment 147: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tree_funcs_control)(s4, 1); /* jalr target resolved by relocation */

    /* fragment 148: Arithmetic */
    s0 = v0;

    /* fragment 149: Branch */
    gp = local_28;
    if (v0 >= 0) { goto snap_pic0x244; }

snap_pic0x728:
    /* fragment 150: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 151: StackAccess */
    gp = local_28;
    a1 = 4364;

    /* fragment 152: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto snap_pic0x648;

snap_pic0x744:
    /* fragment 153: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 154: StackAccess */
    gp = local_28;
    a1 = 4336;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5468;
    local_20 = v1;

    /* fragment 155: Branch */
    a0 = a0 - 8080;
    goto snap_pic0x404;

snap_pic0x778:
    /* fragment 156: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 157: StackAccess */
    gp = local_28;
    a1 = 4351;

    /* fragment 158: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto snap_pic0x4a4;

snap_pic0x794:
    /* fragment 159: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 160: StackAccess */
    gp = local_28;
    a1 = 4358;

    /* fragment 161: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto snap_pic0x4a4;

snap_pic0x7b0:
    /* fragment 162: Branch */
    v0 = -1;
    goto snap_pic0x248;

snap_pic0x7b8:
    /* fragment 163: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 164: StackAccess */
    gp = local_28;
    a1 = 4200;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5468;
    local_20 = v1;

    /* fragment 165: Branch */
    a0 = a0 - 7920;
    goto snap_pic0x58c;

snap_pic0x7ec:
    /* fragment 166: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 167: CallSetup */
    gp = local_28;
    local_24 = 4186;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5468;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5468;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 8000;
    local_14 = 4186;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 168: Branch */
    v0 = -1;
    goto snap_pic0x248;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
