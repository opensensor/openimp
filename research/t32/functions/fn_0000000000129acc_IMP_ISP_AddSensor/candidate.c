
int64_t IMP_ISP_AddSensor(uintptr_t a0, uintptr_t a1)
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
    uint32_t local_50 = 0;
    uint32_t local_58 = 0;
    char local_60[880];
    uint32_t local_7c = 0;
    uint32_t local_ac = 0;
    uint32_t local_3b4 = 0;
    uint32_t local_3b8 = 0;
    uint32_t local_3bc = 0;
    uint32_t local_3bd = 0;
    uint32_t local_3be = 0;
    char local_3d0[128];
    uint32_t local_450 = 0;
    uint32_t local_454 = 0;
    uint32_t local_458 = 0;
    uint32_t local_468 = 0;
    uint32_t local_46c = 0;
    uint32_t local_470 = 0;
    uint32_t local_4a0 = 0;
    uint32_t local_4b0 = 0;
    uint32_t local_4b8 = 0;
    uint32_t local_4bc = 0;
    uint32_t local_508 = 0;
    char local_548[64];
    uint32_t local_588 = 0;
    uint32_t local_5c8 = 0;
    uint32_t local_5cc = 0;
    uint32_t local_5d0 = 0;
    uint32_t local_5d4 = 0;
    uint32_t local_5d8 = 0;
    uint32_t local_5dc = 0;
    uint32_t local_5e0 = 0;
    uint32_t local_5e4 = 0;
    uint32_t local_5e8 = 0;
    uint32_t local_5ec = 0;
    uint32_t local_5f0 = 0;
    uint32_t local_5f4 = 0;
    uint32_t local_5f8 = 0;
    uint32_t local_5fc = 0;
    uint32_t local_600 = 0;
    uint32_t local_604 = 0;
    uint32_t local_608 = 0;
    uint32_t local_60c = 0;
    uint32_t local_610 = 0;
    uint32_t local_614 = 0;
    uint32_t local_618 = 0;
    uint32_t local_61c = 0;
    uint32_t local_620 = 0;
    uint32_t local_624 = 0;
    uint32_t local_628 = 0;
    uint32_t local_62c = 0;
    uint32_t local_630 = 0;
    uint32_t local_634 = 0;
    uint32_t local_638 = 0;
    uint32_t local_63c = 0;
    uint32_t local_640 = 0;
    uint32_t local_644 = 0;
    uint32_t local_648 = 0;
    uint32_t local_64c = 0;
    uint32_t local_650 = 0;
    uint32_t local_654 = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xdffd4;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    t9 = *(uint32_t *)((char *)gp + -27872);
    v1 = (uintptr_t)&local_588;
    a2 = 64;
    local_610 = v1;
    local_64c = ra;
    local_58 = gp;
    local_63c = s5;
    local_634 = s3;
    s5 = a0;
    local_630 = s2;
    a0 = v1;
    local_628 = s0;
    local_648 = s8;
    local_644 = s7;
    local_640 = s6;
    local_638 = s4;
    local_62c = s1;
    local_604 = v0;
    s2 = a1;
    a1 = 0;

    /* fragment 2: CallSetup */
    s3 = *(uint32_t *)((char *)(v0) + 21204);
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_58;
    local_5fc = (uintptr_t)&local_548;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_548, 0, 64); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_58;
    local_5e8 = (uintptr_t)&local_3d0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_3d0, 0, 128); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_58;
    local_608 = (uintptr_t)&local_60;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_60, 0, 880); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_58;
    v0 = s5 & 255;
    v1 = v0;
    local_614 = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    s0 = (uintptr_t)&local_508;
    local_3be = v1;
    v0 = v0 - 21468;
    v1 = s0;
    t0 = v0 + 64;

IMP_ISP_AddSensor0xfc:
    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 129bc8:	88470003 	lwl	a3,3(v0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 129bcc:	88460007 	lwl	a2,7(v0) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 129bd0:	8845000b 	lwl	a1,11(v0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 129bd4:	8844000f 	lwl	a0,15(v0) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 129bd8:	98470000 	lwr	a3,0(v0) */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 129bdc:	98460004 	lwr	a2,4(v0) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 129be0:	98450008 	lwr	a1,8(v0) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 129be4:	9844000c 	lwr	a0,12(v0) */

    /* fragment 15: Arithmetic */
    v0 = v0 + 16;

    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 4) = a2;
    *(uint32_t *)((char *)v1 + 8) = a1;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 17: Branch */
    v1 = v1 + 16;
    if (v0 != t0) { goto IMP_ISP_AddSensor0xfc; }

    /* fragment 18: Branch */
    *(uint16_t *)((char *)s2 + 92) = s5;
    if (s3 == 0) { goto IMP_ISP_AddSensor0x2090; }

    /* fragment 19: Arithmetic */
    v0 = s5 < 4;

    /* fragment 20: Branch */
    int _bc_v0_20 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_20) { goto IMP_ISP_AddSensor0x1950; }

    /* fragment 21: StackAccess */
    local_60c = v0;
    v0 = *(uint32_t *)((char *)v0 + 21400);

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_AddSensor0x8fc; }

IMP_ISP_AddSensor0x15c:
    /* fragment 23: Arithmetic */
    v0 = s5 << 2;
    s4 = s3 + v0;

    /* fragment 24: StackAccess */
    local_5ec = v0;
    v0 = *(uint32_t *)((char *)s4 + 40);
    v1 = 2;

    /* fragment 25: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == v1) { goto IMP_ISP_AddSensor0x1288; }

IMP_ISP_AddSensor0x178:
    /* fragment 26: Arithmetic */
    v0 = v0 < 3;

    /* fragment 27: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_ISP_AddSensor0x9c4; }

IMP_ISP_AddSensor0x184:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_AddSensor_Process)(s5); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 2155085824 + 21509, s2); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x1634; }

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 3221487616 + 21705, local_608); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x1a00; }

    /* fragment 33: StackAccess */
    v0 = local_3bc;

    /* fragment 34: Branch */
    int _bc_v0_34 = v0 == 0;
    local_600 = v0;
    if (_bc_v0_34) { goto IMP_ISP_AddSensor0x3e4; }

    /* fragment 35: StackAccess */
    a0 = local_ac;
    v0 = s5 << 4;

    /* fragment 36: Branch */
    local_5f0 = v0;
    if (a0 == 0) { goto IMP_ISP_AddSensor0xa7c; }

    /* fragment 37: StackAccess */
    v1 = local_5ec;
    s7 = (uintptr_t)&local_7c;
    s1 = s0;
    v1 = v1 + v0;
    v0 = v1 << 4;
    v1 = v0 - v1;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + s5;
    v1 = v1 << 2;
    local_5f8 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 952;
    s8 = s3 + v1;
    local_624 = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    local_5f4 = s3;
    local_654 = s2;
    v0 = v0 - 16668;
    local_618 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s0 = 0;
    s3 = s7;
    v0 = v0 + 20540;
    local_61c = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    local_650 = s5;
    s2 = s8;
    v0 = v0 + 32544;

    /* fragment 38: Branch */
    local_620 = v0;
    goto IMP_ISP_AddSensor0x368;

