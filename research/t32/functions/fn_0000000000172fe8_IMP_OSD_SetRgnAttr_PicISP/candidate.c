
int64_t IMP_OSD_SetRgnAttr_PicISP(uint32_t a0, uint32_t a1, uintptr_t a2)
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
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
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
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp + 27320;
    gp = gp + t9;
    local_48 = gp;
    s5 = a0;
    s8 = a1;
    s7 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getIspOsd)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_48;
    if (v0 == 0) { goto IMP_OSD_SetRgnAttr_PicISP0x7a0; }

    /* fragment 2: Arithmetic */
    s2 = v0;

    /* fragment 3: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 2772);
    v0 = s8 < v0;

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_OSD_SetRgnAttr_PicISP0x360; }

    /* fragment 5: Branch */
    v0 = s5 < 5;
    if (s8 < 0) { goto IMP_OSD_SetRgnAttr_PicISP0x360; }

    /* fragment 6: Branch */
    if (v0 == 0) { goto IMP_OSD_SetRgnAttr_PicISP0x67c; }

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29916);
    if (s7 == 0) { goto IMP_OSD_SetRgnAttr_PicISP0x6bc; }

    /* fragment 8: CallSetup */
    local_50 = 0;
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_64 = 0;
    local_68 = 0;
    local_6c = 0;
    local_70 = 0;
    local_74 = 0;
    local_78 = 0;
    local_7c = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fsgetframeparam)((s5 << 1) + s5, &local_50); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_48;
    if (v0 < 0) { goto IMP_OSD_SetRgnAttr_PicISP0x724; }

    /* fragment 10: MemoryAccess */
    s0 = *(uint16_t *)((char *)s7 + 40);
    s1 = *(uint16_t *)((char *)s7 + 44);
    s4 = local_5c;
    s6 = *(uint16_t *)((char *)s7 + 38);
    v1 = *(uint16_t *)((char *)s7 + 42);
    s3 = s0 + s1;
    v0 = s4 < s3;
    a0 = local_58;

    /* fragment 11: Branch */
    a1 = s6 + v1;
    if (v0 != 0) { goto IMP_OSD_SetRgnAttr_PicISP0x504; }

    /* fragment 12: Arithmetic */
    v0 = a0 < a1;

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_OSD_SetRgnAttr_PicISP0x508; }

    /* fragment 14: Arithmetic */
    s6 = s5 << 2;
    s1 = s5 << 4;
    v0 = s1 - s6;
    s4 = s8 << 2;
    s3 = s8 << 4;
    v0 = v0 - s5;
    s0 = s3 - s4;
    v0 = v0 << 2;
    v1 = s0 << 3;
    v0 = v0 - s5;
    v0 = v0 << 4;
    s0 = v1 - s0;
    s0 = s0 + v0;
    a1 = s2 + s0;

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 48);

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27908);
    if (v0 == 0) { goto IMP_OSD_SetRgnAttr_PicISP0x610; }

    /* fragment 17: CallSetup */
    local_80 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_wait)(s2, a1); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_48;
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    local_80 = (s2 + s0) + 60;
    t9 = t9 + 8512;
    s0 = (*(uint16_t *)((char *)(local_80) + 112)) * (*(uint16_t *)((char *)(local_80) + 104));
    v0 = (uintptr_t)IspOsd_rgnsize(s7, *(uint16_t *)((char *)(local_80) + 104));

    /* fragment 19: Arithmetic */
    a2 = v0;

    /* fragment 20: Branch */
    gp = local_48;
    if (v0 <= 0) { goto IMP_OSD_SetRgnAttr_PicISP0x758; }

    /* fragment 21: MemoryAccess */
    a0 = *(uint32_t *)((char *)s7 + 0);
    v0 = 1;

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 != v0) { goto IMP_OSD_SetRgnAttr_PicISP0x5a0; }

    /* fragment 23: Branch */
    v1 = s3 - s4;
    if (s0 == a2) { goto IMP_OSD_SetRgnAttr_PicISP0x224; }

    /* fragment 24: Branch */
    a1 = a2;
    if (s0 == 0) { goto IMP_OSD_SetRgnAttr_PicISP0x44c; }

    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    gp = local_48;
    local_28 = s8;
    local_24 = s5;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24060;
    local_20 = v1;
    a0 = a0 + 23364;
    local_18 = v1;
    v1 = 484;
    local_1c = a0;
    local_14 = v1;

