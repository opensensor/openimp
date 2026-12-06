
int64_t I265eReconfig_ReconfigIdrFrame(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 18832;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_acquire)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    s2 = *(uint32_t *)((char *)s0 + 24);

    /* fragment 2: Branch */
    gp = local_10;
    if (s2 == 0) { goto I265eReconfig_ReconfigIdrFrame0x484; }

    /* fragment 3: Arithmetic */
    v1 = s2 & 1;

    /* fragment 4: Branch */
    v0 = s2;
    if (v1 == 0) { goto I265eReconfig_ReconfigIdrFrame0x78; }

    /* fragment 5: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 36);

    /* fragment 6: Branch */
    a0 = -2;
    if (v1 == 0) { goto I265eReconfig_ReconfigIdrFrame0x6c; }

    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 32);

    /* fragment 8: Branch */
    s3 = -16;
    if (a0 == 0) { goto I265eReconfig_ReconfigIdrFrame0x618; }

I265eReconfig_ReconfigIdrFrame0x68:
    /* fragment 9: Arithmetic */
    a0 = -2;

I265eReconfig_ReconfigIdrFrame0x6c:
    /* fragment 10: Arithmetic */
    v0 = v0 & a0;

    /* fragment 11: MemoryAccess */
    *(uint8_t *)((char *)s1 + 20) = v1;
    *(uint32_t *)((char *)s0 + 24) = v0;

I265eReconfig_ReconfigIdrFrame0x78:
    /* fragment 12: Arithmetic */
    v1 = v0 & 2;

    /* fragment 13: Branch */
    int _bc_v1_13 = v1 == 0;
    v1 = v0 & 8;
    if (_bc_v1_13) { goto I265eReconfig_ReconfigIdrFrame0xbc; }

    /* fragment 14: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 40);
    a2 = *(uint32_t *)((char *)s0 + 44);
    a1 = *(uint32_t *)((char *)s0 + 48);
    a0 = *(uint32_t *)((char *)s0 + 52);
    v1 = *(uint32_t *)((char *)s0 + 56);
    t0 = -3;
    v0 = v0 & t0;
    *(uint32_t *)((char *)s1 + 744) = a3;
    *(uint32_t *)((char *)s1 + 748) = a2;
    *(uint32_t *)((char *)s1 + 752) = a1;
    *(uint32_t *)((char *)s1 + 756) = a0;
    *(uint32_t *)((char *)s1 + 760) = v1;
    *(uint32_t *)((char *)s0 + 24) = v0;
    v1 = v0 & 8;

I265eReconfig_ReconfigIdrFrame0xbc:
    /* fragment 15: Branch */
    int _bc_v1_15 = v1 == 0;
    v1 = v0 & 16;
    if (_bc_v1_15) { goto I265eReconfig_ReconfigIdrFrame0x1dc; }

    /* fragment 16: MemoryAccess */
    t8 = *(uint32_t *)((char *)s0 + 224);
    t7 = *(uint32_t *)((char *)s0 + 228);
    t6 = *(uint32_t *)((char *)s0 + 248);
    t5 = *(uint32_t *)((char *)s0 + 232);
    t4 = *(uint32_t *)((char *)s0 + 240);
    t3 = *(uint32_t *)((char *)s0 + 252);
    t2 = *(uint32_t *)((char *)s0 + 236);
    t1 = *(uint32_t *)((char *)s0 + 244);
    t0 = *(uint32_t *)((char *)s0 + 260);
    a3 = *(uint32_t *)((char *)s0 + 276);
    a2 = *(uint32_t *)((char *)s0 + 280);
    a1 = *(uint32_t *)((char *)s0 + 264);
    a0 = *(uint32_t *)((char *)s0 + 256);
    v1 = *(uint32_t *)((char *)s0 + 296);
    ra = *(uint32_t *)((char *)s0 + 216);
    t9 = *(uint32_t *)((char *)s0 + 220);
    *(uint32_t *)((char *)s1 + 80) = t8;
    *(uint32_t *)((char *)s1 + 72) = ra;
    *(uint32_t *)((char *)s1 + 84) = t7;
    *(uint32_t *)((char *)s1 + 88) = t6;
    *(uint32_t *)((char *)s1 + 172) = t5;
    *(uint32_t *)((char *)s1 + 180) = t4;
    *(uint32_t *)((char *)s1 + 92) = t3;
    *(uint32_t *)((char *)s1 + 176) = t2;
    *(uint32_t *)((char *)s1 + 184) = t1;
    *(uint32_t *)((char *)s1 + 96) = t0;
    *(uint32_t *)((char *)s1 + 128) = a3;
    *(uint32_t *)((char *)s1 + 132) = a2;
    *(uint32_t *)((char *)s1 + 188) = a1;
    *(uint32_t *)((char *)s1 + 192) = a0;

    /* fragment 17: MemoryAccess */
    *(uint32_t *)((char *)s1 + 196) = v1;
    *(uint32_t *)((char *)s1 + 76) = t9;
    t9 = *(uint32_t *)((char *)s0 + 272);
    a0 = *(uint32_t *)((char *)s0 + 340);
    t8 = *(uint32_t *)((char *)s0 + 284);
    t7 = *(uint32_t *)((char *)s0 + 288);
    t6 = *(uint32_t *)((char *)s0 + 300);
    t5 = *(uint32_t *)((char *)s0 + 304);
    t4 = *(uint32_t *)((char *)s0 + 308);
    t3 = *(uint32_t *)((char *)s0 + 312);
    t2 = *(uint32_t *)((char *)s0 + 316);
    t1 = *(uint32_t *)((char *)s0 + 320);
    t0 = *(uint32_t *)((char *)s0 + 324);
    a3 = *(uint32_t *)((char *)s0 + 328);
    a2 = *(uint32_t *)((char *)s0 + 332);
    a1 = *(uint32_t *)((char *)s0 + 336);
    v1 = *(uint32_t *)((char *)s0 + 344);
    ra = *(uint32_t *)((char *)s0 + 268);
    *(uint32_t *)((char *)s1 + 260) = a0;
    *(uint32_t *)((char *)s1 + 208) = t9;
    *(uint32_t *)((char *)s1 + 204) = ra;
    *(uint32_t *)((char *)s1 + 212) = t8;
    *(uint32_t *)((char *)s1 + 216) = t7;
    *(uint32_t *)((char *)s1 + 220) = t6;
    *(uint32_t *)((char *)s1 + 224) = t5;
    *(uint32_t *)((char *)s1 + 228) = t4;
    *(uint32_t *)((char *)s1 + 232) = t3;
    *(uint32_t *)((char *)s1 + 236) = t2;
    *(uint32_t *)((char *)s1 + 240) = t1;
    *(uint32_t *)((char *)s1 + 244) = t0;

    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)s1 + 248) = a3;
    *(uint32_t *)((char *)s1 + 252) = a2;
    *(uint32_t *)((char *)s1 + 256) = a1;
    *(uint32_t *)((char *)s1 + 264) = v1;
    v1 = *(uint32_t *)((char *)s0 + 348);
    a0 = -9;
    v0 = v0 & a0;
    *(uint32_t *)((char *)s1 + 268) = v1;
    *(uint32_t *)((char *)s0 + 24) = v0;
    v1 = v0 & 16;