IMP_ISP_AddSensor0x268:
    /* fragment 39: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29724);

IMP_ISP_AddSensor0x26c:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s2, local_5e8, 128); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(local_5f8 + 27384, 18); /* jalr target resolved by relocation */

    /* fragment 42: Arithmetic */
    s6 = v0;

    /* fragment 43: Branch */
    gp = local_58;
    if (v0 < 0) { goto IMP_ISP_AddSensor0x102c; }

    /* fragment 44: CallSetup */
    s4 = *(uint32_t *)((char *)(s3) + 24);
    local_14 = *(uint32_t *)((char *)(s3) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, s4, 3, 1); /* jalr target resolved by relocation */

    /* fragment 45: Arithmetic */
    s7 = -1;

    /* fragment 46: StackAccess */
    gp = local_58;

    /* fragment 47: Branch */
    s8 = v0;
    if (v0 == s7) { goto IMP_ISP_AddSensor0x100c; }

    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)open)(local_5e8, 274, 436); /* jalr target resolved by relocation */

    /* fragment 49: Arithmetic */
    s5 = v0;

    /* fragment 50: Branch */
    gp = local_58;
    if (v0 < 0) { goto IMP_ISP_AddSensor0x151c; }

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(v0, s8, s4); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    gp = local_58;
    if (s4 != v0) { goto IMP_ISP_AddSensor0x1534; }

    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(s8, s4); /* jalr target resolved by relocation */

    /* fragment 54: Branch */
    gp = local_58;
    if (v0 == s7) { goto IMP_ISP_AddSensor0x8a0; }

IMP_ISP_AddSensor0x32c:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s5); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s6); /* jalr target resolved by relocation */

    /* fragment 57: StackAccess */
    gp = local_58;
    a0 = local_ac;

IMP_ISP_AddSensor0x350:
    /* fragment 58: Arithmetic */
    s0 = s0 + 1;
    v0 = s0 < a0;
    s2 = s2 + 128;
    s3 = s3 + 4;

    /* fragment 59: Branch */
    s1 = s1 + 16;
    if (v0 == 0) { goto IMP_ISP_AddSensor0xa70; }

IMP_ISP_AddSensor0x368:
    /* fragment 60: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 0);

    /* fragment 61: Branch */
    if (v0 != 0) { goto IMP_ISP_AddSensor0x350; }

    /* fragment 62: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 0);

    /* fragment 63: Branch */
    int _bc_v0_63 = v0 == 0;
    v0 = local_5f4;
    if (_bc_v0_63) { goto IMP_ISP_AddSensor0x350; }

    /* fragment 64: Arithmetic */
    v1 = 1;

    /* fragment 65: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 66: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (v0 == v1) { goto IMP_ISP_AddSensor0x868; }

    /* fragment 67: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29724);
    if (v0 != 0) { goto IMP_ISP_AddSensor0x26c; }

    /* fragment 68: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -27552);
    local_18 = s1;
    v0 = v0 - 24176;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 24156;

IMP_ISP_AddSensor0x3b4:
    /* fragment 69: CallSetup */
    local_14 = v0;
    local_10 = local_654;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)local_5e8, 128, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) - 24188), (*(uint32_t *)((char *)(gp) + -32696)) - 24124); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x268;

IMP_ISP_AddSensor0x3e4:
    /* fragment 71: StackAccess */
    v1 = local_5ec;
    v0 = s5 << 4;
    local_5f0 = v0;
    v1 = v1 + v0;
    v0 = v1 << 4;
    v1 = v0 - v1;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + s5;
    v1 = v1 << 2;
    local_5f4 = v0;
    s4 = *(uint32_t *)((char *)gp + -32696);
    v0 = *(uint32_t *)((char *)gp + -32696);
    s6 = *(uint32_t *)((char *)gp + -32696);
    s7 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 952;
    s1 = local_5e8;
    s8 = s3 + v1;
    local_650 = s5;
    local_5f8 = v0;
    s5 = s8;
    s4 = s4 - 24176;
    s6 = s6 - 24156;
    s7 = s7 - 24168;
    s8 = s0;

IMP_ISP_AddSensor0x444:
    /* fragment 72: MemoryAccess */
    v0 = *(uint8_t *)((char *)s5 + 0);

    /* fragment 73: Branch */
    int _bc_v0_73 = v0 != 0;
    v0 = local_5fc;
    if (_bc_v0_73) { goto IMP_ISP_AddSensor0x4c8; }

    /* fragment 74: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 0);
    a0 = 1;

    /* fragment 75: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (v0 == a0) { goto IMP_ISP_AddSensor0x1338; }

    /* fragment 76: Branch */
    if (v0 == 0) { goto IMP_ISP_AddSensor0xbb8; }

IMP_ISP_AddSensor0x468:
    /* fragment 77: CallSetup */
    s0 = *(uint32_t *)((char *)gp + -32624);

IMP_ISP_AddSensor0x46c:
    /* fragment 78: CallSetup */
    s0 = s0 + 4432;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_BinCheck_isra_0)(s1); /* jalr target resolved by relocation */

    /* fragment 79: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x884; }

    /* fragment 80: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s1, 0, 128); /* jalr target resolved by relocation */

    /* fragment 81: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 0);
    a0 = 1;

    /* fragment 82: Branch */
    gp = local_58;
    if (v0 == a0) { goto IMP_ISP_AddSensor0x1620; }

    /* fragment 83: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (v0 == 0) { goto IMP_ISP_AddSensor0xc34; }

    /* fragment 84: CallSetup */
    t9 = s0;

IMP_ISP_AddSensor0x4b4:
    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_BinCheck_isra_0)(s1); /* jalr target resolved by relocation */

    /* fragment 86: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x884; }

IMP_ISP_AddSensor0x4c4:
    /* fragment 87: StackAccess */
    v0 = local_5fc;

IMP_ISP_AddSensor0x4c8:
    /* fragment 88: Arithmetic */
    s8 = s8 + 16;

    /* fragment 89: Branch */
    s5 = s5 + 128;
    if (v0 != s8) { goto IMP_ISP_AddSensor0x444; }

    /* fragment 90: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_AddSensor0x4d8:
    /* fragment 91: CallSetup */
    s0 = local_5ec + local_5f0;
    s0 = (s0 << 4) - s0;
    s0 = s0 + s5;
    s0 = s0 << 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s3 + (s0 << 2)) + 1976, 0); /* jalr target resolved by relocation */

    /* fragment 92: CallSetup */
    gp = local_58;
    s0 = s3 + s0;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(local_604) + 21204)) + 5760) = ((*(uint32_t *)((char *)(*(uint32_t *)((char *)(local_604) + 21204)) + 5760)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)JZ_ISP_BinUpdate)(s5, *(uint32_t *)((char *)(s0) + 796), local_600); /* jalr target resolved by relocation */

    /* fragment 93: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x1ac8; }

    /* fragment 94: CallSetup */
    s0 = 3221487616;
    local_4b8 = 0;
    s1 = -1;
    s6 = (uintptr_t)&local_4b8;
    s0 = s0 + 21506;
    s4 = (uintptr_t)&local_4bc;

IMP_ISP_AddSensor0x55c:
    /* fragment 95: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), s0, s6); /* jalr target resolved by relocation */

    /* fragment 96: StackAccess */
    gp = local_58;
    a1 = s4;
    a0 = s2;

    /* fragment 97: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27708);
    if (v0 != 0) { goto IMP_ISP_AddSensor0x5b8; }

    /* fragment 98: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strcmp)(a0); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x5a4; }

    /* fragment 100: StackAccess */
    v0 = local_4b8;
    v0 = v0 + 1;

    /* fragment 101: Branch */
    local_4b8 = v0;
    goto IMP_ISP_AddSensor0x55c;

