
int64_t I265eFrame_recvPic(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uintptr_t t1 = 0;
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

    /* fragment 0: ConstantLoad */
    gp = 0x181d90;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 12);
    local_10 = gp;
    local_1c = ra;
    t1 = *(uint32_t *)((char *)a1 + 952);

    /* fragment 2: Branch */
    v1 = *(uint32_t *)((char *)(a2) + 8);
    if (v0 < 0) { goto I265eFrame_recvPic0x2cc; }

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = v1;
    *(uint32_t *)((char *)a0 + 4) = v0;
    *(uint32_t *)((char *)a0 + 8) = v1;
    *(uint32_t *)((char *)a0 + 12) = v0;
    *(uint32_t *)((char *)a1 + 888) = v1;
    *(uint32_t *)((char *)a1 + 892) = v0;

I265eFrame_recvPic0x40:
    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 32);
    a3 = *(uint32_t *)((char *)a1 + 44);
    v1 = *(uint32_t *)((char *)a1 + 48);
    t2 = *(uint32_t *)((char *)a2 + 24);
    t3 = *(uint32_t *)((char *)a2 + 28);
    t0 = *(uint32_t *)((char *)a1 + 40);
    v0 = 0 < v0;
    *(uint8_t *)((char *)a0 + 24) = v0;
    *(uint32_t *)((char *)a0 + 56) = a3;
    *(uint32_t *)((char *)a0 + 60) = v1;
    *(uint32_t *)((char *)a0 + 16) = t2;
    *(uint32_t *)((char *)a0 + 20) = t3;
    *(uint32_t *)((char *)a0 + 28) = t0;
    v0 = a2 + 148;
    v1 = a0 + 64;
    a3 = a2 + 276;

I265eFrame_recvPic0x80:
    /* fragment 5: MemoryAccess */
    t4 = *(uint32_t *)((char *)v0 + 0);
    t3 = *(uint32_t *)((char *)v0 + 4);
    t2 = *(uint32_t *)((char *)v0 + 8);
    t0 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t4;
    *(uint32_t *)((char *)v1 + 4) = t3;
    *(uint32_t *)((char *)v1 + 8) = t2;
    *(uint32_t *)((char *)v1 + 12) = t0;

    /* fragment 6: Branch */
    v1 = v1 + 16;
    if (v0 != a3) { goto I265eFrame_recvPic0x80; }

    /* fragment 7: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 0);
    a3 = *(uint32_t *)((char *)v0 + 4);
    v0 = *(uint32_t *)((char *)v0 + 8);
    *(uint32_t *)((char *)v1 + 0) = t0;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = v0;
    v0 = *(uint32_t *)((char *)a1 + 440);
    v0 = v0 < 2;

    /* fragment 8: Branch */
    if (v0 != 0) { goto I265eFrame_recvPic0x2b0; }

I265eFrame_recvPic0xd4:
    /* fragment 9: MemoryAccess */
    *(uint8_t *)((char *)a2 + 520) = 0;
    *(uint8_t *)((char *)a2 + 521) = 0;
    *(uint8_t *)((char *)a2 + 522) = 0;
    t6 = 0;
    t7 = 0;
    t8 = 0;

I265eFrame_recvPic0xec:
    /* fragment 10: Arithmetic */
    v0 = 2;

    /* fragment 11: MemoryAccess */
    t5 = *(uint32_t *)((char *)a2 + 524);
    t4 = *(uint32_t *)((char *)a2 + 528);
    t3 = *(uint32_t *)((char *)a2 + 532);
    t2 = *(uint32_t *)((char *)a2 + 536);
    *(uint8_t *)((char *)a0 + 252) = v0;
    t0 = *(uint8_t *)((char *)a2 + 541);
    a3 = *(uint8_t *)((char *)a2 + 542);
    v1 = *(uint32_t *)((char *)a2 + 544);
    v0 = *(uint8_t *)((char *)a1 + 860);
    *(uint8_t *)((char *)a0 + 232) = t8;
    *(uint8_t *)((char *)a0 + 233) = t7;
    *(uint8_t *)((char *)a0 + 234) = t6;
    *(uint32_t *)((char *)a0 + 236) = t5;
    *(uint32_t *)((char *)a0 + 240) = t4;
    *(uint32_t *)((char *)a0 + 244) = t3;
    *(uint32_t *)((char *)a0 + 248) = t2;
    *(uint8_t *)((char *)a0 + 254) = t0;
    *(uint8_t *)((char *)a0 + 255) = a3;

    /* fragment 12: Branch */
    *(uint32_t *)((char *)a0 + 256) = v1;
    if (v0 == 0) { goto I265eFrame_recvPic0x144; }

    /* fragment 13: MemoryAccess */
    v0 = *(uint8_t *)((char *)a2 + 548);