I265eReconfig_ReconfigIdrFrame0x1dc:
    /* fragment 19: Branch */
    int _bc_v1_19 = v1 == 0;
    v1 = v0 & 32;
    if (_bc_v1_19) { goto I265eReconfig_ReconfigIdrFrame0x1f4; }

    /* fragment 20: Arithmetic */
    v1 = -17;
    v0 = v0 & v1;

    /* fragment 21: MemoryAccess */
    *(uint32_t *)((char *)s0 + 24) = v0;
    v1 = v0 & 32;

I265eReconfig_ReconfigIdrFrame0x1f4:
    /* fragment 22: Branch */
    int _bc_v1_22 = v1 == 0;
    v1 = v0 & 64;
    if (_bc_v1_22) { goto I265eReconfig_ReconfigIdrFrame0x21c; }

    /* fragment 23: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 352);
    v1 = *(uint32_t *)((char *)s0 + 356);
    a1 = -33;
    v0 = v0 & a1;
    *(uint32_t *)((char *)s1 + 24) = a0;
    *(uint32_t *)((char *)s1 + 28) = v1;
    *(uint32_t *)((char *)s0 + 24) = v0;
    v1 = v0 & 64;

I265eReconfig_ReconfigIdrFrame0x21c:
    /* fragment 24: Branch */
    int _bc_v1_24 = v1 == 0;
    v1 = v0 & 128;
    if (_bc_v1_24) { goto I265eReconfig_ReconfigIdrFrame0x248; }

    /* fragment 25: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 360);

    /* fragment 26: Branch */
    int _bc_v1_26 = v1 != 0;
    v1 = 1;
    if (_bc_v1_26) { goto I265eReconfig_ReconfigIdrFrame0x5e8; }

    /* fragment 27: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 364);
    *(uint32_t *)((char *)s1 + 32) = v1;

I265eReconfig_ReconfigIdrFrame0x238:
    /* fragment 28: Arithmetic */
    v1 = -65;
    v0 = v0 & v1;

    /* fragment 29: MemoryAccess */
    *(uint32_t *)((char *)s0 + 24) = v0;
    v1 = v0 & 128;

