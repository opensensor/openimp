
void FRC_get_bitrate(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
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
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x62e5c;

    /* fragment 1: StackAccess */
    local_20 = s2;
    s2 = *(uint32_t *)((char *)a2 + 920);
    local_10 = gp;
    local_28 = s4;
    local_24 = s3;
    local_1c = s1;
    local_18 = s0;
    local_2c = ra;
    s0 = a2;
    s3 = a0;
    s1 = a1;

    /* fragment 2: Branch */
    s4 = a3;
    if (s2 != 0) { goto FRC_get_bitrate0x1cc; }

FRC_get_bitrate0x44:
    /* fragment 3: MemoryAccess */
    t0 = *(uint8_t *)((char *)s3 + 4);
    t1 = 4;

    /* fragment 4: Branch */
    t2 = t0 < 5;
    if (t0 == t1) { goto FRC_get_bitrate0x14c; }

    /* fragment 5: Branch */
    t3 = 5;
    if (t2 == 0) { goto FRC_get_bitrate0xc0; }

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6ca0:	5500001b 	bnezl	t0,1a6d10 <FRC_get_bitrate+0xcc> */

    /* fragment 7: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 824);
    s4 = *(uint32_t *)((char *)s4 + 28);
    t1 = *(uint32_t *)((char *)s4 + 828);

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6cb0:	55200028 	bnezl	t1,1a6d54 <FRC_get_bitrate+0x110> */

    /* fragment 9: MemoryAccess */
    t3 = *(uint32_t *)((char *)s0 + 756);

FRC_get_bitrate0x74:
    /* fragment 10: MemoryAccess */
    t4 = *(uint8_t *)((char *)s3 + 4);
    t5 = 1;

    /* fragment 11: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 752);
    if (t4 == t5) { goto FRC_get_bitrate0x264; }

    /* fragment 12: MemoryAccess */
    t6 = *(uint32_t *)((char *)s0 + 756);
    t8 = a0 >> 31;
    v0 = a0 << 1;
    ra = t6 << 1;
    s2 = ra | t8;
    ra = local_2c;
    *(uint32_t *)((char *)s1 + 52) = s2;
    *(uint32_t *)((char *)s1 + 48) = v0;
    s4 = local_28;
    s3 = local_24;
    s2 = local_20;
    s1 = local_1c;
    s0 = local_18;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

FRC_get_bitrate0xc0:
    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6d04:	550bffe9 	bnel	t0,t3,1a6cac <FRC_get_bitrate+0x68> */

    /* fragment 15: MemoryAccess */
    s4 = *(uint32_t *)((char *)s4 + 28);
    a2 = *(uint32_t *)((char *)s0 + 824);

FRC_get_bitrate0xcc:
    /* fragment 16: Branch */
    v1 = *(uint32_t *)((char *)(gp) + -32588);
    if (a2 == 0) { goto FRC_get_bitrate0x1ac; }

FRC_get_bitrate0xd4:
    /* fragment 17: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 28);
    t0 = *(uint32_t *)((char *)(gp) + -32588);
    t9 = t0 + 22700;
    v0 = (uintptr_t)init_inst_param(s3, s1, s0, s4);

    /* fragment 18: MemoryAccess */
    s4 = *(uint32_t *)((char *)s4 + 28);
    t1 = *(uint32_t *)((char *)s4 + 828);

    /* fragment 19: Branch */
    gp = local_10;
    if (t1 == 0) { goto FRC_get_bitrate0x74; }

    /* fragment 20: MemoryAccess */
    t3 = *(uint32_t *)((char *)s0 + 756);
    s3 = t1 << 10;

    /* fragment 21: Branch */
    t2 = *(uint32_t *)((char *)(s0) + 752);
    if (t3 < 0) { goto FRC_get_bitrate0x250; }

    /* fragment 22: Branch */
    s0 = t2 < s3;
    if (t3 == 0) { goto FRC_get_bitrate0x248; }

    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)s1 + 48) = t2;
    *(uint32_t *)((char *)s1 + 52) = t3;

FRC_get_bitrate0x12c:
    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

FRC_get_bitrate0x14c:
    /* fragment 25: MemoryAccess */
    t4 = *(uint32_t *)((char *)s0 + 696);

    /* fragment 26: Branch */
    a2 = *(uint32_t *)((char *)(s0) + 824);
    if (t4 != 0) { goto FRC_get_bitrate0xcc; }

    /* fragment 27: MemoryAccess */
    t5 = *(uint32_t *)((char *)s0 + 600);
    t6 = *(uint32_t *)((char *)s0 + 624);
    t7 = *(uint32_t *)((char *)s0 + 628);
    t8 = (int32_t)t5 >> 31;
    ra = 0;
    s2 = 0;
    *(uint32_t *)((char *)s0 + 688) = ra;
    *(uint32_t *)((char *)s0 + 692) = s2;
    *(uint32_t *)((char *)s0 + 648) = ra;
    *(uint32_t *)((char *)s0 + 652) = s2;

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6dc8:	71ed0000 	madd	t7,t5 */

    /* fragment 29: Arithmetic */
    a1 = t9 + a0;

    /* fragment 30: MemoryAccess */
    *(uint32_t *)((char *)s0 + 684) = a1;

    /* fragment 31: Branch */
    *(uint32_t *)((char *)s0 + 680) = v0;
    if (a2 != 0) { goto FRC_get_bitrate0xd4; }

    /* fragment 32: CallSetup */
    v1 = *(uint32_t *)((char *)gp + -32588);