IMP_ISP_AddSensor0x5a4:
    /* fragment 102: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 103: Arithmetic */
    v0 = s1;
    v0 = v0 + 1;

    /* fragment 104: Branch */
    local_4b8 = v0;
    goto IMP_ISP_AddSensor0x55c;

IMP_ISP_AddSensor0x5b8:
    /* fragment 105: Arithmetic */
    v0 = -1;

    /* fragment 106: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == v0) { goto IMP_ISP_AddSensor0x1e58; }

    /* fragment 107: StackAccess */
    v0 = local_5ec;
    v1 = local_5f0;
    s1 = v0 + v1;
    v0 = s1 << 3;
    s1 = v0 - s1;
    s1 = s3 + s1;
    v1 = *(uint32_t *)((char *)s1 + 180);
    v0 = 1;

    /* fragment 108: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v1 == v0) { goto IMP_ISP_AddSensor0xca0; }

IMP_ISP_AddSensor0x5ec:
    /* fragment 109: CallSetup */
    local_5e0 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 3221749760 + 21508, &local_5e0); /* jalr target resolved by relocation */

    /* fragment 110: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x1784; }

    /* fragment 111: StackAccess */
    v0 = local_5ec;
    v1 = local_5f0;
    a3 = s2 + 112;
    v1 = v0 + v1;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = v0 + 56;
    v0 = s3 + v0;

IMP_ISP_AddSensor0x638:
    /* fragment 112: Unknown */
    /* unmatched fragment 112 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a104:	8a460003 	lwl	a2,3(s2) */

    /* fragment 113: Unknown */
    /* unmatched fragment 113 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a108:	8a450007 	lwl	a1,7(s2) */

    /* fragment 114: Unknown */
    /* unmatched fragment 114 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a10c:	8a44000b 	lwl	a0,11(s2) */

    /* fragment 115: Unknown */
    /* unmatched fragment 115 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a110:	8a43000f 	lwl	v1,15(s2) */

    /* fragment 116: Unknown */
    /* unmatched fragment 116 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a114:	9a460000 	lwr	a2,0(s2) */

    /* fragment 117: Unknown */
    /* unmatched fragment 117 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a118:	9a450004 	lwr	a1,4(s2) */

    /* fragment 118: Unknown */
    /* unmatched fragment 118 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a11c:	9a43000c 	lwr	v1,12(s2) */

    /* fragment 119: Unknown */
    /* unmatched fragment 119 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a120:	9a440008 	lwr	a0,8(s2) */

    /* fragment 120: Unknown */
    /* unmatched fragment 120 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a124:	a8460003 	swl	a2,3(v0) */

    /* fragment 121: Unknown */
    /* unmatched fragment 121 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a128:	b8460000 	swr	a2,0(v0) */

    /* fragment 122: Unknown */
    /* unmatched fragment 122 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a12c:	a8450007 	swl	a1,7(v0) */

    /* fragment 123: Unknown */
    /* unmatched fragment 123 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a130:	b8450004 	swr	a1,4(v0) */

    /* fragment 124: Unknown */
    /* unmatched fragment 124 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a134:	a844000b 	swl	a0,11(v0) */

    /* fragment 125: Unknown */
    /* unmatched fragment 125 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a138:	b8440008 	swr	a0,8(v0) */

    /* fragment 126: Arithmetic */
    s2 = s2 + 16;

    /* fragment 127: Unknown */
    /* unmatched fragment 127 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a140:	a843000f 	swl	v1,15(v0) */

    /* fragment 128: Unknown */
    /* unmatched fragment 128 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a144:	b843000c 	swr	v1,12(v0) */

    /* fragment 129: Branch */
    v0 = v0 + 16;
    if (s2 != a3) { goto IMP_ISP_AddSensor0x638; }

    /* fragment 130: Unknown */
    /* unmatched fragment 130 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a150:	8a430003 	lwl	v1,3(s2) */

    /* fragment 131: Unknown */
    /* unmatched fragment 131 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a154:	9a430000 	lwr	v1,0(s2) */

    /* fragment 132: Unknown */
    /* unmatched fragment 132 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a158:	a8430003 	swl	v1,3(v0) */

    /* fragment 133: Unknown */
    /* unmatched fragment 133 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a15c:	b8430000 	swr	v1,0(v0) */

    /* fragment 134: StackAccess */
    v0 = local_604;
    s2 = *(uint32_t *)((char *)v0 + 21204);
    v1 = *(uint32_t *)((char *)s2 + 0);

    /* fragment 135: Branch */
    v0 = 1;
    if (v1 == 0) { goto IMP_ISP_AddSensor0xdc0; }

    /* fragment 136: Branch */
    if (v1 == v0) { goto IMP_ISP_AddSensor0x1348; }

IMP_ISP_AddSensor0x6b0:
    /* fragment 137: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -26960);

IMP_ISP_AddSensor0x6b4:
    /* fragment 138: CallSetup */
    s0 = (uintptr_t)&local_5c8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 2148270080 + 21561, &local_5c8); /* jalr target resolved by relocation */

    /* fragment 139: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x1838; }

    /* fragment 140: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(148); /* jalr target resolved by relocation */

    /* fragment 141: Arithmetic */
    s1 = v0;

    /* fragment 142: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x21c8; }

    /* fragment 143: StackAccess */
    v0 = local_5d0;

    /* fragment 144: Branch */
    int _bc_v0_144 = v0 != 0;
    v0 = local_5ec;
    if (_bc_v0_144) { goto IMP_ISP_AddSensor0xf28; }

    /* fragment 145: StackAccess */
    v1 = local_5f0;
    local_5cc = 0;
    v1 = v0 + v1;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = s3 + v0;
    *(uint32_t *)((char *)v0 + 192) = 0;

IMP_ISP_AddSensor0x714:
    /* fragment 146: StackAccess */
    v0 = local_600;

    /* fragment 147: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 != 0) { goto IMP_ISP_AddSensor0x740; }

    /* fragment 148: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 2148270080 + 21560, s0); /* jalr target resolved by relocation */

    /* fragment 149: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x1fa4; }

    /* fragment 150: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -26960);

IMP_ISP_AddSensor0x740:
    /* fragment 151: CallSetup */
    s0 = (uintptr_t)&local_5d4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 2148270080 + 21520, &local_5d4); /* jalr target resolved by relocation */

    /* fragment 152: Arithmetic */
    s4 = v0;

    /* fragment 153: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x18c4; }

    /* fragment 154: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(148); /* jalr target resolved by relocation */

    /* fragment 155: Arithmetic */
    s6 = v0;

    /* fragment 156: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x2264; }

    /* fragment 157: StackAccess */
    v0 = local_5dc;

    /* fragment 158: Branch */
    int _bc_v0_158 = v0 != 0;
    v0 = local_5ec;
    if (_bc_v0_158) { goto IMP_ISP_AddSensor0x1064; }

    /* fragment 159: StackAccess */
    v1 = local_5f0;
    local_5d8 = 0;
    v1 = v0 + v1;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = s3 + v0;
    *(uint32_t *)((char *)v0 + 176) = 0;
    v0 = local_600;

    /* fragment 160: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 == 0) { goto IMP_ISP_AddSensor0x11b8; }

IMP_ISP_AddSensor0x7b0:
    /* fragment 161: StackAccess */
    v0 = local_5ec;
    v1 = local_5f0;
    a2 = local_60c;
    a0 = s5 + 10;
    a1 = v0 + v1;
    v0 = local_604;
    a2 = *(uint32_t *)((char *)a2 + 21400);
    a0 = a0 << 2;
    v1 = *(uint32_t *)((char *)v0 + 21204);
    v0 = a1 << 3;
    v0 = v0 - a1;
    s3 = s3 + v0;
    v0 = v1 + a0;
    v1 = 2;
    *(uint32_t *)((char *)s3 + 172) = s5;

    /* fragment 162: Branch */
    *(uint32_t *)((char *)v0 + 0) = v1;
    if (a2 == 0) { goto IMP_ISP_AddSensor0xc68; }

    /* fragment 163: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 164: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_AddSensor0x834; }

    /* fragment 165: CallSetup */
    s0 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 - 68, a1 - 16668); /* jalr target resolved by relocation */

    /* fragment 166: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x834; }

    /* fragment 167: CallSetup */
    s4 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s0 - 76, 0); /* jalr target resolved by relocation */