I265eReconfig_ReconfigIdrFrame0x248:
    /* fragment 30: Branch */
    int _bc_v1_30 = v1 == 0;
    v1 = v0 & 512;
    if (_bc_v1_30) { goto I265eReconfig_ReconfigIdrFrame0x274; }

    /* fragment 31: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 360);

    /* fragment 32: Branch */
    int _bc_v1_32 = v1 != 0;
    v1 = 1;
    if (_bc_v1_32) { goto I265eReconfig_ReconfigIdrFrame0x5f0; }

    /* fragment 33: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 364);
    *(uint32_t *)((char *)s1 + 32) = v1;

I265eReconfig_ReconfigIdrFrame0x264:
    /* fragment 34: Arithmetic */
    v1 = -129;
    v0 = v0 & v1;

    /* fragment 35: MemoryAccess */
    *(uint32_t *)((char *)s0 + 24) = v0;
    v1 = v0 & 512;

I265eReconfig_ReconfigIdrFrame0x274:
    /* fragment 36: Branch */
    int _bc_v1_36 = v1 != 0;
    v1 = v0 & 8192;
    if (_bc_v1_36) { goto I265eReconfig_ReconfigIdrFrame0x560; }

    /* fragment 37: Branch */
    int _bc_v1_37 = v1 != 0;
    v1 = s0 + 396;
    if (_bc_v1_37) { goto I265eReconfig_ReconfigIdrFrame0x4dc; }

I265eReconfig_ReconfigIdrFrame0x284:
    /* fragment 38: Arithmetic */
    v1 = v0 & 16384;

    /* fragment 39: Branch */
    int _bc_v1_39 = v1 == 0;
    if (_bc_v1_39) { goto I265eReconfig_ReconfigIdrFrame0x2b0; }

    /* fragment 40: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 420);

I265eReconfig_ReconfigIdrFrame0x294:
    /* fragment 41: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 424);
    a1 = -16385;
    v0 = v0 & a1;
    *(uint32_t *)((char *)s1 + 64) = a0;
    *(uint32_t *)((char *)s1 + 68) = v1;
    *(uint32_t *)((char *)s0 + 24) = v0;

I265eReconfig_ReconfigIdrFrame0x2ac:
    /* fragment 42: Arithmetic */
    v1 = (v0 >> 18) & 0x1;

I265eReconfig_ReconfigIdrFrame0x2b0:
    /* fragment 43: Branch */
    int _bc_v1_43 = v1 == 0;
    if (_bc_v1_43) { goto I265eReconfig_ReconfigIdrFrame0x2e4; }

    /* fragment 44: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 216);
    v1 = 1;

    /* fragment 45: Branch */
    if (a0 == v1) { goto I265eReconfig_ReconfigIdrFrame0x60c; }

    /* fragment 46: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 444);
    *(uint32_t *)((char *)s1 + 96) = v1;

I265eReconfig_ReconfigIdrFrame0x2d0:
    /* fragment 47: ConstantLoad */
    v1 = 0xfffbffff;

    /* fragment 48: MemoryAccess */
    *(uint32_t *)((char *)s0 + 24) = v0;