IMP_OSD_SetRgnAttr_PicISP0x1e8:
    /* fragment 27: CallSetup */
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_48;

IMP_OSD_SetRgnAttr_PicISP0x210:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s2); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    v0 = -1;
    goto IMP_OSD_SetRgnAttr_PicISP0x3cc;

IMP_OSD_SetRgnAttr_PicISP0x224:
    /* fragment 31: Arithmetic */
    v0 = s1 - s6;
    v0 = v0 - s5;
    v0 = v0 << 2;
    a0 = v1 << 3;
    v0 = v0 - s5;
    v1 = a0 - v1;
    v0 = v0 << 4;
    v0 = v1 + v0;
    v0 = s2 + v0;

    /* fragment 32: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 108);

IMP_OSD_SetRgnAttr_PicISP0x24c:
    /* fragment 33: StackAccess */
    v0 = local_80;
    v1 = s7;
    t2 = s7 + 48;

IMP_OSD_SetRgnAttr_PicISP0x258:
    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173240:	88690003 	lwl	t1,3(v1) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173244:	88680007 	lwl	t0,7(v1) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173248:	8865000b 	lwl	a1,11(v1) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17324c:	8864000f 	lwl	a0,15(v1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173250:	98690000 	lwr	t1,0(v1) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173254:	98680004 	lwr	t0,4(v1) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173258:	9864000c 	lwr	a0,12(v1) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17325c:	98650008 	lwr	a1,8(v1) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173260:	a8490003 	swl	t1,3(v0) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173264:	b8490000 	swr	t1,0(v0) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173268:	a8480007 	swl	t0,7(v0) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17326c:	b8480004 	swr	t0,4(v0) */

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173270:	a845000b 	swl	a1,11(v0) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173274:	b8450008 	swr	a1,8(v0) */

    /* fragment 48: Arithmetic */
    v1 = v1 + 16;

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17327c:	a844000f 	swl	a0,15(v0) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173280:	b844000c 	swr	a0,12(v0) */

    /* fragment 51: Branch */
    v0 = v0 + 16;
    if (v1 != t2) { goto IMP_OSD_SetRgnAttr_PicISP0x258; }

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17328c:	88650003 	lwl	a1,3(v1) */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173290:	88640007 	lwl	a0,7(v1) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173294:	98650000 	lwr	a1,0(v1) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 173298:	98640004 	lwr	a0,4(v1) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17329c:	a8450003 	swl	a1,3(v0) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1732a0:	b8450000 	swr	a1,0(v0) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1732a4:	a8440007 	swl	a0,7(v0) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1732a8:	b8440004 	swr	a0,4(v0) */

    /* fragment 60: MemoryAccess */
    a1 = *(uint32_t *)((char *)s7 + 48);

    /* fragment 61: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (a1 == 0) { goto IMP_OSD_SetRgnAttr_PicISP0x4e4; }

    /* fragment 62: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a3, (void *)(uintptr_t)a1, a2); /* jalr target resolved by relocation */

    /* fragment 63: StackAccess */
    gp = local_48;
    a3 = v0;

IMP_OSD_SetRgnAttr_PicISP0x2e0:
    /* fragment 64: Arithmetic */
    v0 = s1 - s6;
    v0 = v0 - s5;
    s3 = s3 - s4;
    v0 = v0 << 2;
    v1 = s3 << 3;
    v0 = v0 - s5;
    s3 = v1 - s3;
    v0 = v0 << 4;
    v0 = s3 + v0;
    v0 = s2 + v0;

    /* fragment 65: MemoryAccess */
    *(uint8_t *)((char *)v0 + 97) = 0;
    *(uint32_t *)((char *)v0 + 108) = a3;
    v1 = *(uint32_t *)((char *)s7 + 0);
    v0 = 1;

    /* fragment 66: Branch */
    if (v1 == v0) { goto IMP_OSD_SetRgnAttr_PicISP0x3fc; }

IMP_OSD_SetRgnAttr_PicISP0x320:
    /* fragment 67: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31980);

IMP_OSD_SetRgnAttr_PicISP0x324:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s2); /* jalr target resolved by relocation */

    /* fragment 69: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 70: Arithmetic */
    v0 = 0;

    /* fragment 71: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_SetRgnAttr_PicISP0x360:
    /* fragment 72: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: StackAccess */
    gp = local_48;
    a0 = *(uint8_t *)((char *)s2 + 2772);
    a1 = 417;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_2c = a0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 24060;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 23008;
    v1 = v1 + 22132;
    local_24 = a1;
    local_1c = a0;
    local_14 = a1;
    local_28 = s8;
    a1 = v0;
    local_10 = v1;
    a3 = a3 + 22080;
    a2 = 2;

    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(5); /* jalr target resolved by relocation */

    /* fragment 75: Arithmetic */
    v0 = 0;

IMP_OSD_SetRgnAttr_PicISP0x3cc:
    /* fragment 76: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_SetRgnAttr_PicISP0x3fc:
    /* fragment 77: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 2768);
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 78: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31980);
    if (v1 == 0) { goto IMP_OSD_SetRgnAttr_PicISP0x324; }

    /* fragment 79: CallSetup */
    s0 = s2 + 24;
    s1 = s2 + 2776;

IMP_OSD_SetRgnAttr_PicISP0x414:
    /* fragment 80: CallSetup */
    s0 = s0 + 688;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)ISPOSD_RmemSetNewAddr)(*(uint32_t *)((char *)(s0) + 0), *(uint32_t *)((char *)(v0) + 8)); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)OsdnotifyIsp)(*(uint32_t *)((char *)(s0) + -688)); /* jalr target resolved by relocation */

    /* fragment 82: StackAccess */
    gp = local_48;

    /* fragment 83: Branch */
    v0 = *(uint32_t *)((char *)(s2) + 2768);
    if (s0 != s1) { goto IMP_OSD_SetRgnAttr_PicISP0x414; }

    /* fragment 84: Branch */
    *(uint32_t *)((char *)v0 + 0) = 0;
    goto IMP_OSD_SetRgnAttr_PicISP0x320;

