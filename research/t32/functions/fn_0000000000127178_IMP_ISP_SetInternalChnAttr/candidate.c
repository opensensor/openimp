
int64_t IMP_ISP_SetInternalChnAttr(uint32_t a0, uintptr_t a1)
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
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xe2928;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_40 = s2;
    s2 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_4c = ra;
    local_48 = s4;
    local_44 = s3;
    local_3c = s1;
    local_38 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 == 0) { goto IMP_ISP_SetInternalChnAttr0x3d0; }

    /* fragment 3: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_SetInternalChnAttr0x324; }

    /* fragment 4: Arithmetic */
    a0 = a0 < 4;

    /* fragment 5: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (a0 == 0) { goto IMP_ISP_SetInternalChnAttr0x1c8; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_SetInternalChnAttr0x10c; }

IMP_ISP_SetInternalChnAttr0x5c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 36), 3221487616 + 21551, s0); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    s0 = v0;

    /* fragment 10: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetInternalChnAttr0x274; }

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_12) { goto IMP_ISP_SetInternalChnAttr0xb4; }

    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 14: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_SetInternalChnAttr0xb4; }

    /* fragment 15: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 19916); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_SetInternalChnAttr0xd8; }

IMP_ISP_SetInternalChnAttr0xb4:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = s0;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetInternalChnAttr0xd8:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: Arithmetic */
    v0 = s0;

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetInternalChnAttr0x10c:
    /* fragment 24: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_30;
    s3 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s3) + 4)) - 68, s4 - 19916, 64); /* jalr target resolved by relocation */

    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 27: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_SetInternalChnAttr0x5c; }

    /* fragment 28: CallSetup */
    s3 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3 - 68, s4 - 19916); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetInternalChnAttr0x5c; }

    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(24); /* jalr target resolved by relocation */

    /* fragment 31: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s3 + -4) = v0;

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1272f4:	8a080003 	lwl	t0,3(s0) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1272f8:	8a070007 	lwl	a3,7(s0) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1272fc:	8a06000b 	lwl	a2,11(s0) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 127300:	8a05000f 	lwl	a1,15(s0) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 127304:	8a040013 	lwl	a0,19(s0) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 127308:	8a030017 	lwl	v1,23(s0) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12730c:	9a080000 	lwr	t0,0(s0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 127310:	9a070004 	lwr	a3,4(s0) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 127314:	9a060008 	lwr	a2,8(s0) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 127318:	9a05000c 	lwr	a1,12(s0) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12731c:	9a040010 	lwr	a0,16(s0) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 127320:	9a030014 	lwr	v1,20(s0) */

    /* fragment 44: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = t0;
    *(uint32_t *)((char *)v0 + 4) = a3;
    *(uint32_t *)((char *)v0 + 8) = a2;
    *(uint32_t *)((char *)v0 + 12) = a1;
    *(uint32_t *)((char *)v0 + 16) = a0;

    /* fragment 45: Branch */
    *(uint32_t *)((char *)v0 + 20) = v1;
    goto IMP_ISP_SetInternalChnAttr0x5c;

IMP_ISP_SetInternalChnAttr0x1c8:
    /* fragment 46: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5209;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19916;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    s0 = -4084;
    goto IMP_ISP_SetInternalChnAttr0xb4;

IMP_ISP_SetInternalChnAttr0x274:
    /* fragment 51: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5212;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19916;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28764;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 55: Branch */
    s0 = -4095;
    goto IMP_ISP_SetInternalChnAttr0xb4;

IMP_ISP_SetInternalChnAttr0x324:
    /* fragment 56: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5209;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19916;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    s0 = -4087;
    goto IMP_ISP_SetInternalChnAttr0xb4;

IMP_ISP_SetInternalChnAttr0x3d0:
    /* fragment 61: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5209;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19916;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    s0 = -4088;
    goto IMP_ISP_SetInternalChnAttr0xb4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