I265eReconfig_ReconfigIdrFrame0x2e4:
    /* fragment 49: Branch */
    int _bc_v1_49 = v1 == 0;
    if (_bc_v1_49) { goto I265eReconfig_ReconfigIdrFrame0x310; }

    /* fragment 50: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 448);
    a0 = *(uint32_t *)((char *)s0 + 452);
    v1 = 4294377472;
    v1 = v1 | 65535;
    v0 = v0 & v1;
    *(uint32_t *)((char *)s1 + 172) = a1;
    *(uint32_t *)((char *)s1 + 180) = a0;
    *(uint32_t *)((char *)s0 + 24) = v0;

I265eReconfig_ReconfigIdrFrame0x310:
    /* fragment 51: Branch */
    int _bc_v1_51 = v1 == 0;
    if (_bc_v1_51) { goto I265eReconfig_ReconfigIdrFrame0x350; }

    /* fragment 52: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 456);
    a1 = *(uint32_t *)((char *)s0 + 460);
    a0 = *(uint32_t *)((char *)s0 + 216);
    *(uint32_t *)((char *)s1 + 176) = v1;

    /* fragment 53: Branch */
    *(uint32_t *)((char *)s1 + 184) = a1;
    if (a0 != 0) { goto I265eReconfig_ReconfigIdrFrame0x33c; }

    /* fragment 54: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 464);
    *(uint32_t *)((char *)s1 + 76) = v1;
    *(uint32_t *)((char *)s1 + 80) = a0;

I265eReconfig_ReconfigIdrFrame0x33c:
    /* fragment 55: ConstantLoad */
    v1 = 0xffefffff;

    /* fragment 56: MemoryAccess */
    *(uint32_t *)((char *)s0 + 24) = v0;

I265eReconfig_ReconfigIdrFrame0x350:
    /* fragment 57: Branch */
    int _bc_v1_57 = v1 == 0;
    v1 = 4292804608;
    if (_bc_v1_57) { goto I265eReconfig_ReconfigIdrFrame0x374; }

    /* fragment 58: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 472);
    a0 = *(uint32_t *)((char *)s0 + 476);
    v1 = v1 | 65535;
    v0 = v0 & v1;
    *(uint32_t *)((char *)s1 + 220) = a1;
    *(uint32_t *)((char *)s1 + 224) = a0;
    *(uint32_t *)((char *)s0 + 24) = v0;

I265eReconfig_ReconfigIdrFrame0x374:
    /* fragment 59: Arithmetic */
    v0 = (v0 >> 23) & 0x1;

    /* fragment 60: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27476);
    if (v0 == 0) { goto I265eReconfig_ReconfigIdrFrame0x43c; }

    /* fragment 61: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 497);
    v0 = 255;
    *(uint32_t *)((char *)s1 + 480) = v1;
    v1 = *(uint8_t *)((char *)s0 + 497);

    /* fragment 62: Branch */
    if (v1 == v0) { goto I265eReconfig_ReconfigIdrFrame0x5f8; }

    /* fragment 63: MemoryAccess */
    *(uint32_t *)((char *)s1 + 484) = 0;
    *(uint32_t *)((char *)s1 + 488) = 0;

I265eReconfig_ReconfigIdrFrame0x3a0:
    /* fragment 64: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 498);
    a0 = *(uint32_t *)((char *)s0 + 512);
    a1 = *(uint32_t *)((char *)s0 + 508);
    v0 = 0 < v0;
    *(uint8_t *)((char *)s1 + 492) = v0;
    v1 = *(uint8_t *)((char *)s0 + 499);
    v0 = 0 < a0;
    v1 = 0 < v1;
    *(uint8_t *)((char *)s1 + 493) = v1;
    *(uint32_t *)((char *)s1 + 28) = a1;
    *(uint32_t *)((char *)s1 + 24) = a0;
    *(uint8_t *)((char *)s1 + 580) = v0;
    v0 = *(uint8_t *)((char *)s0 + 520);
    v1 = *(uint32_t *)((char *)s0 + 24);
    v0 = 0 < v0;
    *(uint8_t *)((char *)s1 + 494) = v0;
    a0 = *(uint8_t *)((char *)s0 + 521);
    v0 = 4286513152;
    v0 = v0 | 65535;
    *(uint32_t *)((char *)s1 + 496) = a0;
    v0 = v1 & v0;
    v1 = *(uint8_t *)((char *)s0 + 522);
    v1 = 0 < v1;
    *(uint8_t *)((char *)s1 + 500) = v1;
    v1 = *(uint8_t *)((char *)s0 + 523);
    v1 = 0 < v1;
    *(uint8_t *)((char *)s1 + 501) = v1;
    v1 = *(uint8_t *)((char *)s0 + 524);
    *(uint32_t *)((char *)s1 + 504) = v1;

    /* fragment 65: CallSetup */
    v1 = *(uint8_t *)((char *)s0 + 525);
    *(uint32_t *)((char *)s1 + 508) = v1;
    v1 = *(uint8_t *)((char *)s0 + 526);
    *(uint32_t *)((char *)s1 + 512) = v1;
    v1 = *(uint8_t *)((char *)s0 + 527);
    v1 = 0 < v1;
    *(uint8_t *)((char *)s1 + 548) = v1;
    *(uint32_t *)((char *)s0 + 24) = v0;
    t9 = *(uint32_t *)((char *)gp + -27476);