I265eFrame_recvPic0x144:
    /* fragment 14: MemoryAccess */
    *(uint8_t *)((char *)a0 + 260) = v0;
    v0 = *(uint8_t *)((char *)a2 + 549);
    *(uint8_t *)((char *)a0 + 261) = v0;
    a3 = *(uint32_t *)((char *)a2 + 552);
    v0 = *(uint32_t *)((char *)a1 + 40);
    v1 = *(uint32_t *)((char *)a2 + 36);

    /* fragment 15: Branch */
    *(uint32_t *)((char *)a0 + 264) = a3;
    if (v0 != v1) { goto I265eFrame_recvPic0x338; }

    /* fragment 16: Arithmetic */
    v0 = v0 - 4;
    v0 = v0 < 3;

    /* fragment 17: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 == 0) { goto I265eFrame_recvPic0x35c; }

    /* fragment 18: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 44);
    a3 = *(uint32_t *)((char *)a2 + 44);
    v0 = a3 < v1;

    /* fragment 19: Branch */
    if (v0 != 0) { goto I265eFrame_recvPic0x314; }

    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 48);
    t0 = *(uint32_t *)((char *)a2 + 60);
    a1 = t0 < v0;

    /* fragment 21: Branch */
    if (a1 != 0) { goto I265eFrame_recvPic0x2f0; }

    /* fragment 22: MemoryAccess */
    a1 = *(uint32_t *)((char *)a2 + 48);
    t2 = *(uint32_t *)((char *)a2 + 92);
    *(uint32_t *)((char *)a0 + 40) = a3;
    v1 = a1 < v1;
    *(uint32_t *)((char *)a0 + 48) = t0;

    /* fragment 23: Branch */
    *(uint32_t *)((char *)a0 + 32) = t2;
    if (v1 != 0) { goto I265eFrame_recvPic0x314; }

    /* fragment 24: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 64);
    v0 = v0 >> 1;
    v0 = v1 < v0;

    /* fragment 25: Branch */
    t2 = a2 + 560;
    if (v0 != 0) { goto I265eFrame_recvPic0x2f0; }

    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 112);
    t0 = *(uint32_t *)((char *)a2 + 96);
    a3 = *(uint32_t *)((char *)a2 + 132);
    v0 = 0 < v0;
    *(uint32_t *)((char *)a0 + 52) = v1;
    *(uint8_t *)((char *)a0 + 224) = v0;
    *(uint32_t *)((char *)a0 + 44) = a1;
    *(uint32_t *)((char *)a0 + 36) = t0;
    *(uint32_t *)((char *)a0 + 228) = a3;
    v1 = a2;
    v0 = t1 + 9112;