IMP_OSD_SetRgnAttr_PicISP0x44c:
    /* fragment 85: CallSetup */
    local_84 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)OSD_mem_alloc)(*(uint32_t *)((char *)(s2) + 2768)); /* jalr target resolved by relocation */

    /* fragment 86: Arithmetic */
    a3 = v0;

    /* fragment 87: StackAccess */
    gp = local_48;

    /* fragment 88: Branch */
    a2 = local_84;
    if (v0 != 0) { goto IMP_OSD_SetRgnAttr_PicISP0x24c; }

    /* fragment 89: CallSetup */
    local_80 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 90: StackAccess */
    gp = local_48;
    a2 = local_80;
    a1 = 477;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 24060;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 23312;
    v1 = v1 + 22132;
    local_30 = a2;
    local_24 = a1;
    local_1c = a0;
    local_14 = a1;
    local_2c = s8;
    local_28 = s5;
    local_10 = v1;
    a3 = a3 + 22080;
    a2 = 2;
    a1 = v0;

    /* fragment 91: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 92: Branch */
    gp = local_48;
    goto IMP_OSD_SetRgnAttr_PicISP0x210;

IMP_OSD_SetRgnAttr_PicISP0x4e4:
    /* fragment 93: CallSetup */
    local_80 = a3;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a3, 0, a2); /* jalr target resolved by relocation */

    /* fragment 94: StackAccess */
    gp = local_48;

    /* fragment 95: Branch */
    a3 = local_80;
    goto IMP_OSD_SetRgnAttr_PicISP0x2e0;