I265eReconfig_ReconfigIdrFrame0x43c:
    /* fragment 66: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_release)(s0); /* jalr target resolved by relocation */

    /* fragment 67: ConstantLoad */
    v0 = 0xffc3ffff;

    /* fragment 68: Branch */
    gp = local_10;
    if (s2 != 0) { goto I265eReconfig_ReconfigIdrFrame0x4b0; }

    /* fragment 69: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_reset_without_rcinit)(s1); /* jalr target resolved by relocation */

    /* fragment 70: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 71: Arithmetic */
    v0 = 0;

    /* fragment 72: Epilogue */
    /* function epilogue: restore registers and return */

I265eReconfig_ReconfigIdrFrame0x484:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_release)(s0); /* jalr target resolved by relocation */

    /* fragment 74: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 75: Arithmetic */
    v0 = 0;

    /* fragment 76: Epilogue */
    /* function epilogue: restore registers and return */

I265eReconfig_ReconfigIdrFrame0x4b0:
    /* fragment 77: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_reset)(s1); /* jalr target resolved by relocation */

    /* fragment 78: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 79: Arithmetic */
    v0 = 0;

    /* fragment 80: Epilogue */
    /* function epilogue: restore registers and return */

I265eReconfig_ReconfigIdrFrame0x4dc:
    /* fragment 81: Unknown */
    /* unmatched fragment 81 (Unknown): no deterministic matcher for Unknown */
    /* asm: 855ec:	88690003 	lwl	t1,3(v1) */

    /* fragment 82: Unknown */
    /* unmatched fragment 82 (Unknown): no deterministic matcher for Unknown */
    /* asm: 855f0:	88680007 	lwl	t0,7(v1) */

    /* fragment 83: Unknown */
    /* unmatched fragment 83 (Unknown): no deterministic matcher for Unknown */
    /* asm: 855f4:	8867000b 	lwl	a3,11(v1) */

    /* fragment 84: Unknown */
    /* unmatched fragment 84 (Unknown): no deterministic matcher for Unknown */
    /* asm: 855f8:	8866000f 	lwl	a2,15(v1) */

    /* fragment 85: Unknown */
    /* unmatched fragment 85 (Unknown): no deterministic matcher for Unknown */
    /* asm: 855fc:	88650013 	lwl	a1,19(v1) */

    /* fragment 86: Unknown */
    /* unmatched fragment 86 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85600:	88640017 	lwl	a0,23(v1) */

    /* fragment 87: Unknown */
    /* unmatched fragment 87 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85604:	98690000 	lwr	t1,0(v1) */

    /* fragment 88: Arithmetic */
    v0 = s1 + 456;

    /* fragment 89: Unknown */
    /* unmatched fragment 89 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8560c:	98680004 	lwr	t0,4(v1) */

    /* fragment 90: Unknown */
    /* unmatched fragment 90 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85610:	98670008 	lwr	a3,8(v1) */

    /* fragment 91: Unknown */
    /* unmatched fragment 91 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85614:	9866000c 	lwr	a2,12(v1) */

    /* fragment 92: Unknown */
    /* unmatched fragment 92 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85618:	98650010 	lwr	a1,16(v1) */

    /* fragment 93: Unknown */
    /* unmatched fragment 93 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8561c:	98640014 	lwr	a0,20(v1) */

    /* fragment 94: Unknown */
    /* unmatched fragment 94 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85620:	a8490003 	swl	t1,3(v0) */

    /* fragment 95: Unknown */
    /* unmatched fragment 95 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85624:	b8490000 	swr	t1,0(v0) */

    /* fragment 96: Unknown */
    /* unmatched fragment 96 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85628:	a8480007 	swl	t0,7(v0) */

    /* fragment 97: Unknown */
    /* unmatched fragment 97 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8562c:	b8480004 	swr	t0,4(v0) */

    /* fragment 98: Unknown */
    /* unmatched fragment 98 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85630:	a847000b 	swl	a3,11(v0) */

    /* fragment 99: Unknown */
    /* unmatched fragment 99 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85634:	b8470008 	swr	a3,8(v0) */

    /* fragment 100: Unknown */
    /* unmatched fragment 100 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85638:	a846000f 	swl	a2,15(v0) */

    /* fragment 101: Unknown */
    /* unmatched fragment 101 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8563c:	b846000c 	swr	a2,12(v0) */

    /* fragment 102: Unknown */
    /* unmatched fragment 102 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85640:	a8450013 	swl	a1,19(v0) */

    /* fragment 103: Unknown */
    /* unmatched fragment 103 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85644:	b8450010 	swr	a1,16(v0) */

    /* fragment 104: Unknown */
    /* unmatched fragment 104 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85648:	a8440017 	swl	a0,23(v0) */

    /* fragment 105: Unknown */
    /* unmatched fragment 105 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8564c:	b8440014 	swr	a0,20(v0) */

    /* fragment 106: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 24);
    v0 = -8193;
    v0 = v1 & v0;
    v1 = v0 & 16384;

    /* fragment 107: Branch */
    *(uint32_t *)((char *)s0 + 24) = v0;
    if (v1 == 0) { goto I265eReconfig_ReconfigIdrFrame0x2ac; }

    /* fragment 108: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 420);
    goto I265eReconfig_ReconfigIdrFrame0x294;

I265eReconfig_ReconfigIdrFrame0x560:
    /* fragment 109: Arithmetic */
    v1 = s0 + 368;

    /* fragment 110: Unknown */
    /* unmatched fragment 110 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85674:	88690003 	lwl	t1,3(v1) */

    /* fragment 111: Unknown */
    /* unmatched fragment 111 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85678:	88680007 	lwl	t0,7(v1) */

    /* fragment 112: Unknown */
    /* unmatched fragment 112 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8567c:	8867000b 	lwl	a3,11(v1) */

    /* fragment 113: Unknown */
    /* unmatched fragment 113 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85680:	8866000f 	lwl	a2,15(v1) */

    /* fragment 114: Unknown */
    /* unmatched fragment 114 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85684:	88650013 	lwl	a1,19(v1) */

    /* fragment 115: Unknown */
    /* unmatched fragment 115 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85688:	88640017 	lwl	a0,23(v1) */

    /* fragment 116: Unknown */
    /* unmatched fragment 116 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8568c:	98690000 	lwr	t1,0(v1) */

    /* fragment 117: Arithmetic */
    v0 = s1 + 428;

    /* fragment 118: Unknown */
    /* unmatched fragment 118 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85694:	98680004 	lwr	t0,4(v1) */

    /* fragment 119: Unknown */
    /* unmatched fragment 119 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85698:	98670008 	lwr	a3,8(v1) */

    /* fragment 120: Unknown */
    /* unmatched fragment 120 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8569c:	9866000c 	lwr	a2,12(v1) */

    /* fragment 121: Unknown */
    /* unmatched fragment 121 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856a0:	98650010 	lwr	a1,16(v1) */

    /* fragment 122: Unknown */
    /* unmatched fragment 122 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856a4:	98640014 	lwr	a0,20(v1) */

    /* fragment 123: Unknown */
    /* unmatched fragment 123 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856a8:	a8490003 	swl	t1,3(v0) */

    /* fragment 124: Unknown */
    /* unmatched fragment 124 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856ac:	b8490000 	swr	t1,0(v0) */

    /* fragment 125: Unknown */
    /* unmatched fragment 125 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856b0:	a8480007 	swl	t0,7(v0) */

    /* fragment 126: Unknown */
    /* unmatched fragment 126 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856b4:	b8480004 	swr	t0,4(v0) */

    /* fragment 127: Unknown */
    /* unmatched fragment 127 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856b8:	a847000b 	swl	a3,11(v0) */

    /* fragment 128: Unknown */
    /* unmatched fragment 128 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856bc:	b8470008 	swr	a3,8(v0) */

    /* fragment 129: Unknown */
    /* unmatched fragment 129 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856c0:	a846000f 	swl	a2,15(v0) */

    /* fragment 130: Unknown */
    /* unmatched fragment 130 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856c4:	b846000c 	swr	a2,12(v0) */

    /* fragment 131: Unknown */
    /* unmatched fragment 131 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856c8:	a8450013 	swl	a1,19(v0) */

    /* fragment 132: Unknown */
    /* unmatched fragment 132 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856cc:	b8450010 	swr	a1,16(v0) */

    /* fragment 133: Unknown */
    /* unmatched fragment 133 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856d0:	a8440017 	swl	a0,23(v0) */

    /* fragment 134: Unknown */
    /* unmatched fragment 134 (Unknown): no deterministic matcher for Unknown */
    /* asm: 856d4:	b8440014 	swr	a0,20(v0) */

    /* fragment 135: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 24);
    v0 = -513;
    v0 = v1 & v0;
    v1 = v0 & 8192;

    /* fragment 136: Branch */
    *(uint32_t *)((char *)s0 + 24) = v0;
    if (v1 == 0) { goto I265eReconfig_ReconfigIdrFrame0x284; }

    /* fragment 137: Branch */
    v1 = s0 + 396;
    goto I265eReconfig_ReconfigIdrFrame0x4dc;