IMP_ISP_AddSensor0x834:
    /* fragment 168: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_AddSensor0x838:
    /* fragment 169: Arithmetic */
    v0 = s4;

    /* fragment 170: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_AddSensor0x868:
    /* fragment 171: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);
    local_18 = s1;
    v0 = v0 - 24176;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);

    /* fragment 172: Branch */
    v0 = v0 - 24168;
    goto IMP_ISP_AddSensor0x3b4;

IMP_ISP_AddSensor0x884:
    /* fragment 173: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s5, s1, 128); /* jalr target resolved by relocation */

    /* fragment 174: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x4c4;

IMP_ISP_AddSensor0x8a0:
    /* fragment 175: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 176: CallSetup */
    local_24 = 1544;
    local_14 = 1544;
    gp = local_58;
    local_10 = local_620;
    local_20 = local_618;
    local_1c = local_61c;
    local_18 = local_618;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_624 + 32536); /* jalr target resolved by relocation */

    /* fragment 177: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x32c;

IMP_ISP_AddSensor0x8fc:
    /* fragment 178: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 179: CallSetup */
    gp = local_58;
    s1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s1) + 4)) - 68, s4 - 16668, 64); /* jalr target resolved by relocation */

    /* fragment 180: StackAccess */
    v0 = local_60c;
    v0 = *(uint32_t *)((char *)v0 + 21400);

    /* fragment 181: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x15c; }

    /* fragment 182: CallSetup */
    s1 = *(uint32_t *)((char *)(s1) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, s4 - 16668); /* jalr target resolved by relocation */

    /* fragment 183: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x15c; }

    /* fragment 184: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(116); /* jalr target resolved by relocation */

    /* fragment 185: StackAccess */
    gp = local_58;
    v1 = s2;
    *(uint32_t *)((char *)s1 + -4) = v0;
    t0 = s2 + 112;

IMP_ISP_AddSensor0x978:
    /* fragment 186: Unknown */
    /* unmatched fragment 186 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a444:	88670003 	lwl	a3,3(v1) */

    /* fragment 187: Unknown */
    /* unmatched fragment 187 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a448:	88660007 	lwl	a2,7(v1) */

    /* fragment 188: Unknown */
    /* unmatched fragment 188 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a44c:	8865000b 	lwl	a1,11(v1) */

    /* fragment 189: Unknown */
    /* unmatched fragment 189 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a450:	8864000f 	lwl	a0,15(v1) */

    /* fragment 190: Unknown */
    /* unmatched fragment 190 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a454:	98670000 	lwr	a3,0(v1) */

    /* fragment 191: Unknown */
    /* unmatched fragment 191 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a458:	98660004 	lwr	a2,4(v1) */

    /* fragment 192: Unknown */
    /* unmatched fragment 192 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a45c:	98650008 	lwr	a1,8(v1) */

    /* fragment 193: Unknown */
    /* unmatched fragment 193 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a460:	9864000c 	lwr	a0,12(v1) */

    /* fragment 194: Arithmetic */
    v1 = v1 + 16;

    /* fragment 195: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 196: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_AddSensor0x978; }

    /* fragment 197: Unknown */
    /* unmatched fragment 197 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a480:	88640003 	lwl	a0,3(v1) */

    /* fragment 198: Unknown */
    /* unmatched fragment 198 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12a484:	98640000 	lwr	a0,0(v1) */

    /* fragment 199: Branch */
    *(uint32_t *)((char *)v0 + 0) = a0;
    goto IMP_ISP_AddSensor0x15c;

IMP_ISP_AddSensor0x9c4:
    /* fragment 200: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s7 = 1463;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 201: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    s6 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = s4 - 16668;
    s6 = s6 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s4;
    local_18 = s4;
    local_10 = s6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s1 + 32536); /* jalr target resolved by relocation */

    /* fragment 202: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 203: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 24408;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s1 + 32536); /* jalr target resolved by relocation */

    /* fragment 204: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x184;

IMP_ISP_AddSensor0xa70:
    /* fragment 205: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_AddSensor0xa7c:
    /* fragment 206: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 207: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s8, 0, 880); /* jalr target resolved by relocation */

    /* fragment 208: CallSetup */
    gp = local_58;
    s7 = 1552;
    local_3be = local_614;
    local_3bd = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 209: CallSetup */
    gp = local_58;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 210: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 211: StackAccess */
    v1 = local_5ec;
    a0 = local_5f0;
    gp = local_58;
    a1 = v0;
    s6 = v1 + a0;
    v1 = s6 << 4;
    s6 = v1 - s6;
    s6 = s6 + s5;
    s6 = s6 << 2;
    v0 = *(uint32_t *)((char *)gp + -32696);
    s6 = s3 + s6;
    v1 = *(uint32_t *)((char *)s6 + 796);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 - 24248;
    local_20 = v1;
    local_1c = v0;
    a3 = s4 + 32536;
    a2 = 2;
    a0 = 5;
    local_18 = s0;
    local_14 = s7;

    /* fragment 212: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 213: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 3221487616 + 21705, s8); /* jalr target resolved by relocation */

    /* fragment 214: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x2140; }

    /* fragment 215: StackAccess */
    v1 = local_3b4;
    v0 = *(uint32_t *)((char *)s6 + 796);
    *(uint32_t *)((char *)s6 + 796) = v0;
    v1 = local_3b8;

    /* fragment 216: Branch */
    *(uint32_t *)((char *)s6 + 796) = v0;
    goto IMP_ISP_AddSensor0x4d8;

IMP_ISP_AddSensor0xbb8:
    /* fragment 217: CallSetup */
    local_1c = s4;
    local_18 = s8;
    local_14 = s6;

IMP_ISP_AddSensor0xbc4:
    /* fragment 218: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, 128, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) - 24188), (*(uint32_t *)((char *)(gp) + -32696)) - 24204); /* jalr target resolved by relocation */

    /* fragment 219: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 0);
    v0 = 1;

    /* fragment 220: Branch */
    gp = local_58;
    if (a0 != v0) { goto IMP_ISP_AddSensor0x468; }

    /* fragment 221: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s8, local_5f4 - 24144); /* jalr target resolved by relocation */

    /* fragment 222: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x4c4; }

    /* fragment 223: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s8, local_5f8 - 24136); /* jalr target resolved by relocation */

    /* fragment 224: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x4c4; }

    /* fragment 225: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -32624);
    goto IMP_ISP_AddSensor0x46c;

IMP_ISP_AddSensor0xc34:
    /* fragment 226: CallSetup */
    local_1c = s4;
    local_18 = s8;
    local_14 = s6;