I265eFrame_recvPic0x1f8:
    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f08:	88680003 	lwl	t0,3(v1) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f0c:	88670007 	lwl	a3,7(v1) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f10:	8865000b 	lwl	a1,11(v1) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f14:	8864000f 	lwl	a0,15(v1) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f18:	98680000 	lwr	t0,0(v1) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f1c:	98670004 	lwr	a3,4(v1) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f20:	9864000c 	lwr	a0,12(v1) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f24:	98650008 	lwr	a1,8(v1) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f28:	a8480003 	swl	t0,3(v0) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f2c:	b8480000 	swr	t0,0(v0) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f30:	a8470007 	swl	a3,7(v0) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f34:	b8470004 	swr	a3,4(v0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f38:	a845000b 	swl	a1,11(v0) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f3c:	b8450008 	swr	a1,8(v0) */

    /* fragment 41: Arithmetic */
    v1 = v1 + 16;

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f44:	a844000f 	swl	a0,15(v0) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f48:	b844000c 	swr	a0,12(v0) */

    /* fragment 44: Branch */
    v0 = v0 + 16;
    if (v1 != t2) { goto I265eFrame_recvPic0x1f8; }

    /* fragment 45: Arithmetic */
    v1 = a2;
    v0 = t1 + 9672;

I265eFrame_recvPic0x24c:
    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f5c:	88680003 	lwl	t0,3(v1) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f60:	88670007 	lwl	a3,7(v1) */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f64:	8865000b 	lwl	a1,11(v1) */

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f68:	8864000f 	lwl	a0,15(v1) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f6c:	98680000 	lwr	t0,0(v1) */

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f70:	98670004 	lwr	a3,4(v1) */

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f74:	9864000c 	lwr	a0,12(v1) */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f78:	98650008 	lwr	a1,8(v1) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f7c:	a8480003 	swl	t0,3(v0) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f80:	b8480000 	swr	t0,0(v0) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f84:	a8470007 	swl	a3,7(v0) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f88:	b8470004 	swr	a3,4(v0) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f8c:	a845000b 	swl	a1,11(v0) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f90:	b8450008 	swr	a1,8(v0) */

    /* fragment 60: Arithmetic */
    v1 = v1 + 16;

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f98:	a844000f 	swl	a0,15(v0) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 87f9c:	b844000c 	swr	a0,12(v0) */

    /* fragment 63: Branch */
    v0 = v0 + 16;
    if (v1 != t2) { goto I265eFrame_recvPic0x24c; }

    /* fragment 64: MemoryAccess */
    v0 = *(uint8_t *)((char *)a2 + 0);
    *(uint8_t *)((char *)t1 + 10232) = v0;
    ra = local_1c;
    v0 = 0;

    /* fragment 65: Epilogue */
    /* function epilogue: restore registers and return */

I265eFrame_recvPic0x2b0:
    /* fragment 66: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 428);

    /* fragment 67: Branch */
    if (v0 != 0) { goto I265eFrame_recvPic0xd4; }

    /* fragment 68: MemoryAccess */
    t8 = *(uint8_t *)((char *)a2 + 520);
    t7 = *(uint8_t *)((char *)a2 + 521);

    /* fragment 69: Branch */
    t6 = *(uint8_t *)((char *)(a2) + 522);
    goto I265eFrame_recvPic0xec;

I265eFrame_recvPic0x2cc:
    /* fragment 70: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 888);
    v1 = *(uint32_t *)((char *)a1 + 892);
    *(uint32_t *)((char *)a2 + 8) = v0;
    *(uint32_t *)((char *)a2 + 12) = v1;
    *(uint32_t *)((char *)a0 + 0) = v0;
    *(uint32_t *)((char *)a0 + 4) = v1;
    *(uint32_t *)((char *)a0 + 8) = v0;

    /* fragment 71: Branch */
    *(uint32_t *)((char *)a0 + 12) = v1;
    goto I265eFrame_recvPic0x40;

I265eFrame_recvPic0x2f0:
    /* fragment 72: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 31712, (*(uint32_t *)((char *)(gp) + -32716)) - 32000, 76, (*(uint32_t *)((char *)(gp) + -32716)) - 31600); /* jalr target resolved by relocation */

I265eFrame_recvPic0x314:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 31768, (*(uint32_t *)((char *)(gp) + -32716)) - 32000, 75, (*(uint32_t *)((char *)(gp) + -32716)) - 31600); /* jalr target resolved by relocation */

I265eFrame_recvPic0x338:
    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 31916, (*(uint32_t *)((char *)(gp) + -32716)) - 32000, 72, (*(uint32_t *)((char *)(gp) + -32716)) - 31600); /* jalr target resolved by relocation */

I265eFrame_recvPic0x35c:
    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 31864, (*(uint32_t *)((char *)(gp) + -32716)) - 32000, 73, a3 - 31600); /* jalr target resolved by relocation */

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