I265eReconfig_ReconfigIdrFrame0x5e8:
    /* fragment 138: Branch */
    *(uint32_t *)((char *)s1 + 32) = v1;
    goto I265eReconfig_ReconfigIdrFrame0x238;

I265eReconfig_ReconfigIdrFrame0x5f0:
    /* fragment 139: Branch */
    *(uint32_t *)((char *)s1 + 32) = v1;
    goto I265eReconfig_ReconfigIdrFrame0x264;

I265eReconfig_ReconfigIdrFrame0x5f8:
    /* fragment 140: MemoryAccess */
    v1 = *(uint16_t *)((char *)s0 + 500);
    v0 = *(uint16_t *)((char *)s0 + 502);
    *(uint32_t *)((char *)s1 + 484) = v1;

    /* fragment 141: Branch */
    *(uint32_t *)((char *)s1 + 488) = v0;
    goto I265eReconfig_ReconfigIdrFrame0x3a0;

I265eReconfig_ReconfigIdrFrame0x60c:
    /* fragment 142: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 440);

    /* fragment 143: Branch */
    *(uint32_t *)((char *)s1 + 96) = v1;
    goto I265eReconfig_ReconfigIdrFrame0x2d0;

I265eReconfig_ReconfigIdrFrame0x618:
    /* fragment 144: CallSetup */
    /* unmatched fragment 144 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 85728:	8e220034 	lw	v0,52(s1) */
    /* asm: 8572c:	8e230038 	lw	v1,56(s1) */
    /* asm: 85730:	2442000f 	addiu	v0,v0,15 */
    /* asm: 85734:	2463000f 	addiu	v1,v1,15 */
    /* asm: 85738:	00531024 	and	v0,v0,s3 */
    /* asm: 8573c:	00739824 	and	s3,v1,s3 */
    /* asm: 85740:	70539802 	mul	s3,v0,s3 */
    /* asm: 85744:	8e390360 	lw	t9,864(s1) */
    /* asm: 85748:	8e240000 	lw	a0,0(s1) */
    /* asm: 8574c:	24060100 	li	a2,256 */
    /* asm: 85750:	00139842 	srl	s3,s3,0x1 */
    /* asm: 85754:	0320f809 	jalr	t9 */
    /* asm: 85758:	02602825 	move	a1,s3 */

    /* fragment 145: StackAccess */
    gp = local_10;

    /* fragment 146: Branch */
    int _bc_v0_146 = v0 == 0;
    *(uint32_t *)((char *)s0 + 32) = v0;
    if (_bc_v0_146) { goto I265eReconfig_ReconfigIdrFrame0x67c; }

    /* fragment 147: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)v0, 127, s3); /* jalr target resolved by relocation */

    /* fragment 148: StackAccess */
    gp = local_10;
    v1 = *(uint8_t *)((char *)s0 + 36);

    /* fragment 149: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 24);
    goto I265eReconfig_ReconfigIdrFrame0x68;

I265eReconfig_ReconfigIdrFrame0x67c:
    /* fragment 150: CallSetup */
    *(uint8_t *)((char *)s0 + 36) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s1, 1, (*(uint32_t *)((char *)(gp) + -32716)) - 32452); /* jalr target resolved by relocation */

    /* fragment 151: StackAccess */
    gp = local_10;
    v1 = *(uint8_t *)((char *)s0 + 36);

    /* fragment 152: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 24);
    goto I265eReconfig_ReconfigIdrFrame0x68;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