IMP_ISP_AddSensor0xc40:
    /* fragment 227: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, 128, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) - 24188), (*(uint32_t *)((char *)(gp) + -32696)) - 24124); /* jalr target resolved by relocation */

    /* fragment 228: Branch */
    t9 = s0;
    goto IMP_ISP_AddSensor0x4b4;

IMP_ISP_AddSensor0xc68:
    /* fragment 229: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 230: Arithmetic */
    s4 = 0;
    v0 = s4;

    /* fragment 231: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_AddSensor0xca0:
    /* fragment 232: CallSetup */
    s0 = (uintptr_t)&local_5d4;
    *(uint32_t *)((char *)s0 + 4) = 0;
    *(uint32_t *)((char *)s0 + 8) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 2148270080 + 21522, &local_5d4); /* jalr target resolved by relocation */

    /* fragment 233: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x1dcc; }

    /* fragment 234: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(148); /* jalr target resolved by relocation */

    /* fragment 235: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x237c; }

    /* fragment 236: StackAccess */
    v0 = local_5dc;

    /* fragment 237: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 != 0) { goto IMP_ISP_AddSensor0xcf4; }

    /* fragment 238: CallSetup */
    *(uint32_t *)((char *)s1 + 188) = 0;
    local_5d8 = 0;

IMP_ISP_AddSensor0xcf4:
    /* fragment 239: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 2148270080 + 21521, s0); /* jalr target resolved by relocation */

    /* fragment 240: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x5ec; }

    /* fragment 241: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1593;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 242: CallSetup */
    gp = local_58;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_AddSensor0xd28:
    /* fragment 243: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4097;
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 244: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 245: CallSetup */
    gp = local_58;
    local_18 = s0;
    local_14 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s1;
    v1 = v1 - 23972;
    local_1c = v1;
    a3 = s3 + 32536;

IMP_ISP_AddSensor0xda8:
    /* fragment 246: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2); /* jalr target resolved by relocation */

    /* fragment 247: Branch */
    s4 = -4095;
    goto IMP_ISP_AddSensor0x834;

IMP_ISP_AddSensor0xdc0:
    /* fragment 248: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29764);
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 249: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 != 0) { goto IMP_ISP_AddSensor0x6b4; }

    /* fragment 250: MemoryAccess */
    a2 = *(uint32_t *)((char *)s2 + 684);

    /* fragment 251: Branch */
    v1 = 64608;
    if (a2 == 0) { goto IMP_ISP_AddSensor0x16d4; }

    /* fragment 252: Arithmetic */
    v1 = s2 + v1;
    a1 = 0;
    a0 = 0;

IMP_ISP_AddSensor0xde8:
    /* fragment 253: MemoryAccess */
    v0 = *(uint16_t *)((char *)v1 + 0);
    a0 = a0 + 1;
    v1 = v1 + 152;
    v0 = v0 ^ 1;
    v0 = v0 < 1;

    /* fragment 254: Branch */
    a1 = a1 + v0;
    if (a0 != a2) { goto IMP_ISP_AddSensor0xde8; }

    /* fragment 255: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 == 0) { goto IMP_ISP_AddSensor0x16d8; }

IMP_ISP_AddSensor0xe0c:
    /* fragment 256: StackAccess */
    v0 = local_5ec;
    v1 = local_5f0;
    s6 = 65536;
    s4 = v0 + v1;
    s4 = s4 - s5;
    s4 = s4 << 3;
    v0 = s2 + s4;
    s6 = s6 + v0;
    v0 = *(uint16_t *)((char *)s6 + -928);
    v1 = 1;

    /* fragment 257: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 != v1) { goto IMP_ISP_AddSensor0x6b4; }

    /* fragment 258: MemoryAccess */
    v1 = *(uint16_t *)((char *)s6 + -926);

    /* fragment 259: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28036);
    if (v1 == v0) { goto IMP_ISP_AddSensor0x1ee0; }

    /* fragment 260: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v1 != 0) { goto IMP_ISP_AddSensor0x6b4; }

    /* fragment 261: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 36), 3221487616 + 21690, s2 + (s4 + 64600)); /* jalr target resolved by relocation */

    /* fragment 262: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x6b0; }

    /* fragment 263: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 6584;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 264: CallSetup */
    gp = local_58;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_AddSensor0xe8c:
    /* fragment 265: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4097;
    s1 = s1 - 16732;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 266: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 267: CallSetup */
    gp = local_58;
    local_20 = s5;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_14 = s4;
    v1 = v1 - 23900;
    local_1c = v1;
    local_10 = s2;

IMP_ISP_AddSensor0xf0c:
    /* fragment 268: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 269: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x6b0;

IMP_ISP_AddSensor0xf28:
    /* fragment 270: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 271: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s2, 64, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 22200), local_5c8); /* jalr target resolved by relocation */

    /* fragment 272: CallSetup */
    gp = local_58;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s1, local_5d0, s2, 1); /* jalr target resolved by relocation */

    /* fragment 273: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x1d30; }

    /* fragment 274: CallSetup */
    local_5cc = *(uint32_t *)((char *)(s1) + 132);
    *(uint32_t *)((char *)(s3 + ((local_5ec + local_5f0) << 3) - (local_5ec + local_5f0)) + 192) = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(*(uint32_t *)((char *)(s1) + 132)); /* jalr target resolved by relocation */

    /* fragment 275: StackAccess */
    gp = local_58;
    a0 = local_5d0;
    a1 = 1632;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_30 = a0;
    a0 = local_5cc;
    v1 = v1 - 16668;
    local_20 = v1;
    local_2c = a0;
    local_18 = v1;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 23540;
    v1 = v1 + 32544;
    local_24 = a1;
    local_1c = a0;
    local_14 = a1;
    local_28 = s5;
    local_10 = v1;
    a3 = a3 + 32536;
    a2 = 2;
    a1 = v0;

    /* fragment 276: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(4); /* jalr target resolved by relocation */

    /* fragment 277: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x714;

IMP_ISP_AddSensor0x100c:
    /* fragment 278: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)perror)((*(uint32_t *)((char *)(gp) + -32720)) + 31508); /* jalr target resolved by relocation */

    /* fragment 279: CallSetup */
    gp = local_58;

IMP_ISP_AddSensor0x1020:
    /* fragment 280: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s6); /* jalr target resolved by relocation */

IMP_ISP_AddSensor0x102c:
    /* fragment 281: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 282: Arithmetic */
    s4 = -1;
    v0 = s4;

    /* fragment 283: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_AddSensor0x1064:
    /* fragment 284: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 285: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, 64, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 22240), local_5d4); /* jalr target resolved by relocation */

    /* fragment 286: CallSetup */
    gp = local_58;
    local_10 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s6, local_5dc, s1, 0); /* jalr target resolved by relocation */

    /* fragment 287: CallSetup */
    gp = local_58;
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s8 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 288: StackAccess */
    v1 = local_610;
    gp = local_58;
    a0 = 1655;
    local_2c = v1;
    v1 = local_5dc;
    s7 = *(uint32_t *)((char *)gp + -32696);
    s1 = *(uint32_t *)((char *)gp + -32716);
    local_28 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    s7 = s7 - 16668;
    v1 = v1 - 23444;
    s1 = s1 + 32544;
    local_24 = a0;
    local_14 = a0;
    local_20 = s7;
    local_1c = v1;
    local_18 = s7;
    local_10 = s1;
    a3 = s2 + 32536;
    a2 = 2;
    a1 = v0;

    /* fragment 289: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(4); /* jalr target resolved by relocation */

    /* fragment 290: Branch */
    gp = local_58;
    if (s8 != 0) { goto IMP_ISP_AddSensor0x1c94; }

    /* fragment 291: CallSetup */
    local_5d8 = *(uint32_t *)((char *)(s6) + 132);
    *(uint32_t *)((char *)(s3 + ((local_5ec + local_5f0) << 3) - (local_5ec + local_5f0)) + 176) = s6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(*(uint32_t *)((char *)(s6) + 132)); /* jalr target resolved by relocation */

    /* fragment 292: CallSetup */
    gp = local_58;
    local_30 = local_5dc;
    local_24 = 1661;
    local_2c = local_5d8;
    local_14 = 1661;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 23384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s2 + 32536); /* jalr target resolved by relocation */

    /* fragment 293: StackAccess */
    v0 = local_600;

    /* fragment 294: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x7b0; }

    /* fragment 295: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -26960);

IMP_ISP_AddSensor0x11b8:
    /* fragment 296: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 2148270080 + 21519, s0); /* jalr target resolved by relocation */

    /* fragment 297: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x7b0; }

    /* fragment 298: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1666;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 299: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 300: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 301: CallSetup */
    gp = local_58;
    local_20 = s5;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 23336;

