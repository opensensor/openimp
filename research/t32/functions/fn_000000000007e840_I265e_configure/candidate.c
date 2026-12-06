
int32_t I265e_configure(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 19872;
    gp = gp + t9;
    s0 = a0;
    local_18 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(a0) + 4), 6, 7); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 12);
    v1 = *(uint32_t *)((char *)s0 + 16);
    a2 = *(uint32_t *)((char *)s0 + 24);
    a1 = 1;
    gp = local_18;
    *(uint32_t *)((char *)s0 + 4) = v0;
    *(uint32_t *)((char *)s0 + 12) = a0;

    /* fragment 2: Branch */
    *(uint32_t *)((char *)s0 + 16) = v1;
    if (a2 == 0) { goto I265e_configure0x74; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 28);

    /* fragment 4: Branch */
    if (v1 != 0) { goto I265e_configure0x5f4; }

I265e_configure0x74:
    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7e8b8:	d4607c50 	ldc1	$f0,31824(v1) */

    /* fragment 7: Arithmetic */
    v1 = 25000;

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)s0 + 24) = v1;
    v1 = 1000;
    *(uint32_t *)((char *)s0 + 28) = v1;
    v1 = *(uint32_t *)((char *)s0 + 608);

    /* fragment 9: Branch */
    int _bc_v1_9 = v1 != 0;
    v1 = 2147418112;
    if (_bc_v1_9) { goto I265e_configure0xa0; }

    /* fragment 10: Arithmetic */
    v1 = v1 | 65535;

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)s0 + 608) = v1;

I265e_configure0xa0:
    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 604);

    /* fragment 13: Branch */
    if (v1 == 0) { goto I265e_configure0x554; }

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7e8ec:	4620008d 	trunc.w.d	$f2,$f0 */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7e8f0:	44041000 	mfc1	a0,$f2 */

    /* fragment 16: Arithmetic */
    a0 = a0 < v1;

    /* fragment 17: Branch */
    if (a0 != 0) { goto I265e_configure0x554; }

    /* fragment 18: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 32);
    a3 = *(uint32_t *)((char *)s0 + 40);
    s1 = 4;
    a0 = a1 < v1;
    *(uint32_t *)((char *)s0 + 604) = v1;

    /* fragment 19: Branch */
    *(uint32_t *)((char *)s0 + 32) = a1;
    if (a3 == s1) { goto I265e_configure0x104; }

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s0, 1, (*(uint32_t *)((char *)(gp) + -32704)) + 30672); /* jalr target resolved by relocation */

    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    gp = local_18;
    *(uint32_t *)((char *)s0 + 40) = s1;