IMP_OSD_SetRgnAttr_PicISP0x504:
    /* fragment 96: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

IMP_OSD_SetRgnAttr_PicISP0x508:
    /* fragment 97: CallSetup */
    local_88 = a1;
    local_84 = v1;
    local_80 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0, a1); /* jalr target resolved by relocation */

    /* fragment 98: StackAccess */
    gp = local_48;
    v1 = local_84;
    a3 = 447;
    a2 = *(uint32_t *)((char *)gp + -32696);
    local_38 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = local_80;
    a1 = local_88;
    v1 = v1 + 23144;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a3;
    local_14 = a3;
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a2 = a2 + 24060;
    v1 = v1 + 22132;
    local_40 = a0;
    local_3c = a1;
    local_20 = a2;
    local_18 = a2;
    a1 = v0;
    local_44 = s4;
    local_34 = s6;
    local_30 = s3;
    local_2c = s1;
    local_28 = s0;
    local_10 = v1;
    a3 = a3 + 22080;
    a2 = 2;

    /* fragment 99: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 100: Branch */
    v0 = -1;
    goto IMP_OSD_SetRgnAttr_PicISP0x3cc;

IMP_OSD_SetRgnAttr_PicISP0x5a0:
    /* fragment 101: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 102: StackAccess */
    gp = local_48;
    a0 = *(uint32_t *)((char *)s7 + 0);
    local_28 = s8;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_2c = a0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 24060;
    local_20 = v1;
    local_18 = v1;
    v1 = 489;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 23460;
    v1 = v1 + 22132;
    local_1c = a0;
    local_24 = s5;
    local_10 = v1;
    a3 = a3 + 22080;
    a2 = 2;
    a1 = v0;

    /* fragment 103: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 104: Branch */
    gp = local_48;
    goto IMP_OSD_SetRgnAttr_PicISP0x210;

IMP_OSD_SetRgnAttr_PicISP0x610:
    /* fragment 105: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 106: StackAccess */
    gp = local_48;
    local_28 = s8;
    local_24 = s5;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24060;
    local_20 = v1;
    a0 = a0 + 23228;
    local_18 = v1;
    v1 = 454;
    local_1c = a0;
    local_14 = v1;

IMP_OSD_SetRgnAttr_PicISP0x650:
    /* fragment 107: CallSetup */
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 108: Branch */
    v0 = -1;
    goto IMP_OSD_SetRgnAttr_PicISP0x3cc;

IMP_OSD_SetRgnAttr_PicISP0x67c:
    /* fragment 109: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 110: StackAccess */
    gp = local_48;
    a1 = 421;
    local_28 = s5;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24060;
    a0 = a0 + 23048;
    local_24 = a1;
    local_20 = v1;
    local_1c = a0;
    local_18 = v1;

    /* fragment 111: Branch */
    local_14 = a1;
    goto IMP_OSD_SetRgnAttr_PicISP0x650;

IMP_OSD_SetRgnAttr_PicISP0x6bc:
    /* fragment 112: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 113: CallSetup */
    gp = local_48;
    a1 = 425;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24060;
    local_20 = v1;
    a0 = a0 + 23076;

IMP_OSD_SetRgnAttr_PicISP0x6ec:
    /* fragment 114: CallSetup */
    local_18 = v1;
    local_1c = a0;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 115: Branch */
    v0 = -1;
    goto IMP_OSD_SetRgnAttr_PicISP0x3cc;

IMP_OSD_SetRgnAttr_PicISP0x724:
    /* fragment 116: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 117: StackAccess */
    gp = local_48;
    a1 = 436;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24060;
    local_20 = v1;

    /* fragment 118: Branch */
    a0 = a0 + 23112;
    goto IMP_OSD_SetRgnAttr_PicISP0x6ec;

IMP_OSD_SetRgnAttr_PicISP0x758:
    /* fragment 119: CallSetup */
    local_80 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 120: StackAccess */
    gp = local_48;
    a2 = local_80;
    a1 = 469;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_28 = a2;
    v1 = v1 + 24060;
    a0 = a0 + 23276;
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_24 = a1;
    local_20 = v1;
    local_1c = a0;
    local_18 = v1;

    /* fragment 121: Branch */
    local_14 = a1;
    goto IMP_OSD_SetRgnAttr_PicISP0x1e8;

IMP_OSD_SetRgnAttr_PicISP0x7a0:
    /* fragment 122: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 123: StackAccess */
    gp = local_48;
    a1 = 413;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24060;
    local_20 = v1;

    /* fragment 124: Branch */
    a0 = a0 + 22532;
    goto IMP_OSD_SetRgnAttr_PicISP0x6ec;

IspOsd_rgnsize:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