IMP_ISP_AddSensor0x125c:
    /* fragment 302: CallSetup */
    local_1c = v1;
    local_18 = s0;
    local_14 = s2;
    local_10 = s1;
    a3 = s3 + 32536;

IMP_ISP_AddSensor0x1270:
    /* fragment 303: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2); /* jalr target resolved by relocation */

    /* fragment 304: Branch */
    s4 = -4095;
    goto IMP_ISP_AddSensor0x834;

IMP_ISP_AddSensor0x1288:
    /* fragment 305: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s8 = 1459;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 306: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s6 = *(uint32_t *)((char *)(gp) + -32696);
    s7 = *(uint32_t *)((char *)(gp) + -32716);
    s6 = s6 - 16668;
    s7 = s7 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s6;
    local_18 = s6;
    local_10 = s7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s1 + 32536); /* jalr target resolved by relocation */

    /* fragment 307: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 308: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 24472;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s1 + 32536); /* jalr target resolved by relocation */

    /* fragment 309: StackAccess */
    gp = local_58;

    /* fragment 310: Branch */
    v0 = *(uint32_t *)((char *)(s4) + 40);
    goto IMP_ISP_AddSensor0x178;

IMP_ISP_AddSensor0x1338:
    /* fragment 311: StackAccess */
    local_1c = s4;
    local_18 = s8;

    /* fragment 312: Branch */
    goto IMP_ISP_AddSensor0xbc4;

IMP_ISP_AddSensor0x1348:
    /* fragment 313: MemoryAccess */
    a1 = *(uint32_t *)((char *)s2 + 684);

    /* fragment 314: Branch */
    v0 = 64604;
    if (a1 == 0) { goto IMP_ISP_AddSensor0x1a9c; }

    /* fragment 315: Arithmetic */
    v0 = s2 + v0;
    a2 = 0;
    v1 = 0;

IMP_ISP_AddSensor0x1360:
    /* fragment 316: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 0);
    v1 = v1 + 1;
    v0 = v0 + 288;

    /* fragment 317: Branch */
    a2 = a2 | a0;
    if (v1 != a1) { goto IMP_ISP_AddSensor0x1360; }

    /* fragment 318: Arithmetic */
    a0 = a2 & 7;
    v0 = 3;

    /* fragment 319: Branch */
    int _bc_a0_319 = a0 == v0;
    v0 = a0 - 6;
    if (_bc_a0_319) { goto IMP_ISP_AddSensor0x1570; }

    /* fragment 320: Arithmetic */
    v0 = v0 < 2;

    /* fragment 321: Branch */
    s1 = s5 << 8;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x1570; }

    /* fragment 322: Arithmetic */
    s4 = s5 << 5;
    v0 = s4 + s1;
    v1 = s2 + v0;
    v0 = 65536;
    v0 = v0 + v1;

    /* fragment 323: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + -924);

    /* fragment 324: Branch */
    if (v1 != 0) { goto IMP_ISP_AddSensor0x13d0; }

    /* fragment 325: Arithmetic */
    v1 = 2;

    /* fragment 326: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (a2 == v1) { goto IMP_ISP_AddSensor0x6b4; }

    /* fragment 327: Branch */
    v1 = 1;
    if (a0 == 0) { goto IMP_ISP_AddSensor0x6b4; }

    /* fragment 328: MemoryAccess */
    *(uint32_t *)((char *)v0 + -924) = v1;
    *(uint32_t *)((char *)v0 + -932) = v1;
    *(uint32_t *)((char *)v0 + -920) = 0;

IMP_ISP_AddSensor0x13d0:
    /* fragment 329: Arithmetic */
    v0 = 1;

IMP_ISP_AddSensor0x13d4:
    /* fragment 330: Branch */
    int _bc_v1_330 = v1 != v0;
    v0 = s4 + s1;
    if (_bc_v1_330) { goto IMP_ISP_AddSensor0x6b0; }

    /* fragment 331: Arithmetic */
    a0 = s2 + v0;
    v0 = 65536;
    v0 = v0 + a0;

    /* fragment 332: MemoryAccess */
    a0 = *(uint16_t *)((char *)v0 + -910);

    /* fragment 333: Branch */
    s6 = s4 + s1;
    if (a0 == v1) { goto IMP_ISP_AddSensor0x13f8; }

    /* fragment 334: CallSetup */
    *(uint16_t *)((char *)v0 + -910) = 0;

IMP_ISP_AddSensor0x13f8:
    /* fragment 335: CallSetup */
    s0 = 64600;
    s0 = s6 + s0;
    s0 = s2 + s0;
    s8 = 3221487616;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 36), 3221487616 + 21689, s0); /* jalr target resolved by relocation */

    /* fragment 336: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x22f0; }

    /* fragment 337: Arithmetic */
    v0 = 65536;
    s6 = s2 + s6;
    s6 = v0 + s6;

    /* fragment 338: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + -932);
    v1 = -3;
    v0 = v0 - 2;
    v0 = v0 & v1;

    /* fragment 339: Branch */
    s7 = 1;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x1b78; }

IMP_ISP_AddSensor0x1448:
    /* fragment 340: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 36), 3221487616 + 21690, s0); /* jalr target resolved by relocation */

    /* fragment 341: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x6b0; }

    /* fragment 342: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 6836;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 343: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 16756;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 344: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 345: CallSetup */
    gp = local_58;
    local_20 = s5;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 23900;

IMP_ISP_AddSensor0x14f0:
    /* fragment 346: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 347: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x6b0;

IMP_ISP_AddSensor0x151c:
    /* fragment 348: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(s8, s4); /* jalr target resolved by relocation */

    /* fragment 349: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x1020;

IMP_ISP_AddSensor0x1534:
    /* fragment 350: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(s8, s4); /* jalr target resolved by relocation */

    /* fragment 351: CallSetup */
    gp = local_58;
    s4 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s6); /* jalr target resolved by relocation */

    /* fragment 352: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s5); /* jalr target resolved by relocation */

    /* fragment 353: Branch */
    goto IMP_ISP_AddSensor0x838;

IMP_ISP_AddSensor0x1570:
    /* fragment 354: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 6768;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 355: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 16756;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 356: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 357: CallSetup */
    gp = local_58;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 23848;

IMP_ISP_AddSensor0x15f8:
    /* fragment 358: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 359: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x6b0;

IMP_ISP_AddSensor0x1620:
    /* fragment 360: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27552);
    local_1c = s4;
    local_18 = s8;

    /* fragment 361: Branch */
    goto IMP_ISP_AddSensor0xc40;