I265e_configure0x104:
    /* fragment 22: Arithmetic */
    v1 = 7;

    /* fragment 23: Branch */
    int _bc_v0_23 = v0 == v1;
    v1 = 6;
    if (_bc_v0_23) { goto I265e_configure0x610; }

    /* fragment 24: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32280);
    if (v0 == v1) { goto I265e_configure0x12f4; }

    /* fragment 25: CallSetup */
    t0 = *(uint32_t *)((char *)(s0) + 44);
    *(uint32_t *)((char *)s0 + 52) = (*(uint32_t *)((char *)(s0) + 52));
    *(uint32_t *)((char *)s0 + 56) = (*(uint32_t *)((char *)(s0) + 48));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 64), -12, 12, *(uint32_t *)((char *)(s0) + 56)); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 64) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 68), -12, 12); /* jalr target resolved by relocation */

    /* fragment 27: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 4);
    gp = local_18;
    v1 = v1 - 6;
    v1 = v1 < 2;

    /* fragment 28: Branch */
    *(uint32_t *)((char *)s0 + 68) = v0;
    if (v1 != 0) { goto I265e_configure0x6a0; }

    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 72), 0, 5); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 72) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 76), 0, 51); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 76) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 80), 0, 51); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 80) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 84), 0, 51); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 84) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 172), 0, 51); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 172) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 180), 0, v0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 180) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 92), 0, 51); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 92) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 176), 0, 51); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 176) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 184), 0, v0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 184) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 128), 0, 15); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 128) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 132), 0, 15); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 132) = v0;
    s1 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_clip3f)(a0); /* jalr target resolved by relocation */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7eb1c:	d6020070 	ldc1	$f2,112(s0) */

    /* fragment 42: StackAccess */
    gp = local_18;

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7eb24:	4634113c 	c.lt.d	$fcc1,$f2,$f20 */

    /* fragment 44: Branch */
    /* unmatched fragment 44 (Branch): branch missing lhs register */
    /* asm: 7eb28:	450500e9 	bc1t	$fcc1,7eed0 <I265e_configure+0x690> */
    /* asm: 7eb2c:	f6000068 	sdc1	$f0,104(s0) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7eb30:	d6020078 	ldc1	$f2,120(s0) */

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7eb34:	d6208020 	ldc1	$f0,-32736(s1) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7eb38:	4620123c 	c.lt.d	$fcc2,$f2,$f0 */

    /* fragment 48: Branch */
    /* unmatched fragment 48 (Branch): branch missing lhs register */
    /* asm: 7eb3c:	450900e1 	bc1t	$fcc2,7eec4 <I265e_configure+0x684> */
    /* asm: 7eb40:	8f828040 	lw	v0,-32704(gp) */

    /* fragment 49: CallSetup */
    /* unmatched fragment 49 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7eb44:	8e020088 	lw	v0,136(s0) */
    /* asm: 7eb48:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 7eb4c:	8e04008c 	lw	a0,140(s0) */
    /* asm: 7eb50:	2843001f 	slti	v1,v0,31 */
    /* asm: 7eb54:	2405001e 	li	a1,30 */
    /* asm: 7eb58:	00a3100a 	movz	v0,a1,v1 */
    /* asm: 7eb5c:	24060003 	li	a2,3 */
    /* asm: 7eb60:	00002825 	move	a1,zero */
    /* asm: 7eb64:	0320f809 	jalr	t9 */
    /* asm: 7eb68:	ae020088 	sw	v0,136(s0) */

    /* fragment 50: CallSetup */
    /* unmatched fragment 50 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7eb6c:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 7eb70:	d6000090 	ldc1	$f0,144(s0) */
    /* asm: 7eb74:	ae02008c 	sw	v0,140(s0) */
    /* asm: 7eb78:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 7eb7c:	4620000d 	trunc.w.d	$f0,$f0 */
    /* asm: 7eb80:	44040000 	mfc1	a0,$f0 */
    /* asm: 7eb84:	24060003 	li	a2,3 */
    /* asm: 7eb88:	0320f809 	jalr	t9 */
    /* asm: 7eb8c:	00002825 	move	a1,zero */

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7eb90:	44820000 	mtc1	v0,$f0 */

    /* fragment 52: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 152);

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7eb98:	46800021 	cvt.d.w	$f0,$f0 */

    /* fragment 54: StackAccess */
    gp = local_18;

    /* fragment 55: Branch */
    if (v1 < 0) { goto I265e_configure0x67c; }

    /* fragment 56: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 156);

    /* fragment 57: Branch */
    if (v0 < 0) { goto I265e_configure0x674; }

    /* fragment 58: CallSetup */
    /* unmatched fragment 58 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7ebb4:	d6208020 	ldc1	$f0,-32736(s1) */
    /* asm: 7ebb8:	44807000 	mtc1	zero,$f14 */
    /* asm: 7ebbc:	d60c00a0 	ldc1	$f12,160(s0) */
    /* asm: 7ebc0:	8f9981cc 	lw	t9,-32308(gp) */
    /* asm: 7ebc4:	44807800 	mtc1	zero,$f15 */
    /* asm: 7ebc8:	0320f809 	jalr	t9 */
    /* asm: 7ebcc:	f7a00010 	sdc1	$f0,16(sp) */

    /* fragment 59: CallSetup */
    /* unmatched fragment 59 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7ebd0:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 7ebd4:	8e0400a8 	lw	a0,168(s0) */
    /* asm: 7ebd8:	f60000a0 	sdc1	$f0,160(s0) */
    /* asm: 7ebdc:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 7ebe0:	24060040 	li	a2,64 */
    /* asm: 7ebe4:	0320f809 	jalr	t9 */
    /* asm: 7ebe8:	24050008 	li	a1,8 */

    /* fragment 60: CallSetup */
    /* unmatched fragment 60 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7ebec:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 7ebf0:	2403fff8 	li	v1,-8 */
    /* asm: 7ebf4:	8e0400bc 	lw	a0,188(s0) */
    /* asm: 7ebf8:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 7ebfc:	24420007 	addiu	v0,v0,7 */
    /* asm: 7ec00:	00431024 	and	v0,v0,v1 */
    /* asm: 7ec04:	2406000a 	li	a2,10 */
    /* asm: 7ec08:	2405fff6 	li	a1,-10 */
    /* asm: 7ec0c:	0320f809 	jalr	t9 */
    /* asm: 7ec10:	ae0200a8 	sw	v0,168(s0) */

    /* fragment 61: CallSetup */
    /* unmatched fragment 61 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7ec14:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 7ec18:	8e0300c0 	lw	v1,192(s0) */
    /* asm: 7ec1c:	8e0400c4 	lw	a0,196(s0) */
    /* asm: 7ec20:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 7ec24:	24050001 	li	a1,1 */
    /* asm: 7ec28:	00a3180a 	movz	v1,a1,v1 */
    /* asm: 7ec2c:	ae0300c0 	sw	v1,192(s0) */
    /* asm: 7ec30:	24060008 	li	a2,8 */
    /* asm: 7ec34:	00002825 	move	a1,zero */
    /* asm: 7ec38:	0320f809 	jalr	t9 */
    /* asm: 7ec3c:	ae0200bc 	sw	v0,188(s0) */

    /* fragment 62: CallSetup */
    /* unmatched fragment 62 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7ec40:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 7ec44:	8e0400cc 	lw	a0,204(s0) */
    /* asm: 7ec48:	24060064 	li	a2,100 */
    /* asm: 7ec4c:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 7ec50:	24050032 	li	a1,50 */
    /* asm: 7ec54:	0320f809 	jalr	t9 */
    /* asm: 7ec58:	ae0200c4 	sw	v0,196(s0) */

    /* fragment 63: CallSetup */
    /* unmatched fragment 63 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7ec5c:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 7ec60:	8e0400d0 	lw	a0,208(s0) */
    /* asm: 7ec64:	24060007 	li	a2,7 */
    /* asm: 7ec68:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 7ec6c:	00002825 	move	a1,zero */
    /* asm: 7ec70:	0320f809 	jalr	t9 */
    /* asm: 7ec74:	ae0200cc 	sw	v0,204(s0) */

    /* fragment 64: CallSetup */
    /* unmatched fragment 64 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7ec78:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 7ec7c:	8e0400d4 	lw	a0,212(s0) */
    /* asm: 7ec80:	24060064 	li	a2,100 */
    /* asm: 7ec84:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 7ec88:	24050001 	li	a1,1 */
    /* asm: 7ec8c:	0320f809 	jalr	t9 */
    /* asm: 7ec90:	ae0200d0 	sw	v0,208(s0) */

    /* fragment 65: CallSetup */
    /* unmatched fragment 65 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7ec94:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 7ec98:	8e0400d8 	lw	a0,216(s0) */
    /* asm: 7ec9c:	00403025 	move	a2,v0 */
    /* asm: 7eca0:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 7eca4:	24050001 	li	a1,1 */
    /* asm: 7eca8:	0320f809 	jalr	t9 */
    /* asm: 7ecac:	ae0200d4 	sw	v0,212(s0) */

    /* fragment 66: CallSetup */
    /* unmatched fragment 66 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7ecb0:	8fbc0018 	lw	gp,24(sp) */
    /* asm: 7ecb4:	8e0400e4 	lw	a0,228(s0) */
    /* asm: 7ecb8:	24060064 	li	a2,100 */
    /* asm: 7ecbc:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 7ecc0:	24050001 	li	a1,1 */
    /* asm: 7ecc4:	0320f809 	jalr	t9 */
    /* asm: 7ecc8:	ae0200d8 	sw	v0,216(s0) */

I265e_configure0x12f4:
    ;
I265e_configure0x554:
    ;
I265e_configure0x5f4:
    ;
I265e_configure0x610:
    ;
I265e_configure0x674:
    ;
I265e_configure0x67c:
    ;
I265e_configure0x684:
    ;
I265e_configure0x690:
    ;
I265e_configure0x6a0:
    ;
    return (int32_t)v0;
}