FRC_get_bitrate0x1ac:
    /* fragment 33: CallSetup */
    t9 = v1 + 10660;
    v0 = (uintptr_t)init_stat_param(s3, s1, s0, s4);

    /* fragment 34: Branch */
    gp = local_10;
    goto FRC_get_bitrate0xd4;

FRC_get_bitrate0x1cc:
    /* fragment 35: Arithmetic */
    v0 = s2 < 2;

    /* fragment 36: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32680);
    if (v0 != 0) { goto FRC_get_bitrate0x238; }

    /* fragment 37: CallSetup */
    v0 = (uintptr_t)__divdi3(*(uint32_t *)((char *)(a2) + 896), *(uint32_t *)((char *)(a2) + 900), *(uint32_t *)((char *)(a2) + 856), (int32_t)(*(uint32_t *)((char *)(a2) + 856)) >> 31);

    /* fragment 38: StackAccess */
    gp = local_10;

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6e34:	c60000e0 	lwc1	$f0,224(s0) */

    /* fragment 40: Arithmetic */
    a0 = s2 - 1;

    /* fragment 41: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6e40:	468000a1 	cvt.d.w	$f2,$f0 */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6e44:	44840800 	mtc1	a0,$f1 */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6e48:	d4a47e48 	ldc1	$f4,32328(a1) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6e4c:	468009a1 	cvt.d.w	$f6,$f1 */

    /* fragment 46: MemoryAccess */
    *(uint32_t *)((char *)s0 + 876) = v1;

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6e54:	46241200 	add.d	$f8,$f2,$f4 */

    /* fragment 48: Arithmetic */
    a2 = 0;
    v1 = 0;

    /* fragment 49: MemoryAccess */
    *(uint32_t *)((char *)s0 + 872) = v0;

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6e64:	46264003 	div.d	$f0,$f8,$f6 */

    /* fragment 51: MemoryAccess */
    *(uint32_t *)((char *)s0 + 1064) = a2;
    *(uint32_t *)((char *)s0 + 1068) = v1;

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6e70:	462000cd 	trunc.w.d	$f3,$f0 */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6e74:	44071800 	mfc1	a3,$f3 */

    /* fragment 54: MemoryAccess */
    *(uint8_t *)((char *)s0 + 220) = a3;

FRC_get_bitrate0x238:
    /* fragment 55: MemoryAccess */
    *(uint32_t *)((char *)s0 + 920) = 0;
    *(uint32_t *)((char *)s0 + 824) = 0;

    /* fragment 56: Branch */
    *(uint32_t *)((char *)s0 + 696) = 0;
    goto FRC_get_bitrate0x44;

FRC_get_bitrate0x248:
    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a6e8c:	5200ffb7 	beqzl	s0,1a6d6c <FRC_get_bitrate+0x128> */

    /* fragment 58: MemoryAccess */
    *(uint32_t *)((char *)s1 + 48) = t2;

FRC_get_bitrate0x250:
    /* fragment 59: Arithmetic */
    t2 = s3;
    t3 = 0;

    /* fragment 60: MemoryAccess */
    *(uint32_t *)((char *)s1 + 48) = t2;

    /* fragment 61: Branch */
    *(uint32_t *)((char *)s1 + 52) = t3;
    goto FRC_get_bitrate0x12c;

FRC_get_bitrate0x264:
    /* fragment 62: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32656);
    v0 = (uintptr_t)__floatdisf(a0);

    /* fragment 63: CallSetup */
    gp = local_10;
    t9 = *(uint32_t *)((char *)(gp) + -32660);
    v0 = (uintptr_t)__fixdfdi(*(uint32_t *)((char *)(gp) + -32724));

    /* fragment 64: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 65: MemoryAccess */
    *(uint32_t *)((char *)s1 + 48) = v0;
    *(uint32_t *)((char *)s1 + 52) = v1;
    s4 = local_28;
    s3 = local_24;
    s2 = local_20;
    s1 = local_1c;
    s0 = local_18;

    /* fragment 66: Epilogue */
    /* function epilogue: restore registers and return */

__divdi3:
    ;
__fixdfdi:
    ;
__floatdisf:
    ;
init_inst_param:
    ;
init_stat_param:
    ;
}