IMP_ISP_AddSensor0x1634:
    /* fragment 362: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1469;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 363: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 364: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 365: StackAccess */
    gp = local_58;
    local_20 = s2;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_14 = s3;
    v1 = v1 - 24336;
    local_1c = v1;
    local_10 = s1;

    /* fragment 366: Branch */
    a3 = s4 + 32536;
    goto IMP_ISP_AddSensor0x1270;

IMP_ISP_AddSensor0x16d4:
    /* fragment 367: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

IMP_ISP_AddSensor0x16d8:
    /* fragment 368: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s6 = 6551;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 369: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 16732;
    s4 = s4 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 370: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 371: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 23928;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 372: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0xe0c;

IMP_ISP_AddSensor0x1784:
    /* fragment 373: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1601;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 374: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 375: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 376: CallSetup */
    gp = local_58;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 29680;

IMP_ISP_AddSensor0x180c:
    /* fragment 377: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 378: Branch */
    s4 = -4087;
    goto IMP_ISP_AddSensor0x834;

IMP_ISP_AddSensor0x1838:
    /* fragment 379: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1613;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 380: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 381: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 382: StackAccess */
    gp = local_58;
    local_20 = s5;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 383: Branch */
    v1 = v1 - 23620;
    goto IMP_ISP_AddSensor0x125c;

IMP_ISP_AddSensor0x18c4:
    /* fragment 384: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1641;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 385: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 386: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 387: StackAccess */
    gp = local_58;
    local_20 = s5;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 388: Branch */
    v1 = v1 - 23496;
    goto IMP_ISP_AddSensor0x125c;

IMP_ISP_AddSensor0x1950:
    /* fragment 389: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1456;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 390: CallSetup */
    gp = local_58;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 391: CallSetup */
    gp = local_58;
    s4 = -4084;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 392: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 393: Branch */
    goto IMP_ISP_AddSensor0x838;

IMP_ISP_AddSensor0x1a00:
    /* fragment 394: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1474;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 395: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 396: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 397: StackAccess */
    gp = local_58;
    local_18 = s0;
    local_14 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s1;
    v1 = v1 - 24288;
    local_1c = v1;

    /* fragment 398: Branch */
    a3 = s3 + 32536;
    goto IMP_ISP_AddSensor0xda8;

IMP_ISP_AddSensor0x1a9c:
    /* fragment 399: Arithmetic */
    s4 = s5 << 5;
    s1 = s5 << 8;
    v0 = s4 + s1;
    v1 = s2 + v0;
    v0 = 65536;
    v0 = v0 + v1;

    /* fragment 400: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + -924);

    /* fragment 401: Branch */
    v0 = 1;
    if (v1 != 0) { goto IMP_ISP_AddSensor0x13d4; }

    /* fragment 402: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    goto IMP_ISP_AddSensor0x6b4;

IMP_ISP_AddSensor0x1ac8:
    /* fragment 403: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1563;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 404: CallSetup */
    gp = local_58;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 405: CallSetup */
    gp = local_58;
    s4 = -4089;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 406: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 24116;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 407: Branch */
    goto IMP_ISP_AddSensor0x838;

IMP_ISP_AddSensor0x1b78:
    /* fragment 408: MemoryAccess */
    v0 = *(uint16_t *)((char *)s6 + -912);

    /* fragment 409: Branch */
    int _bc_v0_409 = v0 == s7;
    *(uint32_t *)((char *)s6 + -752) = s7;
    if (_bc_v0_409) { goto IMP_ISP_AddSensor0x206c; }

    /* fragment 410: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 36), s8 + 21691, &local_450); /* jalr target resolved by relocation */

    /* fragment 411: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x2490; }

    /* fragment 412: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 413: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (s8 != s7) { goto IMP_ISP_AddSensor0x1fc0; }

    /* fragment 414: StackAccess */
    v0 = local_458;
    s7 = 202571776;
    v1 = s7 + 31225;

    /* fragment 415: Branch */
    int _bc_v0_415 = v0 == v1;
    v1 = s7 + 31226;
    if (_bc_v0_415) { goto IMP_ISP_AddSensor0x2424; }

    /* fragment 416: Branch */
    t9 = t9 + 1972;
    if (v0 == v1) { goto IMP_ISP_AddSensor0x2280; }

    /* fragment 417: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateNoEffectLut)(s5); /* jalr target resolved by relocation */

    /* fragment 418: CallSetup */
    gp = local_58;
    s7 = s7 + 31224;
    *(uint32_t *)((char *)s6 + -744) = s7;
    *(uint32_t *)((char *)s6 + -748) = 0;
    s7 = 6823;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 419: CallSetup */
    gp = local_58;
    local_28 = 4100;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    s6 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = s4 - 16756;
    s6 = s6 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s4;
    local_18 = s4;
    local_10 = s6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s1 + 32536); /* jalr target resolved by relocation */

    /* fragment 420: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 421: CallSetup */
    gp = local_58;
    local_18 = s4;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 32340;

IMP_ISP_AddSensor0x1c6c:
    /* fragment 422: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s1 + 32536); /* jalr target resolved by relocation */

    /* fragment 423: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x1448;

IMP_ISP_AddSensor0x1c94:
    /* fragment 424: CallSetup */
    s0 = 1657;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 425: CallSetup */
    gp = local_58;
    local_28 = 4098;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 32536); /* jalr target resolved by relocation */

    /* fragment 426: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 427: CallSetup */
    gp = local_58;
    local_18 = s7;
    local_14 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s1;
    v1 = v1 - 23416;
    local_1c = v1;
    a3 = s2 + 32536;

IMP_ISP_AddSensor0x1d18:
    /* fragment 428: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2); /* jalr target resolved by relocation */

    /* fragment 429: Branch */
    s4 = -4094;
    goto IMP_ISP_AddSensor0x834;

IMP_ISP_AddSensor0x1d30:
    /* fragment 430: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 431: CallSetup */
    gp = local_58;
    local_28 = 4098;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 432: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 433: StackAccess */
    gp = local_58;
    local_18 = s0;
    local_14 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s1;
    v1 = v1 - 23564;
    local_1c = v1;

    /* fragment 434: Branch */
    a3 = s3 + 32536;
    goto IMP_ISP_AddSensor0x1d18;

IMP_ISP_AddSensor0x1dcc:
    /* fragment 435: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1580;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 436: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 437: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 438: StackAccess */
    gp = local_58;
    local_20 = s5;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 439: Branch */
    v1 = v1 - 24052;
    goto IMP_ISP_AddSensor0x125c;

IMP_ISP_AddSensor0x1e58:
    /* fragment 440: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1572;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 441: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 442: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 443: StackAccess */
    gp = local_58;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 444: Branch */
    v1 = v1 - 24088;
    goto IMP_ISP_AddSensor0x180c;

IMP_ISP_AddSensor0x1ee0:
    /* fragment 445: CallSetup */
    *(uint32_t *)((char *)s6 + -924) = 16;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(1092); /* jalr target resolved by relocation */

    /* fragment 446: CallSetup */
    gp = local_58;
    s1 = 64624;
    s1 = s4 + s1;
    s1 = s2 + s1;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s1, (*(uint32_t *)((char *)(gp) + -32716)) + 31232); /* jalr target resolved by relocation */

    /* fragment 447: Arithmetic */
    s7 = v0;

    /* fragment 448: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_AddSensor0x2538; }

    /* fragment 449: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s0, 1, 1092, v0); /* jalr target resolved by relocation */

    /* fragment 450: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s7); /* jalr target resolved by relocation */

    /* fragment 451: CallSetup */
    gp = local_58;
    *(uint32_t *)((char *)s6 + -916) = (s0 + (*(uint32_t *)((char *)(s6) + -924)));
    *(uint32_t *)((char *)s6 + -920) = (1092 - (*(uint32_t *)((char *)(s6) + -924)));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 36), 3221487616 + 21690, s2 + (s4 + 64600)); /* jalr target resolved by relocation */

    /* fragment 452: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x251c; }

    /* fragment 453: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 454: Branch */
    gp = local_58;
    goto IMP_ISP_AddSensor0x6b0;

IMP_ISP_AddSensor0x1fa4:
    /* fragment 455: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1636;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 456: StackAccess */
    gp = local_58;

    /* fragment 457: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_AddSensor0xd28;

IMP_ISP_AddSensor0x1fc0:
    /* fragment 458: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateNoEffectLut)(s5); /* jalr target resolved by relocation */

    /* fragment 459: CallSetup */
    gp = local_58;
    *(uint32_t *)((char *)s6 + -744) = (202571776 + 31224);
    *(uint32_t *)((char *)s6 + -748) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 460: StackAccess */
    gp = local_58;
    v1 = 4100;
    local_28 = v1;
    s4 = *(uint32_t *)((char *)gp + -32696);
    s6 = *(uint32_t *)((char *)gp + -32716);
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    s4 = s4 - 16756;
    v1 = v1 + 31252;
    s7 = 6829;
    s6 = s6 + 32544;
    local_1c = v1;
    a3 = s1 + 32536;
    a2 = 2;
    a1 = v0;
    a0 = 5;
    local_24 = s7;
    local_20 = s4;
    local_18 = s4;
    local_14 = s7;

    /* fragment 461: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 462: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 463: StackAccess */
    gp = local_58;
    local_18 = s4;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 464: Branch */
    v1 = v1 - 23648;
    goto IMP_ISP_AddSensor0x1c6c;

IMP_ISP_AddSensor0x206c:
    /* fragment 465: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_LoadLutBin)(s5); /* jalr target resolved by relocation */

    /* fragment 466: Branch */
    gp = local_58;
    if (v0 != 0) { goto IMP_ISP_AddSensor0x2398; }

    /* fragment 467: Arithmetic */
    v0 = 2;

    /* fragment 468: Branch */
    *(uint32_t *)((char *)s6 + -748) = v0;
    goto IMP_ISP_AddSensor0x1448;

IMP_ISP_AddSensor0x2090:
    /* fragment 469: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1456;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 470: CallSetup */
    gp = local_58;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 471: CallSetup */
    gp = local_58;
    s4 = -4088;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 472: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 473: Branch */
    goto IMP_ISP_AddSensor0x838;

IMP_ISP_AddSensor0x2140:
    /* fragment 474: CallSetup */
    s2 = 1555;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 475: CallSetup */
    gp = local_58;
    local_28 = 4097;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 476: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 477: StackAccess */
    gp = local_58;
    local_18 = s0;
    local_14 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s1;
    v1 = v1 - 24288;
    local_1c = v1;

    /* fragment 478: Branch */
    a3 = s4 + 32536;
    goto IMP_ISP_AddSensor0xda8;

IMP_ISP_AddSensor0x21c8:
    /* fragment 479: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1618;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 480: CallSetup */
    gp = local_58;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_AddSensor0x21e0:
    /* fragment 481: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4098;
    s0 = s0 - 16668;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 482: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 483: StackAccess */
    gp = local_58;
    local_18 = s0;
    local_14 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s1;
    v1 = v1 - 23996;
    local_1c = v1;

    /* fragment 484: Branch */
    a3 = s3 + 32536;
    goto IMP_ISP_AddSensor0x1d18;

IMP_ISP_AddSensor0x2264:
    /* fragment 485: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1646;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 486: StackAccess */
    gp = local_58;

    /* fragment 487: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_AddSensor0x21e0;

IMP_ISP_AddSensor0x2280:
    /* fragment 488: Arithmetic */
    v0 = (uintptr_t)&local_470;
    v1 = (uintptr_t)&local_10;
    a0 = (uintptr_t)&local_4a0;

IMP_ISP_AddSensor0x228c:
    /* fragment 489: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 0);
    a3 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a1 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t0;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 490: Branch */
    v1 = v1 + 16;
    if (v0 != a0) { goto IMP_ISP_AddSensor0x228c; }

    /* fragment 491: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateLut_v2)(s5); /* jalr target resolved by relocation */

    /* fragment 492: Arithmetic */
    v0 = s4 + s1;
    v1 = s2 + v0;
    v0 = 65536;
    v0 = v0 + v1;
    v1 = 1;

    /* fragment 493: StackAccess */
    gp = local_58;

    /* fragment 494: Branch */
    *(uint32_t *)((char *)v0 + -748) = v1;
    goto IMP_ISP_AddSensor0x1448;

IMP_ISP_AddSensor0x22f0:
    /* fragment 495: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 6784;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 496: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 16756;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 497: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 498: StackAccess */
    gp = local_58;
    local_20 = s5;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 499: Branch */
    v1 = v1 - 23748;
    goto IMP_ISP_AddSensor0x14f0;

IMP_ISP_AddSensor0x237c:
    /* fragment 500: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1585;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 501: StackAccess */
    gp = local_58;

    /* fragment 502: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_AddSensor0x21e0;

IMP_ISP_AddSensor0x2398:
    /* fragment 503: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 6793;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 504: CallSetup */
    gp = local_58;
    local_28 = 4103;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 16756;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 505: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 506: StackAccess */
    gp = local_58;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 507: Branch */
    v1 = v1 + 31872;
    goto IMP_ISP_AddSensor0x15f8;

IMP_ISP_AddSensor0x2424:
    /* fragment 508: Unknown */
    /* unmatched fragment 508 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12bef0:	d7a004a8 	ldc1	$f0,1192(sp) */

    /* fragment 509: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32624);
    v0 = local_4b0;

    /* fragment 510: CallSetup */
    local_50 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateLut_isra_1)(s5); /* jalr target resolved by relocation */

    /* fragment 511: StackAccess */
    gp = local_58;

    /* fragment 512: Branch */
    *(uint32_t *)((char *)s6 + -748) = s8;
    goto IMP_ISP_AddSensor0x1448;

IMP_ISP_AddSensor0x2490:
    /* fragment 513: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 6807;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 514: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 16756;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 515: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 516: StackAccess */
    gp = local_58;
    local_20 = s5;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 517: Branch */
    v1 = v1 - 23696;
    goto IMP_ISP_AddSensor0x14f0;

IMP_ISP_AddSensor0x251c:
    /* fragment 518: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 6577;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 519: StackAccess */
    gp = local_58;

    /* fragment 520: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_AddSensor0xe8c;

IMP_ISP_AddSensor0x2538:
    /* fragment 521: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s6 = 6566;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 522: CallSetup */
    gp = local_58;
    local_28 = 4104;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = s2 - 16732;
    s4 = s4 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s2;
    local_18 = s2;
    local_10 = s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 523: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 524: StackAccess */
    gp = local_58;
    local_20 = s1;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_14 = s6;
    v1 = v1 + 31340;
    local_1c = v1;

    /* fragment 525: Branch */
    goto IMP_ISP_AddSensor0xf0c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
