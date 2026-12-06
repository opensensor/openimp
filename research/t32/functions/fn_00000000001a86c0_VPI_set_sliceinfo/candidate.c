
int64_t VPI_set_sliceinfo(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4b = 0;
    uint32_t local_4c = 0;
    uint32_t local_4f = 0;
    uint32_t local_50 = 0;
    uint32_t local_53 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uintptr_t a1 = 0;
    uintptr_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uintptr_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uintptr_t s8 = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uintptr_t t2 = 0;
    uintptr_t t3 = 0;
    uintptr_t t4 = 0;
    uintptr_t t5 = 0;
    uintptr_t t6 = 0;
    uintptr_t t7 = 0;
    uintptr_t t8 = 0;
    uintptr_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x613e0;

    /* fragment 1: StackAccess */
    local_18 = gp;
    local_8c = ra;
    local_88 = s8;
    local_84 = s7;
    local_80 = s6;
    local_7c = s5;
    local_78 = s4;
    local_74 = s3;
    local_70 = s2;
    local_6c = s1;
    local_68 = s0;
    s2 = *(uint8_t *)((char *)a0 + 12);

    /* fragment 2: Branch */
    v0 = 1;
    if (s2 == 0) { goto VPI_set_sliceinfo0x7c; }

    /* fragment 3: Branch */
    if (s2 == v0) { goto VPI_set_sliceinfo0xbc; }

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

VPI_set_sliceinfo0x7c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 476);
    t9 = *(uint32_t *)((char *)gp + -27872);
    a2 = 1128;
    a1 = 0;

    /* fragment 7: IndirectTailCall */
    /* unmatched fragment 7 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 1a8774:	03200008 	jr	t9 */
    /* asm: 1a8778:	27bd0090 	addiu	sp,sp,144 */

VPI_set_sliceinfo0xbc:
    /* fragment 8: CallSetup */
    s3 = a0;
    local_5c = *(uint32_t *)((char *)(s3) + 1028);
    s1 = *(uint32_t *)((char *)(s3) + 1024);
    v0 = (uintptr_t)memset((void *)(uintptr_t)(*(uint32_t *)((char *)(a0) + 476)), 0, 3528); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_18;
    s0 = *(uint32_t *)((char *)(s3) + 476);
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 3528); /* jalr target resolved by relocation */

    /* fragment 10: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 8);
    gp = local_18;
    a1 = 6;
    a2 = *(uint8_t *)((char *)a0 + 32);
    a3 = a2 ^ 2;
    *(uint8_t *)((char *)s0 + 2) = a2;
    t0 = *(uint32_t *)((char *)s1 + 8);
    local_58 = a2;
    s4 = *(uint32_t *)((char *)t0 + 4);
    *(uint32_t *)((char *)s0 + 212) = 0;
    *(uint8_t *)((char *)s0 + 217) = 0;
    *(uint8_t *)((char *)s0 + 219) = 0;
    *(uint8_t *)((char *)s0 + 249) = 0;
    *(uint8_t *)((char *)s0 + 251) = 0;
    *(uint8_t *)((char *)s0 + 292) = 0;
    t1 = *(uint32_t *)((char *)s1 + 4);
    *(uint32_t *)((char *)s0 + 3020) = s4;
    t2 = *(uint8_t *)((char *)t1 + 0);

    /* fragment 11: Branch */
    t3 = 7;
    if (t2 == a1) { goto VPI_set_sliceinfo0x3a3c; }

    /* fragment 12: Branch */
    t4 = s0 + 513;
    if (t2 == t3) { goto VPI_set_sliceinfo0x2980; }

    /* fragment 13: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 262);
    s5 = s0 + 627;
    local_60 = t4;

VPI_set_sliceinfo0x164:
    /* fragment 14: Arithmetic */
    ra = 1;
    a2 = 3;

    /* fragment 15: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1222) = 0;
    *(uint8_t *)((char *)s0 + 263) = v1;
    *(uint8_t *)((char *)s0 + 264) = v1;
    *(uint8_t *)((char *)s0 + 265) = v1;
    *(uint8_t *)((char *)s0 + 458) = 0;
    *(uint8_t *)((char *)s0 + 462) = 0;
    *(uint8_t *)((char *)s0 + 463) = 0;
    *(uint8_t *)((char *)s0 + 512) = 0;
    *(uint16_t *)((char *)s0 + 22) = 0;
    *(uint16_t *)((char *)s0 + 24) = 0;
    *(uint16_t *)((char *)s0 + 26) = 0;
    *(uint16_t *)((char *)s0 + 28) = 0;
    *(uint8_t *)((char *)s0 + 722) = 0;
    *(uint8_t *)((char *)s0 + 723) = 0;
    *(uint8_t *)((char *)s0 + 725) = 0;
    *(uint8_t *)((char *)s0 + 724) = 0;
    *(uint8_t *)((char *)s0 + 1061) = 0;
    *(uint8_t *)((char *)s0 + 1062) = 0;
    *(uint8_t *)((char *)s0 + 1063) = 0;
    *(uint8_t *)((char *)s0 + 1064) = 0;
    *(uint8_t *)((char *)s0 + 1223) = 0;
    *(uint8_t *)((char *)s0 + 1313) = 0;
    *(uint8_t *)((char *)s0 + 1415) = 0;
    *(uint8_t *)((char *)s0 + 2303) = 0;
    *(uint8_t *)((char *)s0 + 2304) = 0;
    *(uint8_t *)((char *)s0 + 2305) = 0;
    *(uint8_t *)((char *)s0 + 2306) = 0;
    *(uint8_t *)((char *)s0 + 2307) = 0;
    *(uint8_t *)((char *)s0 + 2308) = 0;
    *(uint8_t *)((char *)s0 + 2309) = 0;

    /* fragment 16: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2310) = 0;
    *(uint8_t *)((char *)s0 + 2311) = 0;
    *(uint8_t *)((char *)s0 + 2312) = 0;
    *(uint8_t *)((char *)s0 + 2313) = 0;
    *(uint32_t *)((char *)s0 + 2948) = 0;
    *(uint32_t *)((char *)s0 + 2952) = 0;
    *(uint32_t *)((char *)s0 + 3016) = 0;
    *(uint32_t *)((char *)s0 + 752) = 0;
    *(uint32_t *)((char *)s0 + 748) = 0;
    *(uint32_t *)((char *)s0 + 740) = 0;
    *(uint32_t *)((char *)s0 + 744) = 0;
    *(uint32_t *)((char *)s0 + 696) = 0;
    *(uint8_t *)((char *)s0 + 767) = 0;
    *(uint8_t *)((char *)s0 + 768) = 0;
    *(uint8_t *)((char *)s0 + 769) = 0;
    *(uint8_t *)((char *)s0 + 771) = 0;
    *(uint8_t *)((char *)s0 + 772) = 0;
    *(uint8_t *)((char *)s0 + 773) = 0;
    *(uint8_t *)((char *)s0 + 3066) = 0;
    *(uint8_t *)((char *)s0 + 3067) = 0;
    *(uint8_t *)((char *)s0 + 3513) = 0;
    *(uint8_t *)((char *)s0 + 3514) = 0;
    *(uint8_t *)((char *)s0 + 3269) = 0;
    *(uint8_t *)((char *)s0 + 3270) = 0;
    *(uint8_t *)((char *)s0 + 3344) = 0;
    *(uint8_t *)((char *)s0 + 3345) = ra;
    *(uint8_t *)((char *)s0 + 3346) = 0;
    *(uint8_t *)((char *)s0 + 3347) = a2;
    *(uint8_t *)((char *)s0 + 3348) = a2;
    *(uint8_t *)((char *)s0 + 3349) = 0;

    /* fragment 17: MemoryAccess */
    *(uint8_t *)((char *)s0 + 3350) = 0;
    *(uint8_t *)((char *)s0 + 3351) = 0;
    *(uint8_t *)((char *)s0 + 3372) = 0;
    *(uint8_t *)((char *)s0 + 3502) = 0;
    *(uint8_t *)((char *)s0 + 3503) = 0;
    *(uint8_t *)((char *)s0 + 3504) = 0;
    *(uint8_t *)((char *)s0 + 3505) = 0;
    *(uint8_t *)((char *)s0 + 3506) = 0;
    *(uint8_t *)((char *)s0 + 3507) = 0;
    *(uint8_t *)((char *)s0 + 3509) = 0;
    *(uint8_t *)((char *)s0 + 3510) = 0;
    *(uint8_t *)((char *)s0 + 765) = 0;
    *(uint8_t *)((char *)s0 + 2260) = 0;
    *(uint8_t *)((char *)s0 + 2261) = 0;
    *(uint8_t *)((char *)s0 + 2262) = 0;
    *(uint8_t *)((char *)s0 + 2912) = 0;
    a3 = *(uint32_t *)((char *)s1 + 4);
    *(uint32_t *)((char *)s0 + 3036) = 0;
    *(uint32_t *)((char *)s0 + 3056) = 0;
    *(uint32_t *)((char *)s0 + 3040) = 0;
    *(uint32_t *)((char *)s0 + 3060) = 0;
    *(uint32_t *)((char *)s0 + 2924) = 0;
    *(uint32_t *)((char *)s0 + 2928) = 0;
    t0 = *(uint8_t *)((char *)a3 + 0);
    *(uint8_t *)((char *)s0 + 4) = 0;
    *(uint8_t *)((char *)s0 + 1412) = 0;
    *(uint8_t *)((char *)s0 + 3516) = t0;
    *(uint32_t *)((char *)s0 + 728) = 0;
    *(uint32_t *)((char *)s0 + 732) = 0;
    t1 = *(uint32_t *)((char *)s3 + 1008);

    /* fragment 18: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -32740);
    t2 = 2;
    a0 = *(uint16_t *)((char *)t1 + 0);
    a1 = *(uint16_t *)((char *)t1 + 2);
    t3 = 10;
    *(uint16_t *)((char *)s0 + 6) = a0;
    *(uint16_t *)((char *)s0 + 8) = a1;
    *(uint16_t *)((char *)s0 + 76) = a0;
    *(uint16_t *)((char *)s0 + 78) = a1;
    *(uint16_t *)((char *)s0 + 18) = a0;
    *(uint16_t *)((char *)s0 + 20) = a0;
    *(uint8_t *)((char *)s0 + 1) = t2;
    *(uint8_t *)((char *)s0 + 3) = 0;
    *(uint8_t *)((char *)s0 + 0) = 0;
    t4 = *(uint32_t *)((char *)s6 + 5376);
    t5 = 26;
    t6 = -106;
    *(uint8_t *)((char *)s0 + 84) = 0;
    *(uint8_t *)((char *)s0 + 15) = 0;
    *(uint8_t *)((char *)s0 + 16) = 0;
    *(uint8_t *)((char *)s0 + 80) = ra;
    *(uint8_t *)((char *)s0 + 775) = 0;
    *(uint8_t *)((char *)s0 + 776) = ra;
    *(uint8_t *)((char *)s0 + 777) = t3;
    *(uint8_t *)((char *)s0 + 778) = t5;
    *(uint8_t *)((char *)s0 + 779) = t2;
    *(uint8_t *)((char *)s0 + 780) = 0;
    *(uint8_t *)((char *)s0 + 781) = ra;
    *(uint8_t *)((char *)s0 + 782) = t3;
    *(uint8_t *)((char *)s0 + 783) = t5;

    /* fragment 19: MemoryAccess */
    *(uint8_t *)((char *)s0 + 784) = t2;
    *(uint8_t *)((char *)s0 + 785) = 0;
    *(uint8_t *)((char *)s0 + 786) = ra;
    *(uint8_t *)((char *)s0 + 787) = t3;
    *(uint8_t *)((char *)s0 + 788) = t5;
    *(uint8_t *)((char *)s0 + 789) = t2;
    *(uint8_t *)((char *)s0 + 790) = 0;
    *(uint8_t *)((char *)s0 + 791) = ra;
    *(uint8_t *)((char *)s0 + 792) = t3;
    *(uint8_t *)((char *)s0 + 793) = t5;
    *(uint8_t *)((char *)s0 + 794) = t2;
    *(uint8_t *)((char *)s0 + 299) = t6;
    s7 = s0 + 680;

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8a40:	aaec0003 	swl	t4,3(s7) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8a44:	baec0000 	swr	t4,0(s7) */

    /* fragment 22: MemoryAccess */
    t7 = *(uint32_t *)((char *)s1 + 4);
    t8 = *(uint8_t *)((char *)t7 + 789);
    *(uint8_t *)((char *)s0 + 2980) = t8;
    s8 = *(uint32_t *)((char *)s1 + 4);
    t9 = *(uint8_t *)((char *)s8 + 789);

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8a5c:	57200001 	bnezl	t9,1a8a64 <VPI_set_sliceinfo+0x3a4> */

    /* fragment 24: MemoryAccess */
    t9 = *(uint8_t *)((char *)s8 + 790);
    *(uint8_t *)((char *)s0 + 2981) = t9;
    v0 = *(uint32_t *)((char *)s1 + 4);
    v1 = *(uint8_t *)((char *)v0 + 795);

    /* fragment 25: Branch */
    int _bc_v1_25 = v1 != 0;
    *(uint8_t *)((char *)s0 + 712) = v1;
    if (_bc_v1_25) { goto VPI_set_sliceinfo0x1404; }

    /* fragment 26: MemoryAccess */
    ra = *(uint32_t *)((char *)s1 + 4);
    a2 = 0;

VPI_set_sliceinfo0x3c0:
    /* fragment 27: MemoryAccess */
    *(uint32_t *)((char *)s0 + 716) = a2;
    t0 = *(uint8_t *)((char *)ra + 793);

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8a88:	51000004 	beqzl	t0,1a8a9c <VPI_set_sliceinfo+0x3dc> */

    /* fragment 29: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1054) = t0;
    a3 = s4 < 2;
    t0 = a3 ^ 1;
    *(uint8_t *)((char *)s0 + 1054) = t0;
    t1 = *(uint32_t *)((char *)s1 + 4);
    ra = 2;
    t3 = ra;
    t4 = *(uint8_t *)((char *)t1 + 793);
    t2 = *(uint32_t *)((char *)s0 + 1400);
    *(uint8_t *)((char *)s0 + 1396) = 0;
    *(uint8_t *)((char *)s0 + 3024) = t3;
    t7 = *(uint32_t *)((char *)s1 + 4);
    t5 = t2 + 16;
    *(uint32_t *)((char *)s0 + 1404) = t5;
    v1 = *(uint8_t *)((char *)t7 + 0);
    s8 = 6;

    /* fragment 30: Branch */
    t6 = *(uint32_t *)((char *)(gp) + -32740);
    if (v1 == s8) { goto VPI_set_sliceinfo0x2c3c; }

    /* fragment 31: Arithmetic */
    s6 = 7;

    /* fragment 32: Branch */
    t4 = *(uint32_t *)((char *)(gp) + -30456);
    if (v1 == s6) { goto VPI_set_sliceinfo0x38cc; }

    /* fragment 33: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -31748);
    t2 = s0 + 388;
    v0 = s0 + 394;

VPI_set_sliceinfo0x430:
    /* fragment 34: Arithmetic */
    ra = 1;

    /* fragment 35: MemoryAccess */
    *(uint8_t *)((char *)s0 + 971) = ra;
    *(uint8_t *)((char *)s0 + 972) = ra;
    *(uint8_t *)((char *)s0 + 973) = ra;
    *(uint8_t *)((char *)s0 + 1056) = ra;
    *(uint8_t *)((char *)s0 + 720) = ra;
    *(uint8_t *)((char *)s0 + 83) = 0;
    *(uint8_t *)((char *)s0 + 721) = ra;
    t1 = *(uint32_t *)((char *)s1 + 4);
    t6 = 6;
    a3 = *(uint8_t *)((char *)t1 + 0);

    /* fragment 36: Branch */
    s8 = s4 < 2;
    if (a3 == t6) { goto VPI_set_sliceinfo0x2634; }

    /* fragment 37: Arithmetic */
    t5 = 7;

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8b28:	50ed0902 	beql	a3,t5,1aaf34 <VPI_set_sliceinfo+0x2874> */

    /* fragment 39: MemoryAccess */
    t7 = *(uint8_t *)((char *)s0 + 246);
    s7 = *(uint8_t *)((char *)s0 + 684);

VPI_set_sliceinfo0x474:
    /* fragment 40: Arithmetic */
    a0 = a0 + 31;
    a1 = a1 + 31;
    a3 = (int32_t)a0 >> 5;
    a2 = (int32_t)a1 >> 5;
    ra = a3 * a2;

    /* fragment 41: MemoryAccess */
    t8 = *(uint32_t *)((char *)s1 + 16);
    t5 = *(uint8_t *)((char *)t1 + 804);
    t0 = 5;
    t6 = t8 + 255;
    s8 = *(uint32_t *)((char *)gp + -28204);
    s6 = -256;
    *(uint8_t *)((char *)s0 + 248) = t0;
    a1 = t6 & s6;

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8b68:	8bcf0003 	lwl	t7,3(s8) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8b6c:	8bce0007 	lwl	t6,7(s8) */

    /* fragment 44: Arithmetic */
    a2 = 1;

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8b74:	9bcf0000 	lwr	t7,0(s8) */

    /* fragment 46: Arithmetic */
    a3 = 2;

    /* fragment 47: MemoryAccess */
    *(uint32_t *)((char *)s0 + 736) = a1;
    *(uint32_t *)((char *)s0 + 208) = a1;
    *(uint8_t *)((char *)s0 + 252) = a2;
    t1 = ra << 5;
    t9 = ra << 7;
    t8 = t9 - t1;
    t3 = ra << 4;
    a0 = ra << 2;
    t0 = t8 + 255;
    ra = t3 + 255;
    t3 = ra & s6;
    t8 = t0 & s6;
    t1 = a0 + 255;
    t9 = t3 + t8;
    s6 = t1 & s6;
    ra = t3;
    a0 = s6 + t9;
    t0 = a0 + ra;
    s6 = a1 + t0;
    t1 = t3 + t0;
    t3 = s6;
    t8 = a1 + t8;
    t9 = a1 + t9;
    a0 = a1 + a0;
    ra = 4;
    a1 = a1 + t1;
    *(uint32_t *)((char *)s0 + 688) = t3;
    *(uint32_t *)((char *)s0 + 704) = t8;

    /* fragment 48: MemoryAccess */
    *(uint32_t *)((char *)s0 + 708) = t9;
    *(uint32_t *)((char *)s0 + 692) = a0;
    *(uint32_t *)((char *)s0 + 756) = s6;
    *(uint32_t *)((char *)s0 + 700) = a1;
    *(uint8_t *)((char *)s0 + 200) = a2;
    *(uint8_t *)((char *)s0 + 448) = a2;
    *(uint8_t *)((char *)s0 + 201) = a2;
    *(uint8_t *)((char *)s0 + 202) = a2;
    *(uint8_t *)((char *)s0 + 203) = a2;
    *(uint8_t *)((char *)s0 + 204) = a2;
    *(uint8_t *)((char *)s0 + 253) = a2;
    *(uint8_t *)((char *)s0 + 254) = a2;
    *(uint8_t *)((char *)s0 + 385) = a2;
    *(uint32_t *)((char *)s0 + 256) = a3;
    *(uint8_t *)((char *)s0 + 220) = ra;
    *(uint8_t *)((char *)s0 + 221) = a3;
    *(uint8_t *)((char *)s0 + 454) = 0;

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c38:	9bce0004 	lwr	t6,4(s8) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c3c:	8bcd000b 	lwl	t5,11(s8) */

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c40:	aa0f00e9 	swl	t7,233(s0) */

    /* fragment 52: Arithmetic */
    t0 = s0 + 230;

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c48:	89870003 	lwl	a3,3(t4) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c4c:	b90f0000 	swr	t7,0(t0) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c50:	a90e0007 	swl	t6,7(t0) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c54:	9bcd0008 	lwr	t5,8(s8) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c58:	b90e0004 	swr	t6,4(t0) */

    /* fragment 58: MemoryAccess */
    t7 = *(uint8_t *)((char *)s8 + 12);
    t6 = a3;
    s8 = *(uint8_t *)((char *)s8 + 13);

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c68:	998e0000 	lwr	t6,0(t4) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c6c:	a90d000b 	swl	t5,11(t0) */

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c70:	b90d0008 	swr	t5,8(t0) */

    /* fragment 62: MemoryAccess */
    *(uint8_t *)((char *)t0 + 12) = t7;
    *(uint8_t *)((char *)t0 + 13) = s8;
    *(uint8_t *)((char *)s0 + 387) = a2;

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c80:	a94e0003 	swl	t6,3(t2) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8c84:	b94e0000 	swr	t6,0(t2) */

    /* fragment 65: MemoryAccess */
    s6 = *(uint8_t *)((char *)t4 + 4);
    t9 = *(uint32_t *)((char *)gp + -32740);
    t3 = s0 + 488;
    *(uint8_t *)((char *)t2 + 4) = s6;
    t4 = *(uint8_t *)((char *)t4 + 5);
    ra = t9 + 6336;
    *(uint8_t *)((char *)t2 + 5) = t4;

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8ca4:	88690003 	lwl	t1,3(v1) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8ca8:	88780007 	lwl	t8,7(v1) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cac:	8877000b 	lwl	s7,11(v1) */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cb0:	8865000f 	lwl	a1,15(v1) */

    /* fragment 70: Unknown */
    /* unmatched fragment 70 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cb4:	98780004 	lwr	t8,4(v1) */

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cb8:	88640013 	lwl	a0,19(v1) */

    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cbc:	886a0017 	lwl	t2,23(v1) */

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cc0:	98690000 	lwr	t1,0(v1) */

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cc4:	98770008 	lwr	s7,8(v1) */

    /* fragment 75: Unknown */
    /* unmatched fragment 75 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cc8:	9865000c 	lwr	a1,12(v1) */

    /* fragment 76: Unknown */
    /* unmatched fragment 76 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8ccc:	98640010 	lwr	a0,16(v1) */

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cd0:	986a0014 	lwr	t2,20(v1) */

    /* fragment 78: Unknown */
    /* unmatched fragment 78 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cd4:	a8490003 	swl	t1,3(v0) */

    /* fragment 79: Unknown */
    /* unmatched fragment 79 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cd8:	b8490000 	swr	t1,0(v0) */

    /* fragment 80: Unknown */
    /* unmatched fragment 80 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cdc:	a8580007 	swl	t8,7(v0) */

    /* fragment 81: Unknown */
    /* unmatched fragment 81 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8ce0:	b8580004 	swr	t8,4(v0) */

    /* fragment 82: Unknown */
    /* unmatched fragment 82 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8ce4:	a857000b 	swl	s7,11(v0) */

    /* fragment 83: Unknown */
    /* unmatched fragment 83 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8ce8:	b8570008 	swr	s7,8(v0) */

    /* fragment 84: Unknown */
    /* unmatched fragment 84 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cec:	a845000f 	swl	a1,15(v0) */

    /* fragment 85: Unknown */
    /* unmatched fragment 85 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cf0:	b845000c 	swr	a1,12(v0) */

    /* fragment 86: Unknown */
    /* unmatched fragment 86 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cf4:	a8440013 	swl	a0,19(v0) */

    /* fragment 87: Unknown */
    /* unmatched fragment 87 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cf8:	b8440010 	swr	a0,16(v0) */

    /* fragment 88: Unknown */
    /* unmatched fragment 88 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8cfc:	a84a0017 	swl	t2,23(v0) */

    /* fragment 89: Unknown */
    /* unmatched fragment 89 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8d00:	b84a0014 	swr	t2,20(v0) */

    /* fragment 90: MemoryAccess */
    t0 = *(uint32_t *)((char *)t9 + 6336);
    a3 = *(uint32_t *)((char *)ra + 4);
    t7 = *(uint32_t *)((char *)ra + 8);
    *(uint8_t *)((char *)s0 + 480) = a2;
    *(uint8_t *)((char *)s0 + 455) = a2;
    v0 = *(uint32_t *)((char *)ra + 12);

    /* fragment 91: Unknown */
    /* unmatched fragment 91 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8d1c:	a9680003 	swl	t0,3(t3) */

    /* fragment 92: Unknown */
    /* unmatched fragment 92 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8d20:	b9680000 	swr	t0,0(t3) */

    /* fragment 93: Unknown */
    /* unmatched fragment 93 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8d24:	a9670007 	swl	a3,7(t3) */

    /* fragment 94: Unknown */
    /* unmatched fragment 94 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8d28:	b9670004 	swr	a3,4(t3) */

    /* fragment 95: Unknown */
    /* unmatched fragment 95 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8d2c:	a96f000b 	swl	t7,11(t3) */

    /* fragment 96: Unknown */
    /* unmatched fragment 96 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8d30:	b96f0008 	swr	t7,8(t3) */

    /* fragment 97: Unknown */
    /* unmatched fragment 97 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8d34:	a962000f 	swl	v0,15(t3) */

    /* fragment 98: Unknown */
    /* unmatched fragment 98 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8d38:	b962000c 	swr	v0,12(t3) */

    /* fragment 99: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 8);
    s8 = *(uint32_t *)((char *)a2 + 8);
    t6 = s8 < 20;

    /* fragment 100: Branch */
    t5 = 0;
    if (t6 != 0) { goto VPI_set_sliceinfo0x6d0; }

    /* fragment 101: Arithmetic */
    s6 = s8 < 27;

    /* fragment 102: Branch */
    t5 = 1;
    if (s6 != 0) { goto VPI_set_sliceinfo0x6d0; }

    /* fragment 103: Arithmetic */
    t4 = s8 < 33;

    /* fragment 104: Branch */
    t5 = 2;
    if (t4 != 0) { goto VPI_set_sliceinfo0x6d0; }

    /* fragment 105: Arithmetic */
    t1 = s8 < 39;

    /* fragment 106: Branch */
    t5 = 3;
    if (t1 != 0) { goto VPI_set_sliceinfo0x6d0; }

    /* fragment 107: Arithmetic */
    t8 = s8 < 42;

    /* fragment 108: Branch */
    t5 = 4;
    if (t8 != 0) { goto VPI_set_sliceinfo0x6d0; }

    /* fragment 109: Arithmetic */
    s7 = s8 < 46;
    a1 = 5;
    t5 = 6;
    if (s7 != 0) { t5 = a1; }

VPI_set_sliceinfo0x6d0:
    /* fragment 110: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32724);
    t0 = (uintptr_t)&local_20;
    *(uint8_t *)((char *)s5 + 0) = t5;
    v0 = a0 - 24836;
    *(uint8_t *)((char *)s5 + 1) = t5;
    *(uint8_t *)((char *)s5 + 2) = t5;
    *(uint8_t *)((char *)s5 + 3) = t5;
    *(uint8_t *)((char *)s5 + 4) = t5;
    v1 = t0;
    s5 = v0 + 32;

VPI_set_sliceinfo0x6f8:
    /* fragment 111: Unknown */
    /* unmatched fragment 111 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8db8:	884a0003 	lwl	t2,3(v0) */

    /* fragment 112: Unknown */
    /* unmatched fragment 112 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8dbc:	88470007 	lwl	a3,7(v0) */

    /* fragment 113: Unknown */
    /* unmatched fragment 113 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8dc0:	884f000b 	lwl	t7,11(v0) */

    /* fragment 114: Unknown */
    /* unmatched fragment 114 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8dc4:	8846000f 	lwl	a2,15(v0) */

    /* fragment 115: Unknown */
    /* unmatched fragment 115 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8dc8:	984a0000 	lwr	t2,0(v0) */

    /* fragment 116: Unknown */
    /* unmatched fragment 116 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8dcc:	98470004 	lwr	a3,4(v0) */

    /* fragment 117: Unknown */
    /* unmatched fragment 117 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8dd0:	984f0008 	lwr	t7,8(v0) */

    /* fragment 118: Unknown */
    /* unmatched fragment 118 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8dd4:	9846000c 	lwr	a2,12(v0) */

    /* fragment 119: Arithmetic */
    v0 = v0 + 16;

    /* fragment 120: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = t2;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = t7;
    *(uint32_t *)((char *)v1 + 12) = a2;

    /* fragment 121: Branch */
    v1 = v1 + 16;
    if (v0 != s5) { goto VPI_set_sliceinfo0x6f8; }

    /* fragment 122: Unknown */
    /* unmatched fragment 122 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8df4:	885e0003 	lwl	s8,3(v0) */

    /* fragment 123: Unknown */
    /* unmatched fragment 123 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8df8:	985e0000 	lwr	s8,0(v0) */

    /* fragment 124: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = s8;
    s6 = *(uint32_t *)((char *)s1 + 8);
    t4 = *(uint32_t *)((char *)s6 + 8);
    t1 = t4 < 23;

    /* fragment 125: Branch */
    a3 = 0;
    if (t1 != 0) { goto VPI_set_sliceinfo0x774; }

    /* fragment 126: Arithmetic */
    s7 = 1431633920;
    t8 = t4 - 22;
    a1 = s7 + 21846;
    s5 = (int32_t)t8 >> 31;
    t2 = a0 - s5;
    a3 = t2 & 255;

VPI_set_sliceinfo0x774:
    /* fragment 127: MemoryAccess */
    t7 = *(uint32_t *)((char *)gp + -29556);
    a0 = *(uint32_t *)((char *)gp + -28384);
    t6 = *(uint32_t *)((char *)gp + -29540);
    t4 = t7 + a3;
    t2 = 0;
    t8 = 3;

VPI_set_sliceinfo0x78c:
    /* fragment 128: MemoryAccess */
    a2 = *(uint8_t *)((char *)t4 + 0);
    v0 = a2 << 2;
    t7 = t6 + v0;
    a2 = *(uint8_t *)((char *)t7 + 0);
    v1 = *(uint8_t *)((char *)t7 + 1);
    s8 = a2 < v1;

    /* fragment 129: Unknown */
    /* unmatched fragment 129 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8e64:	53c00042 	beqzl	s8,1a8f70 <VPI_set_sliceinfo+0x8b0> */

    /* fragment 130: MemoryAccess */
    v0 = *(uint8_t *)((char *)t7 + 2);
    s6 = t2 << 2;
    t1 = t2 << 4;
    a3 = *(uint8_t *)((char *)a0 + 0);
    s7 = t1 - s6;
    a1 = t0 + s7;
    s5 = a2 + 1;
    v0 = a1 + a2;
    s8 = s5 < v1;

    /* fragment 131: Branch */
    *(uint8_t *)((char *)v0 + 0) = a3;
    if (s8 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 132: Arithmetic */
    s7 = a2 + 2;
    s5 = a1 + s5;
    v0 = s7 < v1;

    /* fragment 133: Branch */
    *(uint8_t *)((char *)s5 + 0) = a3;
    if (v0 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 134: Arithmetic */
    s5 = a2 + 3;
    s7 = a1 + s7;
    s8 = s5 < v1;

    /* fragment 135: Branch */
    *(uint8_t *)((char *)s7 + 0) = a3;
    if (s8 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 136: Arithmetic */
    v0 = a2 + 4;
    s5 = a1 + s5;
    s7 = v0 < v1;

    /* fragment 137: Branch */
    *(uint8_t *)((char *)s5 + 0) = a3;
    if (s7 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 138: Arithmetic */
    s5 = a2 + 5;
    v0 = a1 + v0;
    s8 = s5 < v1;

    /* fragment 139: Branch */
    *(uint8_t *)((char *)v0 + 0) = a3;
    if (s8 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 140: Arithmetic */
    s7 = a2 + 6;
    s5 = a1 + s5;
    v0 = s7 < v1;

    /* fragment 141: Branch */
    *(uint8_t *)((char *)s5 + 0) = a3;
    if (v0 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 142: Arithmetic */
    s5 = a2 + 7;
    s7 = a1 + s7;
    s8 = s5 < v1;

    /* fragment 143: Branch */
    *(uint8_t *)((char *)s7 + 0) = a3;
    if (s8 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 144: Arithmetic */
    v0 = a2 + 8;
    s5 = a1 + s5;
    s7 = v0 < v1;

    /* fragment 145: Branch */
    *(uint8_t *)((char *)s5 + 0) = a3;
    if (s7 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 146: Arithmetic */
    s8 = a2 + 9;
    a1 = a1 + v0;
    v0 = s8 < v1;

    /* fragment 147: Branch */
    *(uint8_t *)((char *)a1 + 0) = a3;
    if (v0 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 148: Arithmetic */
    s6 = t1 - s6;
    s7 = t0 + s6;
    t1 = a2 + 10;
    s5 = s7 + s8;
    s8 = t1 < v1;

    /* fragment 149: Branch */
    *(uint8_t *)((char *)s5 + 0) = a3;
    if (s8 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 150: Arithmetic */
    a2 = a2 + 11;
    a1 = s7 + t1;
    v0 = a2 < v1;

    /* fragment 151: Branch */
    *(uint8_t *)((char *)a1 + 0) = a3;
    if (v0 == 0) { goto VPI_set_sliceinfo0x8ac; }

    /* fragment 152: Arithmetic */
    s6 = s7 + a2;

    /* fragment 153: MemoryAccess */
    *(uint8_t *)((char *)s6 + 0) = a3;

VPI_set_sliceinfo0x8ac:
    /* fragment 154: MemoryAccess */
    v0 = *(uint8_t *)((char *)t7 + 2);
    a3 = v1 < v0;

    /* fragment 155: Unknown */
    /* unmatched fragment 155 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a8f74:	50e00042 	beqzl	a3,1a9080 <VPI_set_sliceinfo+0x9c0> */

    /* fragment 156: MemoryAccess */
    t7 = *(uint8_t *)((char *)t7 + 3);
    a2 = t2 << 2;
    t1 = t2 << 4;
    a3 = *(uint8_t *)((char *)a0 + 1);
    s7 = t1 - a2;
    a1 = t0 + s7;
    s5 = v1 + 1;
    s8 = a1 + v1;
    s6 = s5 < v0;

    /* fragment 157: Branch */
    *(uint8_t *)((char *)s8 + 0) = a3;
    if (s6 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 158: Arithmetic */
    s7 = v1 + 2;
    s5 = a1 + s5;
    s8 = s7 < v0;

    /* fragment 159: Branch */
    *(uint8_t *)((char *)s5 + 0) = a3;
    if (s8 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 160: Arithmetic */
    s6 = v1 + 3;
    s7 = a1 + s7;
    s5 = s6 < v0;

    /* fragment 161: Branch */
    *(uint8_t *)((char *)s7 + 0) = a3;
    if (s5 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 162: Arithmetic */
    s7 = v1 + 4;
    s6 = a1 + s6;
    s8 = s7 < v0;

    /* fragment 163: Branch */
    *(uint8_t *)((char *)s6 + 0) = a3;
    if (s8 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 164: Arithmetic */
    s5 = v1 + 5;
    s7 = a1 + s7;
    s6 = s5 < v0;

    /* fragment 165: Branch */
    *(uint8_t *)((char *)s7 + 0) = a3;
    if (s6 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 166: Arithmetic */
    s7 = v1 + 6;
    s5 = a1 + s5;
    s8 = s7 < v0;

    /* fragment 167: Branch */
    *(uint8_t *)((char *)s5 + 0) = a3;
    if (s8 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 168: Arithmetic */
    s6 = v1 + 7;
    s7 = a1 + s7;
    s5 = s6 < v0;

    /* fragment 169: Branch */
    *(uint8_t *)((char *)s7 + 0) = a3;
    if (s5 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 170: Arithmetic */
    s7 = v1 + 8;
    s6 = a1 + s6;
    s8 = s7 < v0;

    /* fragment 171: Branch */
    *(uint8_t *)((char *)s6 + 0) = a3;
    if (s8 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 172: Arithmetic */
    s5 = v1 + 9;
    a1 = a1 + s7;
    s7 = s5 < v0;

    /* fragment 173: Branch */
    *(uint8_t *)((char *)a1 + 0) = a3;
    if (s7 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 174: Arithmetic */
    a2 = t1 - a2;
    s8 = t0 + a2;
    t1 = v1 + 10;
    s5 = s8 + s5;
    s6 = t1 < v0;

    /* fragment 175: Branch */
    *(uint8_t *)((char *)s5 + 0) = a3;
    if (s6 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 176: Arithmetic */
    v1 = v1 + 11;
    a1 = s8 + t1;
    s7 = v1 < v0;

    /* fragment 177: Branch */
    *(uint8_t *)((char *)a1 + 0) = a3;
    if (s7 == 0) { goto VPI_set_sliceinfo0x9bc; }

    /* fragment 178: Arithmetic */
    a2 = s8 + v1;

    /* fragment 179: MemoryAccess */
    *(uint8_t *)((char *)a2 + 0) = a3;

VPI_set_sliceinfo0x9bc:
    /* fragment 180: MemoryAccess */
    t7 = *(uint8_t *)((char *)t7 + 3);
    a3 = v0 < t7;

    /* fragment 181: Branch */
    s8 = t2 << 2;
    if (a3 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 182: Arithmetic */
    s6 = t2 << 4;

    /* fragment 183: MemoryAccess */
    a2 = *(uint8_t *)((char *)a0 + 2);
    t1 = s6 - s8;
    v1 = t0 + t1;
    a1 = v0 + 1;
    s7 = v1 + v0;
    s5 = a1 < t7;

    /* fragment 184: Branch */
    *(uint8_t *)((char *)s7 + 0) = a2;
    if (s5 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 185: Arithmetic */
    a3 = v0 + 2;
    t1 = v1 + a1;
    a1 = a3 < t7;

    /* fragment 186: Branch */
    *(uint8_t *)((char *)t1 + 0) = a2;
    if (a1 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 187: Arithmetic */
    t1 = v0 + 3;
    s5 = v1 + a3;
    s7 = t1 < t7;

    /* fragment 188: Branch */
    *(uint8_t *)((char *)s5 + 0) = a2;
    if (s7 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 189: Arithmetic */
    a3 = v0 + 4;
    a1 = v1 + t1;
    t1 = a3 < t7;

    /* fragment 190: Branch */
    *(uint8_t *)((char *)a1 + 0) = a2;
    if (t1 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 191: Arithmetic */
    a1 = v0 + 5;
    s5 = v1 + a3;
    s7 = a1 < t7;

    /* fragment 192: Branch */
    *(uint8_t *)((char *)s5 + 0) = a2;
    if (s7 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 193: Arithmetic */
    a3 = v0 + 6;
    t1 = v1 + a1;
    a1 = a3 < t7;

    /* fragment 194: Branch */
    *(uint8_t *)((char *)t1 + 0) = a2;
    if (a1 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 195: Arithmetic */
    t1 = v0 + 7;
    s5 = v1 + a3;
    s7 = t1 < t7;

    /* fragment 196: Branch */
    *(uint8_t *)((char *)s5 + 0) = a2;
    if (s7 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 197: Arithmetic */
    a3 = v0 + 8;
    a1 = v1 + t1;
    t1 = a3 < t7;

    /* fragment 198: Branch */
    *(uint8_t *)((char *)a1 + 0) = a2;
    if (t1 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 199: Arithmetic */
    s7 = v0 + 9;
    v1 = v1 + a3;
    s5 = s7 < t7;

    /* fragment 200: Branch */
    *(uint8_t *)((char *)v1 + 0) = a2;
    if (s5 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 201: Arithmetic */
    s8 = s6 - s8;
    s6 = t0 + s8;
    a3 = v0 + 10;
    a1 = s6 + s7;
    t1 = a3 < t7;

    /* fragment 202: Branch */
    *(uint8_t *)((char *)a1 + 0) = a2;
    if (t1 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 203: Arithmetic */
    v0 = v0 + 11;
    s7 = s6 + a3;
    t7 = v0 < t7;

    /* fragment 204: Branch */
    *(uint8_t *)((char *)s7 + 0) = a2;
    if (t7 == 0) { goto VPI_set_sliceinfo0xac8; }

    /* fragment 205: Arithmetic */
    v1 = s6 + v0;

    /* fragment 206: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = a2;

VPI_set_sliceinfo0xac8:
    /* fragment 207: Arithmetic */
    t2 = t2 + 1;
    t4 = t4 + 10;

    /* fragment 208: Branch */
    a0 = a0 + 12;
    if (t2 != t8) { goto VPI_set_sliceinfo0x78c; }

    /* fragment 209: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 210: Arithmetic */
    t6 = (uintptr_t)&local_40;

VPI_set_sliceinfo0xae0:
    /* fragment 211: MemoryAccess */
    t8 = *(uint32_t *)((char *)t0 + 0);
    a2 = *(uint32_t *)((char *)t0 + 4);
    s5 = *(uint32_t *)((char *)t0 + 8);
    s8 = *(uint32_t *)((char *)t0 + 12);

    /* fragment 212: Unknown */
    /* unmatched fragment 212 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a91b0:	aad80003 	swl	t8,3(s6) */

    /* fragment 213: Unknown */
    /* unmatched fragment 213 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a91b4:	bad80000 	swr	t8,0(s6) */

    /* fragment 214: Unknown */
    /* unmatched fragment 214 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a91b8:	aac60007 	swl	a2,7(s6) */

    /* fragment 215: Unknown */
    /* unmatched fragment 215 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a91bc:	bac60004 	swr	a2,4(s6) */

    /* fragment 216: Unknown */
    /* unmatched fragment 216 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a91c0:	aad5000b 	swl	s5,11(s6) */

    /* fragment 217: Unknown */
    /* unmatched fragment 217 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a91c4:	bad50008 	swr	s5,8(s6) */

    /* fragment 218: Unknown */
    /* unmatched fragment 218 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a91c8:	aade000f 	swl	s8,15(s6) */

    /* fragment 219: Arithmetic */
    t0 = t0 + 16;

    /* fragment 220: Unknown */
    /* unmatched fragment 220 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a91d0:	bade000c 	swr	s8,12(s6) */

    /* fragment 221: Branch */
    s6 = s6 + 16;
    if (t0 != t6) { goto VPI_set_sliceinfo0xae0; }

    /* fragment 222: MemoryAccess */
    a3 = *(uint32_t *)((char *)t0 + 0);
    a1 = *(uint32_t *)((char *)gp + -32740);
    t5 = t5 << 3;

    /* fragment 223: Unknown */
    /* unmatched fragment 223 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a91e8:	aac70003 	swl	a3,3(s6) */

    /* fragment 224: Arithmetic */
    t1 = a1 + 6248;

    /* fragment 225: Unknown */
    /* unmatched fragment 225 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a91f0:	bac70000 	swr	a3,0(s6) */

    /* fragment 226: Arithmetic */
    v0 = t1 + t5;

    /* fragment 227: MemoryAccess */
    s7 = *(uint32_t *)((char *)v0 + 0);
    t7 = *(uint32_t *)((char *)v0 + 4);
    v1 = s0 + 504;

    /* fragment 228: Unknown */
    /* unmatched fragment 228 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9204:	aa1701fb 	swl	s7,507(s0) */

    /* fragment 229: Unknown */
    /* unmatched fragment 229 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9208:	b8770000 	swr	s7,0(v1) */

    /* fragment 230: MemoryAccess */
    t9 = *(uint32_t *)((char *)t9 + 6336);

    /* fragment 231: Unknown */
    /* unmatched fragment 231 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9210:	a86f0007 	swl	t7,7(v1) */

    /* fragment 232: Unknown */
    /* unmatched fragment 232 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9214:	b86f0004 	swr	t7,4(v1) */

    /* fragment 233: MemoryAccess */
    t2 = *(uint32_t *)((char *)ra + 4);
    t4 = *(uint32_t *)((char *)ra + 12);
    a0 = *(uint32_t *)((char *)gp + -28736);
    ra = *(uint32_t *)((char *)ra + 8);

    /* fragment 234: Unknown */
    /* unmatched fragment 234 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9228:	a9790003 	swl	t9,3(t3) */

    /* fragment 235: Unknown */
    /* unmatched fragment 235 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a922c:	b9790000 	swr	t9,0(t3) */

    /* fragment 236: Unknown */
    /* unmatched fragment 236 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9230:	a96a0007 	swl	t2,7(t3) */

    /* fragment 237: Unknown */
    /* unmatched fragment 237 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9234:	b96a0004 	swr	t2,4(t3) */

    /* fragment 238: Unknown */
    /* unmatched fragment 238 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9238:	a97f000b 	swl	ra,11(t3) */

    /* fragment 239: Unknown */
    /* unmatched fragment 239 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a923c:	b97f0008 	swr	ra,8(t3) */

    /* fragment 240: Unknown */
    /* unmatched fragment 240 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9240:	888e0003 	lwl	t6,3(a0) */

    /* fragment 241: Unknown */
    /* unmatched fragment 241 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9244:	a96c000f 	swl	t4,15(t3) */

    /* fragment 242: Unknown */
    /* unmatched fragment 242 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9248:	b96c000c 	swr	t4,12(t3) */

    /* fragment 243: MemoryAccess */
    t3 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 244: Unknown */
    /* unmatched fragment 244 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9250:	988e0000 	lwr	t6,0(a0) */

    /* fragment 245: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -32724);
    t8 = *(uint32_t *)((char *)t3 + -23756);

    /* fragment 246: Unknown */
    /* unmatched fragment 246 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a925c:	aa0e026e 	swl	t6,622(s0) */

    /* fragment 247: Unknown */
    /* unmatched fragment 247 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9260:	ba0e026b 	swr	t6,619(s0) */

    /* fragment 248: Arithmetic */
    a2 = 1;

    /* fragment 249: MemoryAccess */
    *(uint8_t *)((char *)s0 + 293) = a2;
    s5 = 7;

    /* fragment 250: Unknown */
    /* unmatched fragment 250 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9270:	aa180129 	swl	t8,297(s0) */

    /* fragment 251: MemoryAccess */
    s8 = *(uint32_t *)((char *)gp + -32724);
    t0 = 3;

    /* fragment 252: Unknown */
    /* unmatched fragment 252 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a927c:	ba180126 	swr	t8,294(s0) */

    /* fragment 253: MemoryAccess */
    *(uint8_t *)((char *)s0 + 760) = a2;
    *(uint8_t *)((char *)s0 + 761) = s5;
    *(uint8_t *)((char *)s0 + 762) = s5;
    *(uint8_t *)((char *)s0 + 764) = a2;
    *(uint8_t *)((char *)s0 + 770) = t0;
    *(uint8_t *)((char *)s0 + 763) = a2;
    *(uint8_t *)((char *)s0 + 774) = 0;
    *(uint8_t *)((char *)s0 + 766) = 0;
    a3 = *(uint32_t *)((char *)s6 + -23452);
    t5 = *(uint32_t *)((char *)gp + -32724);
    a1 = *(uint32_t *)((char *)s8 + -23468);
    *(uint8_t *)((char *)s0 + 886) = 0;
    t1 = s8 - 23468;

    /* fragment 254: Unknown */
    /* unmatched fragment 254 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a92b4:	aa07037a 	swl	a3,890(s0) */

    /* fragment 255: Unknown */
    /* unmatched fragment 255 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a92b8:	ba070377 	swr	a3,887(s0) */

    /* fragment 256: MemoryAccess */
    s7 = *(uint32_t *)((char *)t5 + -23488);
    t7 = *(uint8_t *)((char *)t1 + 4);
    t9 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 257: Unknown */
    /* unmatched fragment 257 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a92c8:	aa05031e 	swl	a1,798(s0) */

    /* fragment 258: Arithmetic */
    v0 = t5 - 23488;

    /* fragment 259: Unknown */
    /* unmatched fragment 259 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a92d0:	ba05031b 	swr	a1,795(s0) */

    /* fragment 260: MemoryAccess */
    t2 = *(uint32_t *)((char *)v0 + 4);
    *(uint8_t *)((char *)s0 + 799) = t7;
    t4 = *(uint8_t *)((char *)v0 + 8);

    /* fragment 261: Unknown */
    /* unmatched fragment 261 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a92e0:	aa17037e 	swl	s7,894(s0) */

    /* fragment 262: MemoryAccess */
    ra = *(uint8_t *)((char *)v0 + 9);
    t6 = *(uint32_t *)((char *)t9 + -23496);
    v1 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 263: Unknown */
    /* unmatched fragment 263 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a92f0:	ba17037b 	swr	s7,891(s0) */

    /* fragment 264: Unknown */
    /* unmatched fragment 264 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a92f4:	aa0a0382 	swl	t2,898(s0) */

    /* fragment 265: MemoryAccess */
    t3 = *(uint32_t *)((char *)gp + -32724);
    a0 = t9 - 23496;

    /* fragment 266: Unknown */
    /* unmatched fragment 266 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9300:	ba0a037f 	swr	t2,895(s0) */

    /* fragment 267: MemoryAccess */
    *(uint8_t *)((char *)s0 + 899) = t4;
    *(uint8_t *)((char *)s0 + 900) = ra;

    /* fragment 268: Unknown */
    /* unmatched fragment 268 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a930c:	aa0e0388 	swl	t6,904(s0) */

    /* fragment 269: MemoryAccess */
    t8 = *(uint32_t *)((char *)v1 + -23460);
    a2 = *(uint8_t *)((char *)a0 + 4);
    s5 = v1 - 23460;

    /* fragment 270: Unknown */
    /* unmatched fragment 270 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a931c:	ba0e0385 	swr	t6,901(s0) */

    /* fragment 271: MemoryAccess */
    s8 = *(uint32_t *)((char *)t3 + -23608);
    t0 = *(uint8_t *)((char *)s5 + 4);
    *(uint8_t *)((char *)s0 + 905) = a2;
    s6 = t3 - 23608;

    /* fragment 272: Unknown */
    /* unmatched fragment 272 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9330:	aa180373 	swl	t8,883(s0) */

    /* fragment 273: Unknown */
    /* unmatched fragment 273 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9334:	ba180370 	swr	t8,880(s0) */

    /* fragment 274: MemoryAccess */
    a3 = *(uint32_t *)((char *)s6 + 4);
    *(uint8_t *)((char *)s0 + 884) = t0;

    /* fragment 275: Unknown */
    /* unmatched fragment 275 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9340:	aa1e03a5 	swl	s8,933(s0) */

    /* fragment 276: Unknown */
    /* unmatched fragment 276 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9344:	ba1e03a2 	swr	s8,930(s0) */

    /* fragment 277: MemoryAccess */
    t5 = *(uint32_t *)((char *)s6 + 8);

    /* fragment 278: Unknown */
    /* unmatched fragment 278 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a934c:	aa0703a9 	swl	a3,937(s0) */

    /* fragment 279: Unknown */
    /* unmatched fragment 279 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9350:	ba0703a6 	swr	a3,934(s0) */

    /* fragment 280: Unknown */
    /* unmatched fragment 280 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9354:	aa0d03ad 	swl	t5,941(s0) */

    /* fragment 281: MemoryAccess */
    t7 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 282: Unknown */
    /* unmatched fragment 282 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a935c:	ba0d03aa 	swr	t5,938(s0) */

    /* fragment 283: MemoryAccess */
    a1 = *(uint8_t *)((char *)s6 + 12);
    t1 = *(uint8_t *)((char *)s6 + 13);
    s7 = *(uint8_t *)((char *)s6 + 14);
    v1 = t7 - 23576;
    *(uint8_t *)((char *)s0 + 942) = a1;
    *(uint8_t *)((char *)s0 + 943) = t1;
    *(uint8_t *)((char *)s0 + 944) = s7;
    v0 = s0 + 800;
    t9 = v1 + 80;

VPI_set_sliceinfo0xcc4:
    /* fragment 284: MemoryAccess */
    t2 = *(uint32_t *)((char *)v1 + 0);
    t4 = *(uint32_t *)((char *)v1 + 4);
    ra = *(uint32_t *)((char *)v1 + 8);

    /* fragment 285: Unknown */
    /* unmatched fragment 285 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9390:	a84a0003 	swl	t2,3(v0) */

    /* fragment 286: Unknown */
    /* unmatched fragment 286 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9394:	b84a0000 	swr	t2,0(v0) */

    /* fragment 287: Unknown */
    /* unmatched fragment 287 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9398:	a84c0007 	swl	t4,7(v0) */

    /* fragment 288: Unknown */
    /* unmatched fragment 288 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a939c:	b84c0004 	swr	t4,4(v0) */

    /* fragment 289: MemoryAccess */
    t6 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 290: Unknown */
    /* unmatched fragment 290 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a93a4:	a85f000b 	swl	ra,11(v0) */

    /* fragment 291: Unknown */
    /* unmatched fragment 291 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a93a8:	b85f0008 	swr	ra,8(v0) */

    /* fragment 292: Unknown */
    /* unmatched fragment 292 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a93ac:	a84e000f 	swl	t6,15(v0) */

    /* fragment 293: Arithmetic */
    v1 = v1 + 16;

    /* fragment 294: Unknown */
    /* unmatched fragment 294 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a93b4:	b84e000c 	swr	t6,12(v0) */

    /* fragment 295: Branch */
    v0 = v0 + 16;
    if (v1 != t9) { goto VPI_set_sliceinfo0xcc4; }

    /* fragment 296: Arithmetic */
    t3 = 1;
    a0 = 13;

    /* fragment 297: MemoryAccess */
    *(uint8_t *)((char *)s0 + 969) = t3;
    *(uint8_t *)((char *)s0 + 970) = t3;
    *(uint8_t *)((char *)s0 + 1057) = 0;
    *(uint8_t *)((char *)s0 + 977) = a0;
    t8 = *(uint32_t *)((char *)s1 + 4);
    local_44 = 0;
    local_48 = 0;
    a2 = *(uint8_t *)((char *)t8 + 840);
    local_4c = 0;

    /* fragment 298: Branch */
    local_50 = 0;
    if (a2 == 0) { goto VPI_set_sliceinfo0xd3c; }

    /* fragment 299: Arithmetic */
    s5 = 58;

    /* fragment 300: MemoryAccess */
    *(uint8_t *)((char *)s0 + 977) = s5;

VPI_set_sliceinfo0xd3c:
    /* fragment 301: Arithmetic */
    s8 = 1;

    /* fragment 302: StackAccess */
    t0 = local_44;
    local_48 = s8;
    local_4b = s8;
    s6 = local_48;
    a3 = 2;
    t5 = 3;
    *(uint8_t *)((char *)s0 + 974) = t5;
    *(uint8_t *)((char *)s0 + 976) = a3;
    *(uint16_t *)((char *)s0 + 978) = 0;
    *(uint16_t *)((char *)s0 + 980) = 0;
    local_4c = s8;

    /* fragment 303: Unknown */
    /* unmatched fragment 303 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a942c:	aa0803bc 	swl	t0,956(s0) */

    /* fragment 304: StackAccess */
    local_4f = s8;

    /* fragment 305: Unknown */
    /* unmatched fragment 305 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9434:	ba0803b9 	swr	t0,953(s0) */

    /* fragment 306: StackAccess */
    a1 = local_4c;

    /* fragment 307: Unknown */
    /* unmatched fragment 307 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a943c:	aa1603c0 	swl	s6,960(s0) */

    /* fragment 308: StackAccess */
    local_50 = s8;
    local_53 = s8;

    /* fragment 309: Unknown */
    /* unmatched fragment 309 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9448:	ba1603bd 	swr	s6,957(s0) */

    /* fragment 310: StackAccess */
    t1 = local_50;

    /* fragment 311: Unknown */
    /* unmatched fragment 311 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9450:	aa0503c4 	swl	a1,964(s0) */

    /* fragment 312: MemoryAccess */
    s7 = *(uint32_t *)((char *)gp + -30488);

    /* fragment 313: Unknown */
    /* unmatched fragment 313 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9458:	ba0503c1 	swr	a1,961(s0) */

    /* fragment 314: MemoryAccess */
    t2 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 315: Unknown */
    /* unmatched fragment 315 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9460:	aa0903c8 	swl	t1,968(s0) */

    /* fragment 316: Unknown */
    /* unmatched fragment 316 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9464:	ba0903c5 	swr	t1,965(s0) */

    /* fragment 317: Unknown */
    /* unmatched fragment 317 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9468:	8aef0003 	lwl	t7,3(s7) */

    /* fragment 318: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -30504);
    t4 = *(uint32_t *)((char *)t2 + -23612);
    v0 = local_58;

    /* fragment 319: Unknown */
    /* unmatched fragment 319 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9478:	9aef0000 	lwr	t7,0(s7) */

    /* fragment 320: Arithmetic */
    ra = 5;
    t6 = 44;

    /* fragment 321: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1321) = a3;
    *(uint8_t *)((char *)s0 + 1060) = 0;
    *(uint8_t *)((char *)s0 + 1320) = ra;
    *(uint8_t *)((char *)s0 + 1324) = 0;
    *(uint8_t *)((char *)s0 + 1322) = t6;
    *(uint8_t *)((char *)s0 + 1203) = ra;

    /* fragment 322: Unknown */
    /* unmatched fragment 322 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a949c:	8b2b0003 	lwl	t3,3(t9) */

    /* fragment 323: Unknown */
    /* unmatched fragment 323 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94a0:	aa0c0519 	swl	t4,1305(s0) */

    /* fragment 324: Arithmetic */
    v1 = 5;

    /* fragment 325: Unknown */
    /* unmatched fragment 325 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94a8:	ba0c0516 	swr	t4,1302(s0) */

    /* fragment 326: Arithmetic */
    a0 = v0 ^ 1;
    t8 = v1;

    /* fragment 327: Unknown */
    /* unmatched fragment 327 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94b4:	aa0f051d 	swl	t7,1309(s0) */

    /* fragment 328: Arithmetic */
    if (a0 != 0) { t8 = 0; }
    s5 = 7;

    /* fragment 329: Unknown */
    /* unmatched fragment 329 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94c0:	ba0f051a 	swr	t7,1306(s0) */

    /* fragment 330: Unknown */
    /* unmatched fragment 330 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94c4:	9b2b0000 	lwr	t3,0(t9) */

    /* fragment 331: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1267) = s8;
    *(uint8_t *)((char *)s0 + 1301) = t8;
    *(uint8_t *)((char *)s0 + 1268) = s5;
    *(uint8_t *)((char *)s0 + 1298) = v1;
    *(uint8_t *)((char *)s0 + 1269) = v1;

    /* fragment 332: Unknown */
    /* unmatched fragment 332 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94dc:	8b280007 	lwl	t0,7(t9) */

    /* fragment 333: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -28884);

    /* fragment 334: Unknown */
    /* unmatched fragment 334 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94e4:	8b27000b 	lwl	a3,11(t9) */

    /* fragment 335: Unknown */
    /* unmatched fragment 335 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94e8:	9b280004 	lwr	t0,4(t9) */

    /* fragment 336: Unknown */
    /* unmatched fragment 336 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94ec:	aa0b0509 	swl	t3,1289(s0) */

    /* fragment 337: Arithmetic */
    t5 = s0 + 1286;

    /* fragment 338: Unknown */
    /* unmatched fragment 338 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94f4:	b9ab0000 	swr	t3,0(t5) */

    /* fragment 339: Unknown */
    /* unmatched fragment 339 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94f8:	9b270008 	lwr	a3,8(t9) */

    /* fragment 340: Unknown */
    /* unmatched fragment 340 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a94fc:	8ac90003 	lwl	t1,3(s6) */

    /* fragment 341: Unknown */
    /* unmatched fragment 341 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9500:	a9a80007 	swl	t0,7(t5) */

    /* fragment 342: Unknown */
    /* unmatched fragment 342 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9504:	8ad70007 	lwl	s7,7(s6) */

    /* fragment 343: Unknown */
    /* unmatched fragment 343 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9508:	b9a80004 	swr	t0,4(t5) */

    /* fragment 344: Unknown */
    /* unmatched fragment 344 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a950c:	9ac90000 	lwr	t1,0(s6) */

    /* fragment 345: Unknown */
    /* unmatched fragment 345 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9510:	a9a7000b 	swl	a3,11(t5) */

    /* fragment 346: Unknown */
    /* unmatched fragment 346 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9514:	9ad70004 	lwr	s7,4(s6) */

    /* fragment 347: Unknown */
    /* unmatched fragment 347 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9518:	b9a70008 	swr	a3,8(t5) */

    /* fragment 348: Unknown */
    /* unmatched fragment 348 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a951c:	8acf000b 	lwl	t7,11(s6) */

    /* fragment 349: Unknown */
    /* unmatched fragment 349 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9520:	aa0904f9 	swl	t1,1273(s0) */

    /* fragment 350: Unknown */
    /* unmatched fragment 350 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9524:	8ad9000f 	lwl	t9,15(s6) */

    /* fragment 351: Unknown */
    /* unmatched fragment 351 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9528:	ba0904f6 	swr	t1,1270(s0) */

    /* fragment 352: Unknown */
    /* unmatched fragment 352 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a952c:	9acf0008 	lwr	t7,8(s6) */

    /* fragment 353: Unknown */
    /* unmatched fragment 353 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9530:	aa1704fd 	swl	s7,1277(s0) */

    /* fragment 354: Unknown */
    /* unmatched fragment 354 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9534:	ba1704fa 	swr	s7,1274(s0) */

    /* fragment 355: Unknown */
    /* unmatched fragment 355 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9538:	9ad9000c 	lwr	t9,12(s6) */

    /* fragment 356: Unknown */
    /* unmatched fragment 356 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a953c:	aa0f0501 	swl	t7,1281(s0) */

    /* fragment 357: Unknown */
    /* unmatched fragment 357 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9540:	ba0f04fe 	swr	t7,1278(s0) */

    /* fragment 358: Unknown */
    /* unmatched fragment 358 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9544:	aa190505 	swl	t9,1285(s0) */

    /* fragment 359: Unknown */
    /* unmatched fragment 359 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9548:	ba190502 	swr	t9,1282(s0) */

    /* fragment 360: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1331) = s8;
    s8 = *(uint32_t *)((char *)s1 + 4);
    t4 = *(uint8_t *)((char *)s8 + 840);

    /* fragment 361: Unknown */
    /* unmatched fragment 361 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9558:	55800001 	bnezl	t4,1a9560 <VPI_set_sliceinfo+0xea0> */

    /* fragment 362: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1331) = 0;
    ra = *(uint32_t *)((char *)gp + -32740);
    t6 = *(uint32_t *)((char *)gp + -31108);
    t8 = *(uint32_t *)((char *)gp + -32724);
    a0 = *(uint32_t *)((char *)ra + 5852);
    v1 = ra + 5852;

    /* fragment 363: Unknown */
    /* unmatched fragment 363 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9574:	89cd0003 	lwl	t5,3(t6) */

    /* fragment 364: Arithmetic */
    t3 = 1;

    /* fragment 365: MemoryAccess */
    t0 = *(uint32_t *)((char *)v1 + 4);
    v0 = 7;
    a2 = 35;
    s5 = 5;
    *(uint8_t *)((char *)s0 + 1333) = t3;
    *(uint8_t *)((char *)s0 + 1334) = t3;
    *(uint8_t *)((char *)s0 + 1332) = v0;
    *(uint8_t *)((char *)s0 + 1335) = 0;
    *(uint8_t *)((char *)s0 + 1336) = a2;
    *(uint8_t *)((char *)s0 + 1337) = s5;
    s6 = s0 + 1340;

    /* fragment 366: Unknown */
    /* unmatched fragment 366 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a95a8:	aa04053f 	swl	a0,1343(s0) */

    /* fragment 367: Unknown */
    /* unmatched fragment 367 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a95ac:	bac40000 	swr	a0,0(s6) */

    /* fragment 368: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 8);
    a1 = t8 - 23728;
    t7 = t5;

    /* fragment 369: Unknown */
    /* unmatched fragment 369 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a95bc:	aac80007 	swl	t0,7(s6) */

    /* fragment 370: MemoryAccess */
    s7 = *(uint8_t *)((char *)t8 + -23728);
    t1 = *(uint8_t *)((char *)a1 + 1);

    /* fragment 371: Unknown */
    /* unmatched fragment 371 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a95c8:	99cf0000 	lwr	t7,0(t6) */

    /* fragment 372: Unknown */
    /* unmatched fragment 372 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a95cc:	bac80004 	swr	t0,4(s6) */

    /* fragment 373: Unknown */
    /* unmatched fragment 373 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a95d0:	aac7000b 	swl	a3,11(s6) */

    /* fragment 374: Unknown */
    /* unmatched fragment 374 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a95d4:	bac70008 	swr	a3,8(s6) */

    /* fragment 375: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1338) = s7;
    *(uint8_t *)((char *)s0 + 1339) = t1;

    /* fragment 376: Unknown */
    /* unmatched fragment 376 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a95e0:	aa0f0272 	swl	t7,626(s0) */

    /* fragment 377: Unknown */
    /* unmatched fragment 377 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a95e4:	ba0f026f 	swr	t7,623(s0) */

    /* fragment 378: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2300) = t3;
    *(uint8_t *)((char *)s0 + 1417) = t3;
    *(uint8_t *)((char *)s0 + 1413) = 0;
    *(uint8_t *)((char *)s0 + 2301) = 0;
    *(uint8_t *)((char *)s0 + 2302) = 0;
    t9 = *(uint32_t *)((char *)s1 + 8);
    t2 = *(uint32_t *)((char *)t9 + 8);
    s8 = t2 < 33;

    /* fragment 379: Branch */
    t3 = 1;
    if (s8 != 0) { goto VPI_set_sliceinfo0xf6c; }

    /* fragment 380: Arithmetic */
    t4 = t2 < 39;

    /* fragment 381: Branch */
    t3 = 2;
    if (t4 != 0) { goto VPI_set_sliceinfo0xf6c; }

    /* fragment 382: Arithmetic */
    ra = t2 < 46;
    t3 = 3;
    t6 = 4;
    if (ra == 0) { t3 = t6; }

VPI_set_sliceinfo0xf6c:
    /* fragment 383: MemoryAccess */
    t8 = *(uint8_t *)((char *)t9 + 32);
    a0 = 2;

    /* fragment 384: Branch */
    v1 = 1;
    if (t8 == a0) { goto VPI_set_sliceinfo0x201c; }

    /* fragment 385: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2) = v1;
    v0 = *(uint32_t *)((char *)s1 + 8);
    s6 = 511;
    a1 = s2;
    s7 = *(uint32_t *)((char *)v0 + 8);
    t8 = s2;
    a3 = 0;
    t7 = s7 & 255;
    *(uint8_t *)((char *)s0 + 10) = t7;
    a2 = *(uint32_t *)((char *)s1 + 8);
    t5 = 3;
    s5 = *(uint32_t *)((char *)a2 + 8);
    *(uint16_t *)((char *)s0 + 1410) = s6;
    *(uint8_t *)((char *)s0 + 216) = v1;
    *(uint8_t *)((char *)s0 + 449) = s5;
    *(uint8_t *)((char *)s0 + 218) = v1;
    *(uint8_t *)((char *)s0 + 222) = v1;
    *(uint8_t *)((char *)s0 + 223) = v1;

VPI_set_sliceinfo0xfc4:
    /* fragment 386: Arithmetic */
    s8 = t3 << 3;
    t4 = t3 << 5;

    /* fragment 387: MemoryAccess */
    t3 = *(uint32_t *)((char *)gp + -32740);
    ra = t4 - s8;
    *(uint8_t *)((char *)s0 + 975) = t5;
    t6 = t3 + 6712;
    *(uint8_t *)((char *)s0 + 1055) = 0;
    a0 = t6 + ra;
    v1 = *(uint32_t *)((char *)a0 + 0);
    v0 = s0 + 906;
    a2 = *(uint32_t *)((char *)a0 + 4);
    s5 = *(uint32_t *)((char *)a0 + 20);
    s6 = *(uint32_t *)((char *)a0 + 8);
    t5 = *(uint32_t *)((char *)a0 + 16);
    t0 = *(uint32_t *)((char *)a0 + 12);

    /* fragment 388: Unknown */
    /* unmatched fragment 388 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a96c0:	a8430003 	swl	v1,3(v0) */

    /* fragment 389: Unknown */
    /* unmatched fragment 389 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a96c4:	b8430000 	swr	v1,0(v0) */

    /* fragment 390: Unknown */
    /* unmatched fragment 390 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a96c8:	a8460007 	swl	a2,7(v0) */

    /* fragment 391: Unknown */
    /* unmatched fragment 391 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a96cc:	b8460004 	swr	a2,4(v0) */

    /* fragment 392: Unknown */
    /* unmatched fragment 392 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a96d0:	a856000b 	swl	s6,11(v0) */

    /* fragment 393: MemoryAccess */
    t1 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 394: Unknown */
    /* unmatched fragment 394 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a96d8:	b8560008 	swr	s6,8(v0) */

    /* fragment 395: Unknown */
    /* unmatched fragment 395 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a96dc:	a848000f 	swl	t0,15(v0) */

    /* fragment 396: Unknown */
    /* unmatched fragment 396 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a96e0:	b848000c 	swr	t0,12(v0) */

    /* fragment 397: Arithmetic */
    s7 = s7 & 255;
    t9 = t1 - 23676;

    /* fragment 398: Unknown */
    /* unmatched fragment 398 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a96ec:	a84d0013 	swl	t5,19(v0) */

    /* fragment 399: Arithmetic */
    t2 = s7 + t9;

    /* fragment 400: Unknown */
    /* unmatched fragment 400 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a96f4:	b84d0010 	swr	t5,16(v0) */

    /* fragment 401: MemoryAccess */
    s8 = *(uint8_t *)((char *)t2 + 0);
    t3 = 1431633920;
    t6 = t3 + 21846;
    t4 = s7 - s8;
    ra = t4 + 12;

    /* fragment 402: Unknown */
    /* unmatched fragment 402 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9710:	a8550017 	swl	s5,23(v0) */

    /* fragment 403: Arithmetic */
    v1 = (int32_t)ra >> 31;

    /* fragment 404: Unknown */
    /* unmatched fragment 404 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9718:	b8550014 	swr	s5,20(v0) */

    /* fragment 405: Arithmetic */
    v0 = a0 - v1;
    a2 = v0 << 1;
    s5 = a2 + v0;
    s6 = ra - s5;

    /* fragment 406: Branch */
    t5 = 16;
    if (s6 == 0) { goto VPI_set_sliceinfo0x1088; }

    /* fragment 407: Arithmetic */
    t0 = s6 ^ 1;
    t5 = 20;
    s7 = 25;
    if (t0 != 0) { t5 = s7; }

VPI_set_sliceinfo0x1088:
    /* fragment 408: Branch */
    *(uint8_t *)((char *)s0 + 1066) = t5;
    if (t4 < 0) { goto VPI_set_sliceinfo0x2694; }

    /* fragment 409: ConstantLoad */
    t1 = 0x55555556;

VPI_set_sliceinfo0x10ac:
    /* fragment 410: Arithmetic */
    t0 = 1;
    t4 = t4 >> 31;
    t5 = 2;

    /* fragment 411: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1067) = t3;
    *(uint8_t *)((char *)s0 + 1068) = t4;
    *(uint8_t *)((char *)s0 + 1204) = a3;
    *(uint8_t *)((char *)s0 + 1205) = a1;
    *(uint8_t *)((char *)s0 + 885) = t0;
    *(uint8_t *)((char *)s0 + 1200) = 0;
    *(uint8_t *)((char *)s0 + 1058) = 0;
    *(uint8_t *)((char *)s0 + 1201) = 0;
    *(uint8_t *)((char *)s0 + 1202) = 0;

    /* fragment 412: Branch */
    *(uint8_t *)((char *)s0 + 1059) = t0;
    if (t8 == t5) { goto VPI_set_sliceinfo0x3874; }

    /* fragment 413: MemoryAccess */
    s7 = *(uint32_t *)((char *)gp + -31832);
    t1 = 31;

    /* fragment 414: Unknown */
    /* unmatched fragment 414 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a97ac:	8ae70003 	lwl	a3,3(s7) */

    /* fragment 415: Unknown */
    /* unmatched fragment 415 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a97b0:	8af90007 	lwl	t9,7(s7) */

    /* fragment 416: Unknown */
    /* unmatched fragment 416 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a97b4:	9ae70000 	lwr	a3,0(s7) */

    /* fragment 417: Unknown */
    /* unmatched fragment 417 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a97b8:	9af90004 	lwr	t9,4(s7) */

    /* fragment 418: Unknown */
    /* unmatched fragment 418 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a97bc:	aa0704cb 	swl	a3,1227(s0) */

    /* fragment 419: Unknown */
    /* unmatched fragment 419 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a97c0:	ba0704c8 	swr	a3,1224(s0) */

    /* fragment 420: Unknown */
    /* unmatched fragment 420 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a97c4:	aa1904cf 	swl	t9,1231(s0) */

    /* fragment 421: Unknown */
    /* unmatched fragment 421 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a97c8:	ba1904cc 	swr	t9,1228(s0) */

    /* fragment 422: MemoryAccess */
    s8 = *(uint32_t *)((char *)s1 + 8);
    ra = *(uint32_t *)((char *)s8 + 8);
    t3 = ra << 2;
    *(uint8_t *)((char *)s0 + 3065) = t3;

VPI_set_sliceinfo0x111c:
    /* fragment 423: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -28668);
    *(uint8_t *)((char *)s0 + 3515) = t1;
    a2 = *(uint8_t *)((char *)v0 + 0);
    s5 = t7 < a2;

    /* fragment 424: Unknown */
    /* unmatched fragment 424 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a97ec:	56a00aa6 	bnezl	s5,1ac288 <VPI_set_sliceinfo+0x3bc8> */

    /* fragment 425: Arithmetic */
    a0 = 0;

    /* fragment 426: MemoryAccess */
    s6 = *(uint8_t *)((char *)v0 + 1);
    t0 = t7 < s6;

    /* fragment 427: Unknown */
    /* unmatched fragment 427 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a97fc:	55000ac4 	bnezl	t0,1ac310 <VPI_set_sliceinfo+0x3c50> */

    /* fragment 428: Arithmetic */
    a0 = 1;

    /* fragment 429: MemoryAccess */
    t4 = *(uint8_t *)((char *)v0 + 2);
    t5 = t7 < t4;

    /* fragment 430: Unknown */
    /* unmatched fragment 430 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a980c:	55a00ac3 	bnezl	t5,1ac31c <VPI_set_sliceinfo+0x3c5c> */

    /* fragment 431: Arithmetic */
    a0 = 2;

    /* fragment 432: MemoryAccess */
    s7 = *(uint8_t *)((char *)v0 + 3);
    t1 = t7 < s7;

    /* fragment 433: Unknown */
    /* unmatched fragment 433 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a981c:	55200acb 	bnezl	t1,1ac34c <VPI_set_sliceinfo+0x3c8c> */

    /* fragment 434: Arithmetic */
    a0 = 3;

    /* fragment 435: MemoryAccess */
    a3 = *(uint8_t *)((char *)v0 + 4);
    t9 = t7 < a3;

    /* fragment 436: Unknown */
    /* unmatched fragment 436 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a982c:	57200ac4 	bnezl	t9,1ac340 <VPI_set_sliceinfo+0x3c80> */

    /* fragment 437: Arithmetic */
    a0 = 4;

    /* fragment 438: MemoryAccess */
    t2 = *(uint8_t *)((char *)v0 + 5);
    s8 = t7 < t2;

    /* fragment 439: Unknown */
    /* unmatched fragment 439 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a983c:	57c00abd 	bnezl	s8,1ac334 <VPI_set_sliceinfo+0x3c74> */

    /* fragment 440: Arithmetic */
    a0 = 5;

    /* fragment 441: MemoryAccess */
    ra = *(uint8_t *)((char *)v0 + 6);
    t3 = t7 < ra;

    /* fragment 442: Unknown */
    /* unmatched fragment 442 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a984c:	55600ab6 	bnezl	t3,1ac328 <VPI_set_sliceinfo+0x3c68> */

    /* fragment 443: Arithmetic */
    a0 = 6;

    /* fragment 444: MemoryAccess */
    t6 = *(uint8_t *)((char *)v0 + 7);
    t7 = t7 < t6;

    /* fragment 445: Branch */
    a2 = 16;
    if (t7 != 0) { goto VPI_set_sliceinfo0x3c98; }

VPI_set_sliceinfo0x11a4:
    /* fragment 446: MemoryAccess */
    v0 = *(uint16_t *)((char *)s0 + 1204);
    *(uint8_t *)((char *)s0 + 3046) = a1;
    t0 = 12;
    s5 = 0 < v0;
    s6 = *(uint32_t *)((char *)s1 + 4);
    *(uint8_t *)((char *)s0 + 1299) = a1;
    *(uint8_t *)((char *)s0 + 1300) = a1;
    *(uint8_t *)((char *)s0 + 1232) = s5;
    *(uint8_t *)((char *)s0 + 228) = t0;
    t1 = *(uint32_t *)((char *)s1 + 8);
    a1 = 32;
    t4 = 256;
    t5 = 16;
    *(uint16_t *)((char *)s0 + 3272) = a2;
    *(uint16_t *)((char *)s0 + 3274) = a1;
    *(uint16_t *)((char *)s0 + 3276) = a2;
    *(uint16_t *)((char *)s0 + 3278) = t4;
    *(uint16_t *)((char *)s0 + 3308) = a2;
    *(uint16_t *)((char *)s0 + 3310) = a1;
    *(uint16_t *)((char *)s0 + 3312) = a2;
    *(uint16_t *)((char *)s0 + 3314) = t4;
    *(uint16_t *)((char *)s0 + 224) = t5;
    s7 = *(uint8_t *)((char *)t1 + 46);

    /* fragment 447: Branch */
    s5 = 1;
    if (s7 == 0) { goto VPI_set_sliceinfo0x124c; }

    /* fragment 448: Arithmetic */
    t1 = 1;

    /* fragment 449: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1416) = t1;
    t1 = *(uint32_t *)((char *)s1 + 8);
    t2 = *(uint32_t *)((char *)gp + -32724);
    a3 = *(uint32_t *)((char *)gp + -32740);
    t9 = *(uint8_t *)((char *)t1 + 46);
    s8 = t2 - 24256;
    ra = a3 + 5300;
    t3 = t9 + 6;
    t6 = t9 << 1;
    t7 = t3 << 1;
    a0 = t6 + s8;
    v1 = t7 + s8;
    a2 = *(uint16_t *)((char *)a0 + 0);
    v0 = *(uint16_t *)((char *)v1 + 0);
    *(uint16_t *)((char *)a3 + 5300) = a2;
    *(uint16_t *)((char *)ra + 2) = v0;

VPI_set_sliceinfo0x124c:
    /* fragment 450: Unknown */
    /* unmatched fragment 450 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a990c:	531504db 	beql	t8,s5,1aac7c <VPI_set_sliceinfo+0x25bc> */

    /* fragment 451: MemoryAccess */
    t8 = *(uint8_t *)((char *)t1 + 60);

VPI_set_sliceinfo0x1254:
    /* fragment 452: MemoryAccess */
    a3 = *(uint8_t *)((char *)t1 + 45);
    t6 = *(uint32_t *)((char *)gp + -32740);
    v0 = s0 + 1352;
    t9 = a3 << 2;
    t2 = a3 << 4;
    s8 = t2 - t9;
    ra = s8 - a3;
    t3 = ra << 2;
    t7 = t6 + 5456;
    v1 = t7 + t3;
    s5 = v1 + 32;

VPI_set_sliceinfo0x1280:
    /* fragment 453: MemoryAccess */
    t8 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    t0 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 454: Unknown */
    /* unmatched fragment 454 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9950:	a8580003 	swl	t8,3(v0) */

    /* fragment 455: Unknown */
    /* unmatched fragment 455 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9954:	b8580000 	swr	t8,0(v0) */

    /* fragment 456: Unknown */
    /* unmatched fragment 456 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9958:	a8460007 	swl	a2,7(v0) */

    /* fragment 457: Unknown */
    /* unmatched fragment 457 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a995c:	b8460004 	swr	a2,4(v0) */

    /* fragment 458: Unknown */
    /* unmatched fragment 458 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9960:	a848000b 	swl	t0,11(v0) */

    /* fragment 459: Unknown */
    /* unmatched fragment 459 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9964:	b8480008 	swr	t0,8(v0) */

    /* fragment 460: Unknown */
    /* unmatched fragment 460 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9968:	a844000f 	swl	a0,15(v0) */

    /* fragment 461: Arithmetic */
    v1 = v1 + 16;

    /* fragment 462: Unknown */
    /* unmatched fragment 462 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9970:	b844000c 	swr	a0,12(v0) */

    /* fragment 463: Branch */
    v0 = v0 + 16;
    if (v1 != s5) { goto VPI_set_sliceinfo0x1280; }

    /* fragment 464: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 0);
    t4 = *(uint32_t *)((char *)v1 + 4);
    s4 = *(uint32_t *)((char *)v1 + 8);

    /* fragment 465: Unknown */
    /* unmatched fragment 465 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9988:	a8450003 	swl	a1,3(v0) */

    /* fragment 466: Unknown */
    /* unmatched fragment 466 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a998c:	b8450000 	swr	a1,0(v0) */

    /* fragment 467: Unknown */
    /* unmatched fragment 467 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9990:	a84c0007 	swl	t4,7(v0) */

    /* fragment 468: Unknown */
    /* unmatched fragment 468 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9994:	b84c0004 	swr	t4,4(v0) */

    /* fragment 469: Unknown */
    /* unmatched fragment 469 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9998:	a854000b 	swl	s4,11(v0) */

    /* fragment 470: Unknown */
    /* unmatched fragment 470 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a999c:	b8540008 	swr	s4,8(v0) */

    /* fragment 471: MemoryAccess */
    t5 = *(uint32_t *)((char *)s1 + 4);
    s7 = *(uint8_t *)((char *)t5 + 804);

    /* fragment 472: Unknown */
    /* unmatched fragment 472 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a99a8:	56e0035e 	bnezl	s7,1aa724 <VPI_set_sliceinfo+0x2064> */

    /* fragment 473: MemoryAccess */
    *(uint8_t *)((char *)s0 + 370) = s7;
    t1 = *(uint8_t *)((char *)s6 + 724);

    /* fragment 474: Unknown */
    /* unmatched fragment 474 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a99b4:	5120051a 	beqzl	t1,1aae20 <VPI_set_sliceinfo+0x2760> */

    /* fragment 475: MemoryAccess */
    *(uint8_t *)((char *)s0 + 370) = 0;
    t8 = *(uint8_t *)((char *)s6 + 738);
    t0 = *(uint32_t *)((char *)gp + -32724);
    a1 = s0 + 632;
    *(uint8_t *)((char *)s0 + 370) = t8;
    *(uint8_t *)((char *)s0 + 685) = t8;
    a2 = *(uint32_t *)((char *)s1 + 4);
    v1 = t0 - 23724;
    v0 = a1;
    a0 = *(uint8_t *)((char *)a2 + 806);
    t4 = v1 + 48;
    *(uint8_t *)((char *)s0 + 371) = a0;

VPI_set_sliceinfo0x1328:
    /* fragment 476: MemoryAccess */
    s4 = *(uint32_t *)((char *)v1 + 0);
    t5 = *(uint32_t *)((char *)v1 + 4);
    s7 = *(uint32_t *)((char *)v1 + 8);

    /* fragment 477: Unknown */
    /* unmatched fragment 477 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a99f4:	a8540003 	swl	s4,3(v0) */

    /* fragment 478: Unknown */
    /* unmatched fragment 478 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a99f8:	b8540000 	swr	s4,0(v0) */

    /* fragment 479: Unknown */
    /* unmatched fragment 479 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a99fc:	a84d0007 	swl	t5,7(v0) */

    /* fragment 480: Unknown */
    /* unmatched fragment 480 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9a00:	b84d0004 	swr	t5,4(v0) */

    /* fragment 481: MemoryAccess */
    t1 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 482: Unknown */
    /* unmatched fragment 482 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9a08:	a857000b 	swl	s7,11(v0) */

    /* fragment 483: Unknown */
    /* unmatched fragment 483 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9a0c:	b8570008 	swr	s7,8(v0) */

    /* fragment 484: Unknown */
    /* unmatched fragment 484 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9a10:	a849000f 	swl	t1,15(v0) */

    /* fragment 485: Arithmetic */
    v1 = v1 + 16;

    /* fragment 486: Unknown */
    /* unmatched fragment 486 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9a18:	b849000c 	swr	t1,12(v0) */

    /* fragment 487: Branch */
    v0 = v0 + 16;
    if (v1 != t4) { goto VPI_set_sliceinfo0x1328; }

    /* fragment 488: Unknown */
    /* unmatched fragment 488 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9a24:	57000358 	bnezl	t8,1aa788 <VPI_set_sliceinfo+0x20c8> */

    /* fragment 489: MemoryAccess */
    t8 = *(uint32_t *)((char *)s1 + 8);

VPI_set_sliceinfo0x136c:
    /* fragment 490: MemoryAccess */
    t7 = *(uint32_t *)((char *)s1 + 8);

VPI_set_sliceinfo0x1370:
    /* fragment 491: MemoryAccess */
    s5 = *(uint8_t *)((char *)s0 + 260);
    t8 = 1;
    a1 = *(uint8_t *)((char *)t7 + 36);
    a2 = 0 < a1;
    *(uint8_t *)((char *)s0 + 2314) = a2;
    t0 = *(uint32_t *)((char *)s1 + 8);
    t4 = *(uint8_t *)((char *)t0 + 36);

    /* fragment 492: Branch */
    a3 = 0 < s5;
    if (t4 == t8) { goto VPI_set_sliceinfo0x246c; }

    /* fragment 493: MemoryAccess */
    a0 = *(uint32_t *)((char *)t0 + 16);

VPI_set_sliceinfo0x1398:
    /* fragment 494: MemoryAccess */
    s4 = *(uint32_t *)((char *)s1 + 4);
    t5 = 6;
    s7 = *(uint8_t *)((char *)s4 + 0);

    /* fragment 495: Unknown */
    /* unmatched fragment 495 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9a64:	52ed04a9 	beql	s7,t5,1aad0c <VPI_set_sliceinfo+0x264c> */

    /* fragment 496: Arithmetic */
    t7 = 5;
    t1 = 7;

    /* fragment 497: Unknown */
    /* unmatched fragment 497 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9a70:	52e9015a 	beql	s7,t1,1a9fdc <VPI_set_sliceinfo+0x191c> */

    /* fragment 498: Arithmetic */
    v0 = (int32_t)a0 >> 8;

VPI_set_sliceinfo0x13b8:
    /* fragment 499: Branch */
    s8 = 6;
    if (a1 == 0) { goto VPI_set_sliceinfo0x2820; }

    /* fragment 500: Arithmetic */
    a1 = 1;

    /* fragment 501: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2893) = a1;
    t2 = *(uint32_t *)((char *)s1 + 4);
    ra = *(uint8_t *)((char *)t2 + 0);

    /* fragment 502: Unknown */
    /* unmatched fragment 502 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9a90:	53fe04fc 	beql	ra,s8,1aae84 <VPI_set_sliceinfo+0x27c4> */

    /* fragment 503: MemoryAccess */
    a2 = *(uint8_t *)((char *)t2 + 684);
    t3 = *(uint8_t *)((char *)s0 + 2324);
    t6 = t3 < 8;

    /* fragment 504: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32724);
    if (t6 == 0) { goto VPI_set_sliceinfo0x144c; }

    /* fragment 505: Arithmetic */
    v1 = t3 << 2;
    t7 = t9 - 24800;
    s5 = t7 + v1;

    /* fragment 506: MemoryAccess */
    t8 = *(uint32_t *)((char *)s5 + 0);
    t0 = t8 + gp;

    /* fragment 507: IndirectTailCall */
    /* unmatched fragment 507 (IndirectTailCall): indirect tail call target register t0 has no known symbol */
    /* asm: 1a9abc:	01000008 	jr	t0 */
    /* asm: 1a9ac0:	00000000 	nop */

VPI_set_sliceinfo0x1404:
    /* fragment 508: MemoryAccess */
    ra = *(uint32_t *)((char *)s1 + 4);

    /* fragment 509: Branch */
    a2 = *(uint32_t *)((char *)(ra) + 796);
    goto VPI_set_sliceinfo0x3c0;

    /* fragment 510: CallSetup */
    t1 = 1;
    local_14 = a0;
    local_10 = t1;
    a2 = 1;

VPI_set_sliceinfo0x1420:
    /* fragment 511: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32588);
    t9 = s6 - 7596;
    v0 = (uintptr_t)get_bu_target_bits(s1, s0);

    /* fragment 512: StackAccess */
    gp = local_18;

VPI_set_sliceinfo0x1438:
    /* fragment 513: MemoryAccess */
    s8 = *(uint32_t *)((char *)s1 + 4);
    t3 = 6;
    ra = *(uint8_t *)((char *)s8 + 0);

    /* fragment 514: Unknown */
    /* unmatched fragment 514 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9b04:	53eb040b 	beql	ra,t3,1aab34 <VPI_set_sliceinfo+0x2474> */

    /* fragment 515: MemoryAccess */
    a2 = *(uint8_t *)((char *)s8 + 684);

VPI_set_sliceinfo0x144c:
    /* fragment 516: Arithmetic */
    t6 = 7;

    /* fragment 517: Branch */
    int _bc_ra_517 = ra == t6;
    if (_bc_ra_517) { goto VPI_set_sliceinfo0x1840; }

    /* fragment 518: MemoryAccess */
    t4 = *(uint8_t *)((char *)s0 + 452);

VPI_set_sliceinfo0x145c:
    /* fragment 519: Branch */
    s4 = 1;
    if (t4 != 0) { goto VPI_set_sliceinfo0x373c; }

    /* fragment 520: MemoryAccess */
    *(uint8_t *)((char *)s0 + 452) = s4;
    t2 = *(uint8_t *)((char *)s0 + 453);
    s4 = *(uint8_t *)((char *)s0 + 2894);
    t0 = *(uint8_t *)((char *)s0 + 2895);
    s6 = *(uint8_t *)((char *)s0 + 450);
    t1 = *(uint8_t *)((char *)s0 + 451);

VPI_set_sliceinfo0x147c:
    /* fragment 521: Branch */
    s8 = 1;
    if (t2 != 0) { goto VPI_set_sliceinfo0x22d4; }

    /* fragment 522: MemoryAccess */
    *(uint8_t *)((char *)s0 + 453) = s8;

VPI_set_sliceinfo0x1488:
    /* fragment 523: Branch */
    t6 = s4 < 52;
    if (s4 != 0) { goto VPI_set_sliceinfo0x22a0; }

    /* fragment 524: Arithmetic */
    v1 = 1;

    /* fragment 525: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2894) = v1;

VPI_set_sliceinfo0x1498:
    /* fragment 526: Branch */
    t7 = t0 < 52;
    if (t0 != 0) { goto VPI_set_sliceinfo0x2290; }

    /* fragment 527: Arithmetic */
    s5 = 1;

    /* fragment 528: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2895) = s5;

VPI_set_sliceinfo0x14a8:
    /* fragment 529: Unknown */
    /* unmatched fragment 529 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9b68:	56c00381 	bnezl	s6,1aa970 <VPI_set_sliceinfo+0x22b0> */

    /* fragment 530: Arithmetic */
    s6 = s6 < 52;
    a1 = 1;

    /* fragment 531: MemoryAccess */
    *(uint8_t *)((char *)s0 + 450) = a1;

VPI_set_sliceinfo0x14b8:
    /* fragment 532: Branch */
    int _bc_t1_532 = t1 == 0;
    t1 = t1 < 52;
    if (_bc_t1_532) { goto VPI_set_sliceinfo0x22e8; }

    /* fragment 533: Branch */
    t0 = 51;
    if (t1 != 0) { goto VPI_set_sliceinfo0x14cc; }

    /* fragment 534: MemoryAccess */
    *(uint8_t *)((char *)s0 + 451) = t0;

VPI_set_sliceinfo0x14cc:
    /* fragment 535: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -27136);
    t4 = *(uint8_t *)((char *)s0 + 10);
    a3 = *(uint8_t *)((char *)s4 + 0);
    s7 = t4 < a3;

    /* fragment 536: Branch */
    s3 = *(uint32_t *)((char *)(s1) + 4);
    if (s7 != 0) { goto VPI_set_sliceinfo0x1544; }

    /* fragment 537: MemoryAccess */
    a2 = *(uint8_t *)((char *)s4 + 1);
    t2 = t4 < a2;

    /* fragment 538: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -29604);
    if (t2 != 0) { goto VPI_set_sliceinfo0x1548; }

    /* fragment 539: MemoryAccess */
    t5 = *(uint8_t *)((char *)s4 + 2);
    t9 = t4 < t5;

    /* fragment 540: Unknown */
    /* unmatched fragment 540 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9bbc:	57200013 	bnezl	t9,1a9c0c <VPI_set_sliceinfo+0x154c> */

    /* fragment 541: MemoryAccess */
    v1 = *(uint8_t *)((char *)s4 + 1);
    s8 = *(uint8_t *)((char *)s4 + 3);
    v0 = t4 < s8;

    /* fragment 542: Unknown */
    /* unmatched fragment 542 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9bcc:	5440000f 	bnezl	v0,1a9c0c <VPI_set_sliceinfo+0x154c> */

    /* fragment 543: MemoryAccess */
    v1 = *(uint8_t *)((char *)s4 + 1);
    ra = *(uint8_t *)((char *)s4 + 4);
    t6 = t4 < ra;

    /* fragment 544: Unknown */
    /* unmatched fragment 544 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9bdc:	55c009ff 	bnezl	t6,1ac3dc <VPI_set_sliceinfo+0x3d1c> */

    /* fragment 545: Arithmetic */
    t5 = 4;

    /* fragment 546: MemoryAccess */
    t7 = *(uint8_t *)((char *)s4 + 5);
    v1 = t4 < t7;

    /* fragment 547: Unknown */
    /* unmatched fragment 547 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9bec:	546009fb 	bnezl	v1,1ac3dc <VPI_set_sliceinfo+0x3d1c> */

    /* fragment 548: Arithmetic */
    t5 = 5;

    /* fragment 549: MemoryAccess */
    s5 = *(uint8_t *)((char *)s4 + 6);
    t3 = t4 < s5;

    /* fragment 550: Branch */
    s6 = *(uint32_t *)((char *)(gp) + -29604);
    if (t3 != 0) { goto VPI_set_sliceinfo0x3554; }

VPI_set_sliceinfo0x1544:
    /* fragment 551: MemoryAccess */
    s5 = *(uint32_t *)((char *)gp + -29604);

VPI_set_sliceinfo0x1548:
    /* fragment 552: MemoryAccess */
    v1 = *(uint8_t *)((char *)s4 + 1);
    s6 = *(uint8_t *)((char *)s4 + 2);
    ra = *(uint8_t *)((char *)s4 + 3);
    a1 = *(uint8_t *)((char *)s4 + 4);
    s7 = *(uint8_t *)((char *)s5 + 0);
    t8 = *(uint8_t *)((char *)s5 + 7);
    t9 = *(uint8_t *)((char *)s5 + 1);
    s8 = *(uint8_t *)((char *)s5 + 8);
    t5 = *(uint8_t *)((char *)s5 + 2);
    t4 = *(uint8_t *)((char *)s5 + 9);
    t0 = *(uint8_t *)((char *)s5 + 3);
    t6 = *(uint8_t *)((char *)s5 + 10);
    a0 = *(uint8_t *)((char *)s5 + 4);
    s4 = *(uint8_t *)((char *)s5 + 11);
    *(uint8_t *)((char *)s0 + 1206) = a3;
    *(uint8_t *)((char *)s0 + 1211) = s7;
    *(uint8_t *)((char *)s0 + 1216) = t8;
    *(uint8_t *)((char *)s0 + 1207) = v1;
    *(uint8_t *)((char *)s0 + 1212) = t9;
    *(uint8_t *)((char *)s0 + 1217) = s8;
    *(uint8_t *)((char *)s0 + 1208) = s6;
    *(uint8_t *)((char *)s0 + 1213) = t5;
    *(uint8_t *)((char *)s0 + 1218) = t4;
    *(uint8_t *)((char *)s0 + 1209) = ra;
    *(uint8_t *)((char *)s0 + 1214) = t0;
    *(uint8_t *)((char *)s0 + 1219) = t6;
    *(uint8_t *)((char *)s0 + 1210) = a1;
    *(uint8_t *)((char *)s0 + 1215) = a0;
    *(uint8_t *)((char *)s0 + 1220) = s4;
    t1 = *(uint32_t *)((char *)s1 + 4);

VPI_set_sliceinfo0x15c0:
    /* fragment 553: MemoryAccess */
    a3 = *(uint8_t *)((char *)t1 + 684);
    v0 = a3 ^ 1;
    t2 = v0 < 1;
    *(uint8_t *)((char *)s0 + 456) = t2;
    t7 = *(uint8_t *)((char *)s3 + 724);

    /* fragment 554: Branch */
    if (t7 == 0) { goto VPI_set_sliceinfo0x15e4; }

    /* fragment 555: MemoryAccess */
    t2 = *(uint8_t *)((char *)s3 + 737);
    *(uint8_t *)((char *)s0 + 456) = t2;

VPI_set_sliceinfo0x15e4:
    /* fragment 556: Branch */
    int _bc_t2_556 = t2 != 0;
    *(uint8_t *)((char *)s0 + 686) = t2;
    if (_bc_t2_556) { goto VPI_set_sliceinfo0x2320; }

VPI_set_sliceinfo0x15ec:
    /* fragment 557: MemoryAccess */
    *(uint8_t *)((char *)s0 + 457) = 0;
    t8 = *(uint8_t *)((char *)s3 + 724);

    /* fragment 558: Unknown */
    /* unmatched fragment 558 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9cb4:	53000004 	beqzl	t8,1a9cc8 <VPI_set_sliceinfo+0x1608> */

    /* fragment 559: MemoryAccess */
    s3 = *(uint32_t *)((char *)s1 + 8);
    t8 = *(uint8_t *)((char *)s3 + 736);
    *(uint8_t *)((char *)s0 + 457) = t8;
    s3 = *(uint32_t *)((char *)s1 + 8);
    t3 = *(uint8_t *)((char *)s3 + 61);
    a2 = t3 < 40;

    /* fragment 560: Unknown */
    /* unmatched fragment 560 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9cd0:	50c0032b 	beqzl	a2,1aa980 <VPI_set_sliceinfo+0x22c0> */

    /* fragment 561: Arithmetic */
    s5 = 26;
    t1 = t3 & 255;
    v1 = t1 + 12;

    /* fragment 562: Unknown */
    /* unmatched fragment 562 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9ce0:	7c03b420 	seb	s6,v1 */

    /* fragment 563: Arithmetic */
    s7 = s6 < 26;

    /* fragment 564: Branch */
    s5 = 1;
    if (s7 == 0) { goto VPI_set_sliceinfo0x3e84; }

VPI_set_sliceinfo0x1630:
    /* fragment 565: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 4);
    t5 = *(uint8_t *)((char *)v1 + 724);

    /* fragment 566: Branch */
    a1 = s0 + 87;
    if (t5 == 0) { goto VPI_set_sliceinfo0x20e8; }

    /* fragment 567: Unknown */
    /* unmatched fragment 567 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9d00:	5300011d 	beqzl	t8,1aa178 <VPI_set_sliceinfo+0x1ab8> */

    /* fragment 568: MemoryAccess */
    s6 = *(uint8_t *)((char *)v1 + 840);
    a0 = *(uint32_t *)((char *)v1 + 740);

    /* fragment 569: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31944);
    if (a0 == 0) { goto VPI_set_sliceinfo0x1ab4; }

    /* fragment 570: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s4 = s0 + 87;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fopen)(a0); /* jalr target resolved by relocation */

    /* fragment 571: Arithmetic */
    s2 = v0;

    /* fragment 572: StackAccess */
    gp = local_18;
    s3 = 1;
    s8 = 6;

    /* fragment 573: Branch */
    s7 = 113;
    if (v0 != 0) { goto VPI_set_sliceinfo0x1690; }

    /* fragment 574: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32724);
    goto VPI_set_sliceinfo0x1a90;

VPI_set_sliceinfo0x1684:
    /* fragment 575: Arithmetic */
    s3 = s3 + 7;

VPI_set_sliceinfo0x1688:
    /* fragment 576: Branch */
    s4 = s4 + 7;
    if (s3 == s7) { goto VPI_set_sliceinfo0x1aa0; }

VPI_set_sliceinfo0x1690:
    /* fragment 577: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseeko)(s2, s3 - 1, 0); /* jalr target resolved by relocation */

    /* fragment 578: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s4 - 2, 1, 1, s2); /* jalr target resolved by relocation */

    /* fragment 579: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseeko)(s2, s3, 0); /* jalr target resolved by relocation */

    /* fragment 580: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s4 - 1, 1, 1, s2); /* jalr target resolved by relocation */

    /* fragment 581: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseeko)(s2, s3 + 1, 0); /* jalr target resolved by relocation */

    /* fragment 582: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s4, 1, 1, s2); /* jalr target resolved by relocation */

    /* fragment 583: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseeko)(s2, s3 + 2, 0); /* jalr target resolved by relocation */

    /* fragment 584: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s4 + 1, 1, 1, s2); /* jalr target resolved by relocation */

    /* fragment 585: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseeko)(s2, s3 + 3, 0); /* jalr target resolved by relocation */

    /* fragment 586: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s4 + 2, 1, 1, s2); /* jalr target resolved by relocation */

    /* fragment 587: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseeko)(s2, s3 + 4, 0); /* jalr target resolved by relocation */

    /* fragment 588: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s4 + 3, 1, 1, s2); /* jalr target resolved by relocation */

    /* fragment 589: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseeko)(s2, s3 + 5, 0); /* jalr target resolved by relocation */

    /* fragment 590: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s4 + 4, 1, 1, s2); /* jalr target resolved by relocation */

    /* fragment 591: MemoryAccess */
    t0 = *(uint32_t *)((char *)s1 + 4);
    t4 = *(uint8_t *)((char *)t0 + 0);

    /* fragment 592: Branch */
    gp = local_18;
    if (t4 != s8) { goto VPI_set_sliceinfo0x1684; }

    /* fragment 593: MemoryAccess */
    ra = *(uint8_t *)((char *)s4 + -1);
    t7 = 1;

    /* fragment 594: Unknown */
    /* unmatched fragment 594 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9ed0:	53ef0311 	beql	ra,t7,1aab18 <VPI_set_sliceinfo+0x2458> */

    /* fragment 595: MemoryAccess */
    t1 = *(uint8_t *)((char *)s4 + 0);
    t6 = *(uint32_t *)((char *)s1 + 8);
    t2 = *(uint8_t *)((char *)s4 + 0);
    t3 = *(uint32_t *)((char *)t6 + 8);
    a3 = t2 + t3;
    t8 = a3 < s5;

    /* fragment 596: Branch */
    t5 = s6 < a3;
    if (t8 == 0) { goto VPI_set_sliceinfo0x22f4; }

    /* fragment 597: Arithmetic */
    v0 = s5 - t3;

    /* fragment 598: Branch */
    *(uint8_t *)((char *)s4 + 0) = v0;
    goto VPI_set_sliceinfo0x1684;

VPI_set_sliceinfo0x1840:
    /* fragment 599: Arithmetic */
    v1 = 51;

    /* fragment 600: MemoryAccess */
    *(uint8_t *)((char *)s0 + 451) = ra;
    *(uint8_t *)((char *)s0 + 450) = v1;
    *(uint8_t *)((char *)s0 + 453) = ra;
    *(uint8_t *)((char *)s0 + 452) = v1;
    t7 = *(uint32_t *)((char *)s3 + 1008);
    s5 = *(uint8_t *)((char *)t7 + 26);

    /* fragment 601: Branch */
    t0 = s2;
    if (s5 == 0) { goto VPI_set_sliceinfo0x186c; }

    /* fragment 602: MemoryAccess */
    t8 = *(uint32_t *)((char *)s1 + 8);
    t0 = *(uint8_t *)((char *)t8 + 42);

VPI_set_sliceinfo0x186c:
    /* fragment 603: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2895) = t0;
    a0 = *(uint32_t *)((char *)s3 + 1008);
    t4 = *(uint8_t *)((char *)a0 + 26);

    /* fragment 604: Branch */
    s4 = 51;
    if (t4 == 0) { goto VPI_set_sliceinfo0x1888; }

    /* fragment 605: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 8);
    s4 = *(uint8_t *)((char *)a3 + 41);

VPI_set_sliceinfo0x1888:
    /* fragment 606: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2894) = s4;
    s3 = *(uint32_t *)((char *)s3 + 1008);
    a2 = *(uint8_t *)((char *)s3 + 26);

    /* fragment 607: Branch */
    a1 = *(uint32_t *)((char *)(s1) + 8);
    if (a2 == 0) { goto VPI_set_sliceinfo0x39ec; }

    /* fragment 608: MemoryAccess */
    t9 = *(uint8_t *)((char *)a1 + 40);
    v0 = t9 < 52;

    /* fragment 609: Unknown */
    /* unmatched fragment 609 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9f64:	5440089c 	bnezl	v0,1ac1d8 <VPI_set_sliceinfo+0x3b18> */

    /* fragment 610: MemoryAccess */
    t4 = *(uint8_t *)((char *)a1 + 39);
    *(uint8_t *)((char *)s0 + 452) = t9;
    a1 = *(uint32_t *)((char *)s1 + 8);
    t4 = t9;
    t9 = *(uint8_t *)((char *)a1 + 40);

VPI_set_sliceinfo0x18bc:
    /* fragment 611: Arithmetic */
    t3 = t9 < 2;

    /* fragment 612: Unknown */
    /* unmatched fragment 612 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9f80:	55600948 	bnezl	t3,1ac4a4 <VPI_set_sliceinfo+0x3de4> */

    /* fragment 613: MemoryAccess */
    t6 = *(uint8_t *)((char *)a1 + 39);
    *(uint8_t *)((char *)s0 + 453) = t9;
    a1 = *(uint32_t *)((char *)s1 + 8);

VPI_set_sliceinfo0x18d0:
    /* fragment 614: MemoryAccess */
    ra = *(uint8_t *)((char *)a1 + 46);
    v1 = 5;

    /* fragment 615: Branch */
    if (ra != v1) { goto VPI_set_sliceinfo0x145c; }

    /* fragment 616: MemoryAccess */
    t2 = *(uint8_t *)((char *)s0 + 453);

VPI_set_sliceinfo0x18e4:
    /* fragment 617: MemoryAccess */
    t7 = *(uint8_t *)((char *)a1 + 39);
    s5 = t4 < t7;

    /* fragment 618: Unknown */
    /* unmatched fragment 618 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9fac:	56a00066 	bnezl	s5,1aa148 <VPI_set_sliceinfo+0x1a88> */

    /* fragment 619: MemoryAccess */
    *(uint8_t *)((char *)s0 + 452) = t7;
    t8 = t7 < t4;

    /* fragment 620: Unknown */
    /* unmatched fragment 620 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a9fb8:	57000063 	bnezl	t8,1aa148 <VPI_set_sliceinfo+0x1a88> */

    /* fragment 621: MemoryAccess */
    *(uint8_t *)((char *)s0 + 452) = t7;

VPI_set_sliceinfo0x1900:
    /* fragment 622: MemoryAccess */
    t0 = *(uint8_t *)((char *)a1 + 39);
    a0 = t2 < t0;

    /* fragment 623: Branch */
    a3 = t0 < t2;
    if (a0 == 0) { goto VPI_set_sliceinfo0x3df8; }

    /* fragment 624: MemoryAccess */
    *(uint8_t *)((char *)s0 + 453) = t0;

    /* fragment 625: Branch */
    t4 = *(uint8_t *)((char *)(s0) + 452);
    goto VPI_set_sliceinfo0x145c;

    /* fragment 626: Arithmetic */
    s6 = v0 << 3;
    v1 = v0 << 6;
    t2 = v1 - s6;
    s8 = t2 - v0;
    t3 = 1374355456;
    ra = s8 << 1;
    t6 = t3 | 34079;

    /* fragment 627: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2324) = s7;
    t9 = *(uint32_t *)((char *)s1 + 8);
    a2 = 51;
    t0 = 12;
    t7 = *(uint8_t *)((char *)t9 + 36);
    s5 = (int32_t)a0 >> 12;
    s4 = (int32_t)ra >> 31;
    t8 = t7 ^ 1;
    *(uint8_t *)((char *)s0 + 2888) = a2;
    t4 = *(uint32_t *)((char *)s1 + 8);
    s7 = 65536;
    t2 = -6;
    t5 = *(uint8_t *)((char *)t4 + 36);
    ra = -3;
    t1 = s5 < s7;
    s6 = t5 ^ 1;
    v0 = (int32_t)v1 >> 5;
    s8 = v0 - s4;
    *(uint8_t *)((char *)s0 + 2889) = t2;
    *(uint8_t *)((char *)s0 + 2896) = ra;
    *(uint32_t *)((char *)s0 + 2900) = s5;
    *(uint32_t *)((char *)s0 + 2904) = s8;
    *(uint8_t *)((char *)s0 + 1323) = 0;

    /* fragment 628: Branch */
    *(uint8_t *)((char *)s0 + 1326) = 0;
    if (t1 != 0) { goto VPI_set_sliceinfo0x19b4; }

    /* fragment 629: Arithmetic */
    t3 = 65535;

    /* fragment 630: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2900) = t3;

VPI_set_sliceinfo0x19b4:
    /* fragment 631: Arithmetic */
    t6 = 65536;
    v1 = s8 < t6;

    /* fragment 632: Branch */
    if (v1 != 0) { goto VPI_set_sliceinfo0x13b8; }

    /* fragment 633: Arithmetic */
    t9 = 65535;

    /* fragment 634: Branch */
    *(uint32_t *)((char *)s0 + 2904) = t9;
    goto VPI_set_sliceinfo0x13b8;

    /* fragment 635: Arithmetic */
    a2 = 1;

    /* fragment 636: StackAccess */
    local_10 = a2;
    local_14 = a0;

    /* fragment 637: Branch */
    a2 = 0;
    goto VPI_set_sliceinfo0x1420;

    /* fragment 638: CallSetup */
    t2 = *(uint32_t *)((char *)(gp) + -32588);
    local_14 = a0;
    local_10 = 1;
    t9 = t2 - 7596;
    v0 = (uintptr_t)get_bu_target_bits(s1, s0, 0);

    /* fragment 639: Arithmetic */
    a1 = 3;

    /* fragment 640: StackAccess */
    gp = local_18;
    *(uint8_t *)((char *)s0 + 2891) = a1;

    /* fragment 641: Branch */
    *(uint8_t *)((char *)s0 + 2892) = a1;
    goto VPI_set_sliceinfo0x1438;

    /* fragment 642: CallSetup */
    t5 = *(uint32_t *)((char *)(gp) + -32588);
    s4 = 1;
    local_14 = a0;
    s7 = 3;
    local_10 = s4;
    t9 = t5 - 7596;
    v0 = (uintptr_t)get_bu_target_bits(s1, s0, 0);

    /* fragment 643: StackAccess */
    gp = local_18;
    *(uint8_t *)((char *)s0 + 2891) = s7;

    /* fragment 644: Branch */
    *(uint8_t *)((char *)s0 + 2892) = s7;
    goto VPI_set_sliceinfo0x1438;

    /* fragment 645: CallSetup */
    t4 = *(uint32_t *)((char *)(gp) + -32588);
    local_14 = a0;
    local_10 = 1;
    t9 = t4 - 7596;
    v0 = (uintptr_t)get_bu_target_bits(s1, s0, 1);

    /* fragment 646: Arithmetic */
    a3 = 3;

    /* fragment 647: StackAccess */
    gp = local_18;

    /* fragment 648: Branch */
    *(uint8_t *)((char *)s0 + 2890) = a3;
    goto VPI_set_sliceinfo0x1438;

    /* fragment 649: Branch */
    a1 = *(uint32_t *)((char *)(s1) + 8);
    goto VPI_set_sliceinfo0x1900;

VPI_set_sliceinfo0x1a90:
    /* fragment 650: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)(s5 - 27376); /* jalr target resolved by relocation */

    /* fragment 651: CallSetup */
    gp = local_18;

VPI_set_sliceinfo0x1aa0:
    /* fragment 652: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s2); /* jalr target resolved by relocation */

    /* fragment 653: StackAccess */
    gp = local_18;
    v1 = *(uint32_t *)((char *)s1 + 4);

VPI_set_sliceinfo0x1ab4:
    /* fragment 654: MemoryAccess */
    s6 = *(uint8_t *)((char *)v1 + 840);

    /* fragment 655: Unknown */
    /* unmatched fragment 655 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa178:	52c00006 	beqzl	s6,1aa194 <VPI_set_sliceinfo+0x1ad4> */

    /* fragment 656: MemoryAccess */
    *(uint8_t *)((char *)s0 + 81) = 0;
    s2 = *(uint8_t *)((char *)s0 + 2);
    a1 = 1;

    /* fragment 657: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26836);
    if (s2 == a1) { goto VPI_set_sliceinfo0x1e7c; }

    /* fragment 658: MemoryAccess */
    *(uint8_t *)((char *)s0 + 81) = 0;

VPI_set_sliceinfo0x1ad4:
    /* fragment 659: MemoryAccess */
    t3 = *(uint32_t *)((char *)s1 + 8);
    a3 = *(uint8_t *)((char *)t3 + 48);

    /* fragment 660: Branch */
    t8 = 1;
    if (a3 == 0) { goto VPI_set_sliceinfo0x1aec; }

    /* fragment 661: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1416) = 0;
    *(uint8_t *)((char *)s0 + 1414) = 0;

VPI_set_sliceinfo0x1aec:
    /* fragment 662: MemoryAccess */
    *(uint8_t *)((char *)s0 + 82) = t8;
    t5 = *(uint8_t *)((char *)s1 + 164);

    /* fragment 663: Unknown */
    /* unmatched fragment 663 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa1b4:	55a00373 	bnezl	t5,1aaf84 <VPI_set_sliceinfo+0x28c4> */

    /* fragment 664: MemoryAccess */
    a0 = *(uint16_t *)((char *)s0 + 6);

VPI_set_sliceinfo0x1afc:
    /* fragment 665: MemoryAccess */
    s4 = *(uint8_t *)((char *)s0 + 1414);

    /* fragment 666: Branch */
    s6 = *(uint32_t *)((char *)(gp) + -32740);
    if (s4 != 0) { goto VPI_set_sliceinfo0x1b18; }

    /* fragment 667: MemoryAccess */
    s5 = *(uint8_t *)((char *)s0 + 1416);

    /* fragment 668: Unknown */
    /* unmatched fragment 668 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa1cc:	52a00051 	beqzl	s5,1aa314 <VPI_set_sliceinfo+0x1c54> */

    /* fragment 669: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 4);
    s6 = *(uint32_t *)((char *)gp + -32740);

VPI_set_sliceinfo0x1b18:
    /* fragment 670: Arithmetic */
    s2 = 1;
    s8 = 171;
    s7 = s6 + 5300;

    /* fragment 671: MemoryAccess */
    t4 = *(uint16_t *)((char *)s6 + 5300);
    ra = *(uint16_t *)((char *)s7 + 2);
    t0 = 85;
    *(uint8_t *)((char *)s0 + 1424) = s2;
    *(uint16_t *)((char *)s0 + 1428) = s8;
    *(uint16_t *)((char *)s0 + 1444) = t4;
    *(uint8_t *)((char *)s0 + 1434) = s2;
    *(uint16_t *)((char *)s0 + 1438) = t0;
    *(uint16_t *)((char *)s0 + 1450) = ra;
    *(uint8_t *)((char *)s0 + 1462) = s2;
    *(uint16_t *)((char *)s0 + 1466) = s8;
    *(uint16_t *)((char *)s0 + 1482) = t4;
    *(uint8_t *)((char *)s0 + 1472) = s2;
    *(uint16_t *)((char *)s0 + 1476) = t0;
    *(uint16_t *)((char *)s0 + 1488) = ra;
    *(uint8_t *)((char *)s0 + 1500) = s2;
    *(uint16_t *)((char *)s0 + 1504) = s8;
    *(uint16_t *)((char *)s0 + 1520) = t4;
    *(uint8_t *)((char *)s0 + 1510) = s2;
    *(uint16_t *)((char *)s0 + 1514) = t0;
    *(uint16_t *)((char *)s0 + 1526) = ra;
    *(uint8_t *)((char *)s0 + 1538) = s2;
    *(uint16_t *)((char *)s0 + 1542) = s8;
    *(uint16_t *)((char *)s0 + 1558) = t4;
    *(uint8_t *)((char *)s0 + 1548) = s2;
    *(uint16_t *)((char *)s0 + 1552) = t0;
    *(uint16_t *)((char *)s0 + 1564) = ra;
    *(uint8_t *)((char *)s0 + 1425) = s2;
    *(uint16_t *)((char *)s0 + 1430) = s8;
    *(uint16_t *)((char *)s0 + 1446) = t4;

    /* fragment 672: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1435) = s2;
    *(uint16_t *)((char *)s0 + 1440) = t0;
    *(uint16_t *)((char *)s0 + 1452) = ra;
    *(uint8_t *)((char *)s0 + 1463) = s2;
    *(uint16_t *)((char *)s0 + 1468) = s8;
    *(uint16_t *)((char *)s0 + 1484) = t4;
    *(uint8_t *)((char *)s0 + 1473) = s2;
    *(uint16_t *)((char *)s0 + 1478) = t0;
    *(uint16_t *)((char *)s0 + 1490) = ra;
    *(uint8_t *)((char *)s0 + 1501) = s2;
    *(uint16_t *)((char *)s0 + 1506) = s8;
    *(uint16_t *)((char *)s0 + 1522) = t4;
    *(uint8_t *)((char *)s0 + 1511) = s2;
    *(uint16_t *)((char *)s0 + 1516) = t0;
    *(uint16_t *)((char *)s0 + 1528) = ra;
    *(uint8_t *)((char *)s0 + 1539) = s2;
    *(uint16_t *)((char *)s0 + 1544) = s8;
    *(uint16_t *)((char *)s0 + 1560) = t4;
    *(uint8_t *)((char *)s0 + 1549) = s2;
    *(uint16_t *)((char *)s0 + 1554) = t0;
    *(uint16_t *)((char *)s0 + 1566) = ra;
    *(uint8_t *)((char *)s0 + 1426) = s2;
    *(uint16_t *)((char *)s0 + 1432) = s8;
    *(uint16_t *)((char *)s0 + 1448) = t4;
    *(uint8_t *)((char *)s0 + 1436) = s2;
    *(uint16_t *)((char *)s0 + 1442) = s8;
    *(uint16_t *)((char *)s0 + 1454) = ra;
    *(uint8_t *)((char *)s0 + 1464) = s2;
    *(uint16_t *)((char *)s0 + 1470) = s8;
    *(uint16_t *)((char *)s0 + 1486) = t4;

    /* fragment 673: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1474) = s2;
    *(uint16_t *)((char *)s0 + 1480) = s8;
    *(uint16_t *)((char *)s0 + 1492) = ra;
    *(uint8_t *)((char *)s0 + 1502) = s2;
    *(uint16_t *)((char *)s0 + 1508) = s8;
    *(uint16_t *)((char *)s0 + 1524) = t4;
    *(uint8_t *)((char *)s0 + 1512) = s2;
    *(uint16_t *)((char *)s0 + 1518) = s8;
    *(uint16_t *)((char *)s0 + 1530) = ra;
    *(uint8_t *)((char *)s0 + 1540) = s2;
    *(uint16_t *)((char *)s0 + 1546) = s8;
    *(uint16_t *)((char *)s0 + 1562) = t4;
    *(uint8_t *)((char *)s0 + 1550) = s2;
    *(uint16_t *)((char *)s0 + 1556) = s8;
    *(uint16_t *)((char *)s0 + 1568) = ra;
    a2 = *(uint32_t *)((char *)s1 + 4);
    t7 = *(uint8_t *)((char *)a2 + 809);

    /* fragment 674: Unknown */
    /* unmatched fragment 674 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa318:	51e00006 	beqzl	t7,1aa334 <VPI_set_sliceinfo+0x1c74> */

    /* fragment 675: MemoryAccess */
    t8 = *(uint8_t *)((char *)s0 + 2980);
    t6 = *(uint32_t *)((char *)s1 + 8);
    t2 = *(uint8_t *)((char *)t6 + 48);

    /* fragment 676: Branch */
    t3 = *(uint32_t *)((char *)(gp) + -32724);
    if (t2 != 0) { goto VPI_set_sliceinfo0x35c0; }

VPI_set_sliceinfo0x1c70:
    /* fragment 677: MemoryAccess */
    t8 = *(uint8_t *)((char *)s0 + 2980);

    /* fragment 678: Branch */
    v0 = 63;
    if (t8 == 0) { goto VPI_set_sliceinfo0x22c8; }

    /* fragment 679: MemoryAccess */
    a1 = *(uint32_t *)((char *)a2 + 700);
    v1 = *(uint32_t *)((char *)a2 + 704);
    s3 = *(uint16_t *)((char *)s0 + 6);
    s4 = *(uint32_t *)((char *)s1 + 8);
    a0 = *(uint8_t *)((char *)a2 + 0);
    s5 = -256;
    s6 = a1 + 255;
    s2 = v1 + 255;
    s8 = s3 + 63;
    s7 = -64;
    t4 = 6;
    a3 = *(uint32_t *)((char *)s4 + 4);
    t2 = s6 & s5;
    t1 = s2 & s5;

    /* fragment 680: Branch */
    t0 = s8 & s7;
    if (a0 == t4) { goto VPI_set_sliceinfo0x3794; }

    /* fragment 681: Arithmetic */
    ra = 7;

    /* fragment 682: Unknown */
    /* unmatched fragment 682 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa380:	509f06a3 	beql	a0,ra,1abe10 <VPI_set_sliceinfo+0x3750> */

    /* fragment 683: MemoryAccess */
    t5 = *(uint16_t *)((char *)s0 + 8);
    t7 = *(uint8_t *)((char *)s0 + 2981);
    t6 = t7 + 1;
    v0 = t6 << 6;
    a1 = (int32_t)v0 >> 1;
    a0 = t0 * v0;
    t9 = a1 * t0;
    v0 = a0;
    t3 = t9;

VPI_set_sliceinfo0x1ce8:
    /* fragment 684: MemoryAccess */
    t6 = *(uint8_t *)((char *)s0 + 2);
    s8 = t2 + a0;
    s7 = t1 + t3;
    t5 = 2;
    *(uint32_t *)((char *)s0 + 2992) = s8;
    *(uint32_t *)((char *)s0 + 2996) = s7;
    *(uint32_t *)((char *)s0 + 2984) = t2;
    *(uint32_t *)((char *)s0 + 2988) = t1;
    *(uint32_t *)((char *)s0 + 3008) = t2;
    *(uint32_t *)((char *)s0 + 3012) = t1;
    *(uint32_t *)((char *)s0 + 3000) = t2;

    /* fragment 685: Branch */
    *(uint32_t *)((char *)s0 + 3004) = t1;
    if (t6 == t5) { goto VPI_set_sliceinfo0x3744; }

    /* fragment 686: MemoryAccess */
    t4 = *(uint32_t *)((char *)s1 + 60);
    ra = *(uint32_t *)((char *)s1 + 56);
    s3 = *(uint8_t *)((char *)a2 + 0);
    t8 = t9 + t4;

    /* fragment 687: Unknown */
    /* unmatched fragment 687 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa3ec:	030b001b 	divu	zero,t8,t3 */

    /* fragment 688: Arithmetic */
    /* trap/BUG_ON check */
    s4 = v0 + ra;
    v0 = 7;
    a1 = s6;

    /* fragment 689: Unknown */
    /* unmatched fragment 689 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa404:	0284001b 	divu	zero,s4,a0 */

    /* fragment 690: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 691: Branch */
    if (s3 == v0) { goto VPI_set_sliceinfo0x1e58; }

VPI_set_sliceinfo0x1d54:
    /* fragment 692: Branch */
    v1 = t2;
    if (t9 != 0) { goto VPI_set_sliceinfo0x1e74; }

VPI_set_sliceinfo0x1d5c:
    /* fragment 693: Arithmetic */
    t7 = s7 - s6;
    s2 = t7;

    /* fragment 694: MemoryAccess */
    *(uint32_t *)((char *)s0 + 3000) = v1;

VPI_set_sliceinfo0x1d6c:
    /* fragment 695: Arithmetic */
    t6 = s8 - ra;
    t5 = s7 - t4;
    if (ra != 0) { t2 = t6; }
    if (t4 != 0) { t1 = t5; }

    /* fragment 696: MemoryAccess */
    *(uint32_t *)((char *)s0 + 3004) = s2;
    *(uint32_t *)((char *)s0 + 3008) = t2;
    *(uint32_t *)((char *)s0 + 3012) = t1;
    *(uint32_t *)((char *)s1 + 56) = t9;
    *(uint32_t *)((char *)s1 + 60) = s6;

VPI_set_sliceinfo0x1d90:
    /* fragment 697: MemoryAccess */
    s3 = *(uint32_t *)((char *)s0 + 2992);
    t8 = *(uint32_t *)((char *)s0 + 3008);
    s4 = *(uint8_t *)((char *)s0 + 3024);
    s5 = 2;
    v0 = s3 - t8;

    /* fragment 698: Unknown */
    /* unmatched fragment 698 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa464:	0048001b 	divu	zero,v0,t0 */

    /* fragment 699: Arithmetic */
    /* trap/BUG_ON check */
    s2 = s6 >> 6;
    s8 = s2 - 1;

    /* fragment 700: Branch */
    *(uint32_t *)((char *)s0 + 3016) = s8;
    if (s4 == s5) { goto VPI_set_sliceinfo0x1f74; }

    /* fragment 701: MemoryAccess */
    t1 = *(uint8_t *)((char *)s0 + 2913);

VPI_set_sliceinfo0x1dc4:
    /* fragment 702: Unknown */
    /* unmatched fragment 702 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa484:	51200010 	beqzl	t1,1aa4c8 <VPI_set_sliceinfo+0x1e08> */

    /* fragment 703: MemoryAccess */
    a3 = *(uint8_t *)((char *)a2 + 0);
    s4 = *(uint8_t *)((char *)s0 + 2956);

    /* fragment 704: Branch */
    t5 = *(uint32_t *)((char *)(s0) + 3020);
    if (s4 == 0) { goto VPI_set_sliceinfo0x2338; }

    /* fragment 705: Arithmetic */
    s7 = 1;

    /* fragment 706: Unknown */
    /* unmatched fragment 706 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa49c:	51b7072d 	beql	t5,s7,1ac154 <VPI_set_sliceinfo+0x3a94> */

    /* fragment 707: MemoryAccess */
    ra = *(uint8_t *)((char *)s0 + 3024);
    t4 = t5 < 2;

    /* fragment 708: Unknown */
    /* unmatched fragment 708 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa4a8:	55800005 	bnezl	t4,1aa4c0 <VPI_set_sliceinfo+0x1e00> */

    /* fragment 709: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 3000);
    t9 = *(uint32_t *)((char *)a2 + 416);
    a1 = *(uint32_t *)((char *)s1 + 64);
    *(uint32_t *)((char *)s0 + 3000) = t9;
    *(uint32_t *)((char *)s0 + 3008) = a1;

VPI_set_sliceinfo0x1e00:
    /* fragment 710: MemoryAccess */
    *(uint32_t *)((char *)s1 + 64) = t9;

VPI_set_sliceinfo0x1e04:
    /* fragment 711: MemoryAccess */
    a3 = *(uint8_t *)((char *)a2 + 0);
    v1 = 6;

    /* fragment 712: Branch */
    t7 = 7;
    if (a3 == v1) { goto VPI_set_sliceinfo0x2364; }

    /* fragment 713: Unknown */
    /* unmatched fragment 713 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa4d4:	50ef0229 	beql	a3,t7,1aad7c <VPI_set_sliceinfo+0x26bc> */

    /* fragment 714: MemoryAccess */
    t6 = *(uint8_t *)((char *)s0 + 2913);

VPI_set_sliceinfo0x1e1c:
    /* fragment 715: MemoryAccess */
    s0 = *(uint8_t *)((char *)s0 + 1);
    t4 = local_5c;
    *(uint8_t *)((char *)t4 + 0) = s0;
    ra = local_8c;
    s8 = local_88;
    s7 = local_84;
    s6 = local_80;
    s5 = local_7c;
    s4 = local_78;
    s3 = local_74;
    s2 = local_70;
    s1 = local_6c;
    s0 = local_68;

    /* fragment 716: Epilogue */
    /* function epilogue: restore registers and return */

VPI_set_sliceinfo0x1e58:
    /* fragment 717: MemoryAccess */
    s5 = *(uint8_t *)((char *)s0 + 2956);

    /* fragment 718: Branch */
    if (s5 == 0) { goto VPI_set_sliceinfo0x1d54; }

    /* fragment 719: Arithmetic */
    s6 = 0;

    /* fragment 720: Branch */
    s2 = t1;
    if (t9 == 0) { goto VPI_set_sliceinfo0x1d6c; }

    /* fragment 721: Arithmetic */
    a1 = 0;

VPI_set_sliceinfo0x1e74:
    /* fragment 722: Branch */
    v1 = s8 - t9;
    goto VPI_set_sliceinfo0x1d5c;

VPI_set_sliceinfo0x1e7c:
    /* fragment 723: Arithmetic */
    s8 = 8;
    t4 = 32;
    ra = 2;
    s7 = 16;
    t0 = 1;
    t7 = 3;
    t6 = 64;
    t2 = 4;

    /* fragment 724: MemoryAccess */
    *(uint16_t *)((char *)s0 + 1006) = t4;
    *(uint16_t *)((char *)s0 + 1008) = t4;
    *(uint16_t *)((char *)s0 + 1014) = ra;
    *(uint16_t *)((char *)s0 + 1016) = t6;
    *(uint16_t *)((char *)s0 + 1018) = t6;
    *(uint16_t *)((char *)s0 + 1020) = t4;
    *(uint16_t *)((char *)s0 + 1022) = t4;
    *(uint16_t *)((char *)s0 + 1024) = t2;
    *(uint8_t *)((char *)s0 + 1034) = t0;
    *(uint8_t *)((char *)s0 + 1035) = t0;
    *(uint8_t *)((char *)s0 + 1036) = t0;
    *(uint8_t *)((char *)s0 + 81) = s2;
    *(uint16_t *)((char *)s0 + 986) = s8;
    *(uint16_t *)((char *)s0 + 988) = s8;
    *(uint16_t *)((char *)s0 + 990) = s8;
    *(uint16_t *)((char *)s0 + 992) = s8;
    *(uint16_t *)((char *)s0 + 994) = s2;
    *(uint16_t *)((char *)s0 + 996) = s7;
    *(uint16_t *)((char *)s0 + 998) = s7;
    *(uint16_t *)((char *)s0 + 1000) = s8;
    *(uint16_t *)((char *)s0 + 1002) = s8;
    *(uint16_t *)((char *)s0 + 1004) = s2;
    *(uint16_t *)((char *)s0 + 1010) = s7;
    *(uint16_t *)((char *)s0 + 1012) = s7;
    *(uint8_t *)((char *)s0 + 1026) = 0;
    *(uint8_t *)((char *)s0 + 1027) = 0;
    *(uint8_t *)((char *)s0 + 1028) = 0;
    *(uint8_t *)((char *)s0 + 1029) = 0;
    *(uint8_t *)((char *)s0 + 1030) = 0;
    *(uint8_t *)((char *)s0 + 1031) = 0;

    /* fragment 725: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1032) = 0;
    *(uint8_t *)((char *)s0 + 1033) = 0;
    a1 = s0;
    *(uint8_t *)((char *)s0 + 1037) = 0;
    a0 = s1;
    *(uint8_t *)((char *)s0 + 1038) = 0;
    *(uint8_t *)((char *)s0 + 1039) = 0;
    *(uint8_t *)((char *)s0 + 1040) = 0;
    *(uint8_t *)((char *)s0 + 1041) = ra;
    *(uint8_t *)((char *)s0 + 1042) = ra;
    *(uint8_t *)((char *)s0 + 1043) = ra;
    *(uint8_t *)((char *)s0 + 1044) = 0;
    *(uint8_t *)((char *)s0 + 1045) = 0;
    *(uint8_t *)((char *)s0 + 1046) = 0;
    *(uint8_t *)((char *)s0 + 1047) = 0;
    *(uint8_t *)((char *)s0 + 1048) = t7;
    *(uint8_t *)((char *)s0 + 1049) = t7;
    *(uint8_t *)((char *)s0 + 1050) = t7;
    *(uint8_t *)((char *)s0 + 1051) = 0;
    *(uint8_t *)((char *)s0 + 1052) = 0;

    /* fragment 726: CallSetup */
    *(uint8_t *)((char *)s0 + 1053) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)vpi_emc_mce_cfg)(a0); /* jalr target resolved by relocation */

    /* fragment 727: Branch */
    gp = local_18;
    goto VPI_set_sliceinfo0x1ad4;

VPI_set_sliceinfo0x1f74:
    /* fragment 728: MemoryAccess */
    t1 = *(uint32_t *)((char *)a2 + 716);
    t2 = *(uint32_t *)((char *)a2 + 720);
    t0 = -256;
    s7 = t1 + 255;
    t4 = t2 + 255;
    ra = s7 & t0;

    /* fragment 729: Branch */
    t9 = t4 & t0;
    if (a3 != 0) { goto VPI_set_sliceinfo0x3ae4; }

    /* fragment 730: Arithmetic */
    a3 = a0 + ra;
    v1 = t9 + t3;

    /* fragment 731: MemoryAccess */
    *(uint32_t *)((char *)s0 + 3000) = ra;
    *(uint32_t *)((char *)s0 + 3004) = t9;
    *(uint32_t *)((char *)s0 + 2992) = a3;
    *(uint32_t *)((char *)s0 + 2996) = v1;

VPI_set_sliceinfo0x1fac:
    /* fragment 732: MemoryAccess */
    t7 = *(uint8_t *)((char *)s0 + 2912);
    t6 = 1;

    /* fragment 733: Unknown */
    /* unmatched fragment 733 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa674:	51ee0743 	beql	t7,t6,1ac384 <VPI_set_sliceinfo+0x3cc4> */

    /* fragment 734: MemoryAccess */
    s3 = *(uint32_t *)((char *)s0 + 3020);
    t1 = *(uint8_t *)((char *)s0 + 2913);

    /* fragment 735: Branch */
    if (t1 != t6) { goto VPI_set_sliceinfo0x1dc4; }

    /* fragment 736: MemoryAccess */
    t5 = *(uint32_t *)((char *)s0 + 3020);

    /* fragment 737: Branch */
    t8 = 1;
    if (t5 == t1) { goto VPI_set_sliceinfo0x3cd0; }

    /* fragment 738: MemoryAccess */
    t3 = *(uint8_t *)((char *)s0 + 2956);

    /* fragment 739: Unknown */
    /* unmatched fragment 739 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa698:	5560ff83 	bnezl	t3,1aa4a8 <VPI_set_sliceinfo+0x1de8> */

    /* fragment 740: Arithmetic */
    t4 = t5 < 2;
    v0 = t5 < 2;

VPI_set_sliceinfo0x1fe4:
    /* fragment 741: Unknown */
    /* unmatched fragment 741 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa6a4:	544000db 	bnezl	v0,1aaa14 <VPI_set_sliceinfo+0x2354> */

    /* fragment 742: MemoryAccess */
    s2 = *(uint32_t *)((char *)s0 + 3000);
    s8 = *(uint32_t *)((char *)a2 + 420);
    s2 = *(uint32_t *)((char *)a2 + 416);
    t1 = *(uint32_t *)((char *)s1 + 64);
    t2 = *(uint32_t *)((char *)s1 + 68);
    t0 = s8;
    *(uint32_t *)((char *)s0 + 3008) = t1;
    *(uint32_t *)((char *)s0 + 3012) = t2;
    *(uint32_t *)((char *)s0 + 3000) = s2;
    *(uint32_t *)((char *)s0 + 3004) = s8;
    *(uint32_t *)((char *)s1 + 64) = s2;

    /* fragment 743: Branch */
    *(uint32_t *)((char *)s1 + 68) = t0;
    goto VPI_set_sliceinfo0x1e04;

VPI_set_sliceinfo0x201c:
    /* fragment 744: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2) = t8;
    t0 = *(uint32_t *)((char *)s1 + 8);
    t2 = 292;
    a3 = s2;
    s7 = *(uint32_t *)((char *)t0 + 8);
    a1 = 0;
    t5 = 0;
    t7 = s7 & 255;
    *(uint8_t *)((char *)s0 + 10) = t7;
    t1 = *(uint32_t *)((char *)s1 + 8);
    t9 = *(uint32_t *)((char *)t1 + 8);
    *(uint16_t *)((char *)s0 + 1410) = t2;
    *(uint8_t *)((char *)s0 + 216) = 0;
    *(uint8_t *)((char *)s0 + 449) = t9;
    *(uint8_t *)((char *)s0 + 218) = 0;
    *(uint8_t *)((char *)s0 + 222) = 0;

    /* fragment 745: Branch */
    *(uint8_t *)((char *)s0 + 223) = 0;
    goto VPI_set_sliceinfo0xfc4;

    /* fragment 746: MemoryAccess */
    *(uint8_t *)((char *)s0 + 685) = s7;
    s6 = *(uint32_t *)((char *)s1 + 4);
    a3 = *(uint32_t *)((char *)gp + -32724);
    a1 = s0 + 632;
    t9 = *(uint8_t *)((char *)s6 + 806);
    t7 = a3 - 23724;
    s5 = a1;
    *(uint8_t *)((char *)s0 + 371) = t9;
    t2 = t7 + 48;

VPI_set_sliceinfo0x2088:
    /* fragment 747: MemoryAccess */
    s8 = *(uint32_t *)((char *)t7 + 0);
    ra = *(uint32_t *)((char *)t7 + 4);
    t3 = *(uint32_t *)((char *)t7 + 8);

    /* fragment 748: Unknown */
    /* unmatched fragment 748 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa754:	aabe0003 	swl	s8,3(s5) */

    /* fragment 749: Unknown */
    /* unmatched fragment 749 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa758:	babe0000 	swr	s8,0(s5) */

    /* fragment 750: Unknown */
    /* unmatched fragment 750 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa75c:	aabf0007 	swl	ra,7(s5) */

    /* fragment 751: Unknown */
    /* unmatched fragment 751 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa760:	babf0004 	swr	ra,4(s5) */

    /* fragment 752: MemoryAccess */
    t6 = *(uint32_t *)((char *)t7 + 12);

    /* fragment 753: Unknown */
    /* unmatched fragment 753 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa768:	aaab000b 	swl	t3,11(s5) */

    /* fragment 754: Unknown */
    /* unmatched fragment 754 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa76c:	baab0008 	swr	t3,8(s5) */

    /* fragment 755: Unknown */
    /* unmatched fragment 755 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa770:	aaae000f 	swl	t6,15(s5) */

    /* fragment 756: Arithmetic */
    t7 = t7 + 16;

    /* fragment 757: Unknown */
    /* unmatched fragment 757 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa778:	baae000c 	swr	t6,12(s5) */

    /* fragment 758: Branch */
    s5 = s5 + 16;
    if (t7 != t2) { goto VPI_set_sliceinfo0x2088; }

    /* fragment 759: MemoryAccess */
    t8 = *(uint32_t *)((char *)s1 + 8);
    a2 = *(uint8_t *)((char *)t8 + 34);

    /* fragment 760: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29068);
    if (a2 != 0) { goto VPI_set_sliceinfo0x28fc; }

VPI_set_sliceinfo0x20d4:
    /* fragment 761: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)vpi_emc_ai_cfg)(s1, s0); /* jalr target resolved by relocation */

    /* fragment 762: Branch */
    gp = local_18;
    goto VPI_set_sliceinfo0x136c;

VPI_set_sliceinfo0x20e8:
    /* fragment 763: Arithmetic */
    a2 = 0;
    ra = 2;
    t0 = 6;
    s4 = 7;
    t4 = 1;
    t7 = 31;
    t6 = -32;
    t2 = 1;
    t3 = 2;

    /* fragment 764: Branch */
    a3 = 16;
    goto VPI_set_sliceinfo0x2128;

VPI_set_sliceinfo0x2114:
    /* fragment 765: Branch */
    if (s3 == s4) { goto VPI_set_sliceinfo0x221c; }

VPI_set_sliceinfo0x211c:
    /* fragment 766: Arithmetic */
    a2 = a2 + 1;

    /* fragment 767: Branch */
    a1 = a1 + 7;
    if (a2 == a3) { goto VPI_set_sliceinfo0x1ab4; }

VPI_set_sliceinfo0x2128:
    /* fragment 768: Arithmetic */
    v0 = a2 << 3;
    a0 = v0 + a2;
    s3 = v1 + a0;

    /* fragment 769: MemoryAccess */
    t9 = *(uint8_t *)((char *)s3 + 540);

    /* fragment 770: Unknown */
    /* unmatched fragment 770 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa7f8:	7c18c420 	seb	t8,t8 */

    /* fragment 771: Branch */
    v1 = 0;
    if (t9 != 0) { goto VPI_set_sliceinfo0x214c; }

    /* fragment 772: MemoryAccess */
    t1 = *(uint8_t *)((char *)s3 + 542);
    v1 = 0 < t1;

VPI_set_sliceinfo0x214c:
    /* fragment 773: Arithmetic */
    s7 = t8 | v1;
    t8 = s7 & 255;

    /* fragment 774: MemoryAccess */
    *(uint8_t *)((char *)s0 + 457) = t8;
    s8 = *(uint32_t *)((char *)s1 + 4);
    t5 = v0 + a2;
    a0 = s8 + t5;
    s3 = *(uint8_t *)((char *)a0 + 542);
    *(uint8_t *)((char *)a1 + -2) = s3;
    t9 = *(uint32_t *)((char *)s1 + 4);
    t1 = t9 + t5;
    s8 = *(uint8_t *)((char *)t1 + 542);

    /* fragment 775: Unknown */
    /* unmatched fragment 775 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa838:	53c00006 	beqzl	s8,1aa854 <VPI_set_sliceinfo+0x2194> */

    /* fragment 776: MemoryAccess */
    *(uint8_t *)((char *)a1 + -1) = s8;
    s7 = *(uint8_t *)((char *)t1 + 543);
    v1 = ra;
    s8 = v1;
    *(uint8_t *)((char *)a1 + -1) = s8;
    t5 = *(uint32_t *)((char *)s1 + 4);
    v0 = v0 + a2;
    a0 = t5 + v0;
    t9 = *(uint8_t *)((char *)a0 + 544);
    *(uint8_t *)((char *)a1 + 0) = t9;
    s3 = *(uint32_t *)((char *)s1 + 4);
    t1 = s3 + v0;
    s7 = *(uint8_t *)((char *)t1 + 545);
    *(uint8_t *)((char *)a1 + 1) = s7;
    v1 = *(uint32_t *)((char *)s1 + 4);
    t5 = v1 + v0;
    a0 = *(uint8_t *)((char *)t5 + 546);
    *(uint8_t *)((char *)a1 + 2) = a0;
    s3 = *(uint32_t *)((char *)s1 + 4);
    t1 = s3 + v0;
    s7 = *(uint8_t *)((char *)t1 + 547);
    *(uint8_t *)((char *)a1 + 3) = s7;
    v1 = *(uint32_t *)((char *)s1 + 4);
    t5 = v1 + v0;
    a0 = *(uint8_t *)((char *)t5 + 548);
    *(uint8_t *)((char *)a1 + 4) = a0;
    v1 = *(uint32_t *)((char *)s1 + 4);
    s3 = *(uint8_t *)((char *)v1 + 0);

    /* fragment 777: Branch */
    t1 = v1 + v0;
    if (s3 != t0) { goto VPI_set_sliceinfo0x2114; }

    /* fragment 778: MemoryAccess */
    s7 = *(uint8_t *)((char *)t1 + 543);

    /* fragment 779: Unknown */
    /* unmatched fragment 779 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa8bc:	56e0000f 	bnezl	s7,1aa8fc <VPI_set_sliceinfo+0x223c> */

    /* fragment 780: MemoryAccess */
    *(uint8_t *)((char *)a1 + -1) = t3;
    t1 = t9 < s5;

    /* fragment 781: Branch */
    *(uint8_t *)((char *)a1 + -1) = t2;
    if (t1 == 0) { goto VPI_set_sliceinfo0x2308; }

    /* fragment 782: MemoryAccess */
    *(uint8_t *)((char *)a1 + 0) = s5;

    /* fragment 783: Branch */
    v1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x211c;

VPI_set_sliceinfo0x221c:
    /* fragment 784: Unknown */
    /* unmatched fragment 784 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa8dc:	53ccffc0 	beql	s8,t4,1aa7e0 <VPI_set_sliceinfo+0x2120> */

    /* fragment 785: Arithmetic */
    a2 = a2 + 1;
    s8 = t9 < -32;

    /* fragment 786: Branch */
    v0 = t9 < 32;
    if (s8 == 0) { goto VPI_set_sliceinfo0x227c; }

    /* fragment 787: MemoryAccess */
    *(uint8_t *)((char *)a1 + 0) = t6;

    /* fragment 788: Branch */
    v1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x211c;

    /* fragment 789: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8);
    t5 = *(uint32_t *)((char *)v1 + 8);
    t9 = t9 + t5;
    a0 = t9 < s5;

    /* fragment 790: Branch */
    s3 = s6 < t9;
    if (a0 == 0) { goto VPI_set_sliceinfo0x2264; }

    /* fragment 791: Arithmetic */
    v0 = s5 - t5;

    /* fragment 792: MemoryAccess */
    *(uint8_t *)((char *)a1 + 0) = v0;

    /* fragment 793: Branch */
    v1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x211c;

VPI_set_sliceinfo0x2264:
    /* fragment 794: Unknown */
    /* unmatched fragment 794 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa924:	5260ffad 	beqzl	s3,1aa7dc <VPI_set_sliceinfo+0x211c> */

    /* fragment 795: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 4);
    s8 = s6 - t5;
    *(uint8_t *)((char *)a1 + 0) = s8;

    /* fragment 796: Branch */
    v1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x211c;

VPI_set_sliceinfo0x227c:
    /* fragment 797: Unknown */
    /* unmatched fragment 797 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa93c:	5440ffa8 	bnezl	v0,1aa7e0 <VPI_set_sliceinfo+0x2120> */

    /* fragment 798: Arithmetic */
    a2 = a2 + 1;

    /* fragment 799: MemoryAccess */
    *(uint8_t *)((char *)a1 + 0) = t7;

    /* fragment 800: Branch */
    v1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x211c;

VPI_set_sliceinfo0x2290:
    /* fragment 801: Branch */
    t3 = 51;
    if (t7 != 0) { goto VPI_set_sliceinfo0x14a8; }

    /* fragment 802: Branch */
    *(uint8_t *)((char *)s0 + 2895) = t3;
    goto VPI_set_sliceinfo0x14a8;

VPI_set_sliceinfo0x22a0:
    /* fragment 803: Branch */
    if (t6 != 0) { goto VPI_set_sliceinfo0x1498; }

    /* fragment 804: Branch */
    *(uint8_t *)((char *)s0 + 2894) = ra;
    goto VPI_set_sliceinfo0x1498;

    /* fragment 805: Branch */
    t8 = 51;
    if (s6 != 0) { goto VPI_set_sliceinfo0x14b8; }

    /* fragment 806: Branch */
    *(uint8_t *)((char *)s0 + 450) = t8;
    goto VPI_set_sliceinfo0x14b8;

    /* fragment 807: Branch */
    s6 = 51;
    goto VPI_set_sliceinfo0x1630;

VPI_set_sliceinfo0x22c8:
    /* fragment 808: MemoryAccess */
    t1 = *(uint8_t *)((char *)s0 + 2913);

    /* fragment 809: Branch */
    *(uint32_t *)((char *)s0 + 3016) = v0;
    goto VPI_set_sliceinfo0x1dc4;

VPI_set_sliceinfo0x22d4:
    /* fragment 810: Arithmetic */
    t9 = t2 < 52;

    /* fragment 811: Branch */
    v0 = 51;
    if (t9 != 0) { goto VPI_set_sliceinfo0x1488; }

    /* fragment 812: Branch */
    *(uint8_t *)((char *)s0 + 453) = v0;
    goto VPI_set_sliceinfo0x1488;

VPI_set_sliceinfo0x22e8:
    /* fragment 813: Arithmetic */
    a0 = 1;

    /* fragment 814: Branch */
    *(uint8_t *)((char *)s0 + 451) = a0;
    goto VPI_set_sliceinfo0x14cc;

VPI_set_sliceinfo0x22f4:
    /* fragment 815: Unknown */
    /* unmatched fragment 815 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa9b4:	51a0fce4 	beqzl	t5,1a9d48 <VPI_set_sliceinfo+0x1688> */

    /* fragment 816: Arithmetic */
    s3 = s3 + 7;
    a0 = s6 - t3;

    /* fragment 817: Branch */
    *(uint8_t *)((char *)s4 + 0) = a0;
    goto VPI_set_sliceinfo0x1684;

VPI_set_sliceinfo0x2308:
    /* fragment 818: Arithmetic */
    s7 = s6 < t9;

    /* fragment 819: Unknown */
    /* unmatched fragment 819 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aa9cc:	52e0ff83 	beqzl	s7,1aa7dc <VPI_set_sliceinfo+0x211c> */

    /* fragment 820: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 4);
    *(uint8_t *)((char *)a1 + 0) = s6;

    /* fragment 821: Branch */
    v1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x211c;

VPI_set_sliceinfo0x2320:
    /* fragment 822: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)vpi_emc_qpt_cfg)(s1, s0); /* jalr target resolved by relocation */

    /* fragment 823: Branch */
    gp = local_18;
    goto VPI_set_sliceinfo0x15ec;

VPI_set_sliceinfo0x2338:
    /* fragment 824: Arithmetic */
    s5 = 1;

    /* fragment 825: Branch */
    v0 = t5 < 2;
    if (t5 != s5) { goto VPI_set_sliceinfo0x1fe4; }

    /* fragment 826: MemoryAccess */
    s6 = *(uint8_t *)((char *)s0 + 3024);

    /* fragment 827: Unknown */
    /* unmatched fragment 827 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aaa08:	52cdff29 	beql	s6,t5,1aa6b0 <VPI_set_sliceinfo+0x1ff0> */

    /* fragment 828: MemoryAccess */
    s8 = *(uint32_t *)((char *)a2 + 420);
    s2 = *(uint32_t *)((char *)s0 + 3000);
    t0 = *(uint32_t *)((char *)s0 + 3004);
    *(uint32_t *)((char *)s1 + 64) = s2;

    /* fragment 829: Branch */
    *(uint32_t *)((char *)s1 + 68) = t0;
    goto VPI_set_sliceinfo0x1e04;

VPI_set_sliceinfo0x2364:
    /* fragment 830: MemoryAccess */
    t0 = *(uint8_t *)((char *)s0 + 2912);

    /* fragment 831: Branch */
    t4 = -16;
    if (t0 == 0) { goto VPI_set_sliceinfo0x1e1c; }

    /* fragment 832: MemoryAccess */
    t1 = *(uint16_t *)((char *)s0 + 8);
    s7 = *(uint16_t *)((char *)s0 + 6);
    a3 = t1 + 15;
    v1 = s7 + 63;
    v0 = a3 & t4;
    a1 = (int32_t)v1 >> 6;
    a0 = (int32_t)v0 >> 3;
    v1 = (int32_t)a3 >> 4;
    ra = a0 * a1;
    t9 = *(uint8_t *)((char *)s0 + 2);
    t7 = 2;
    t6 = v1 * a1;
    *(uint32_t *)((char *)s0 + 2948) = ra;

    /* fragment 833: Branch */
    *(uint32_t *)((char *)s0 + 2952) = t6;
    if (t9 == t7) { goto VPI_set_sliceinfo0x3bd4; }

    /* fragment 834: MemoryAccess */
    a1 = *(uint32_t *)((char *)s1 + 40);
    a0 = *(uint32_t *)((char *)s1 + 44);
    a3 = *(uint32_t *)((char *)s1 + 32);
    a2 = *(uint32_t *)((char *)s1 + 36);

VPI_set_sliceinfo0x23bc:
    /* fragment 835: MemoryAccess */
    ra = *(uint32_t *)((char *)s1 + 8);
    t9 = 1;
    t7 = *(uint32_t *)((char *)ra + 4);

    /* fragment 836: Unknown */
    /* unmatched fragment 836 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aaa88:	51f90538 	beql	t7,t9,1abf6c <VPI_set_sliceinfo+0x38ac> */

    /* fragment 837: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2916) = a1;
    t6 = *(uint8_t *)((char *)s0 + 1054);

    /* fragment 838: Unknown */
    /* unmatched fragment 838 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aaa94:	51c00535 	beqzl	t6,1abf6c <VPI_set_sliceinfo+0x38ac> */

    /* fragment 839: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2916) = a1;
    t3 = 2;

    /* fragment 840: Unknown */
    /* unmatched fragment 840 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aaaa0:	51eb0697 	beql	t7,t3,1ac500 <VPI_set_sliceinfo+0x3e40> */

    /* fragment 841: MemoryAccess */
    t8 = *(uint32_t *)((char *)s1 + 48);
    s3 = *(uint32_t *)((char *)s1 + 48);
    t5 = *(uint32_t *)((char *)s1 + 52);
    *(uint32_t *)((char *)s0 + 2916) = a1;
    *(uint32_t *)((char *)s0 + 2920) = a0;
    *(uint32_t *)((char *)s0 + 2932) = a3;
    *(uint32_t *)((char *)s0 + 2936) = a2;
    *(uint32_t *)((char *)s0 + 2940) = s3;
    *(uint32_t *)((char *)s0 + 2944) = t5;

VPI_set_sliceinfo0x2408:
    /* fragment 842: MemoryAccess */
    *(uint32_t *)((char *)s1 + 32) = a1;
    *(uint32_t *)((char *)s1 + 36) = a0;
    *(uint32_t *)((char *)s1 + 40) = a3;
    *(uint32_t *)((char *)s1 + 44) = a2;
    s5 = *(uint8_t *)((char *)s0 + 1054);

    /* fragment 843: Unknown */
    /* unmatched fragment 843 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aaadc:	52a00006 	beqzl	s5,1aaaf8 <VPI_set_sliceinfo+0x2438> */

    /* fragment 844: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 2948);
    s6 = *(uint32_t *)((char *)s0 + 2940);
    s2 = *(uint32_t *)((char *)s0 + 2944);
    *(uint32_t *)((char *)s1 + 48) = s6;
    *(uint32_t *)((char *)s1 + 52) = s2;
    s1 = *(uint32_t *)((char *)s0 + 2948);
    s8 = *(uint32_t *)((char *)s0 + 2952);
    t2 = s1 << 4;
    t0 = s8 << 4;
    t1 = t2 + a1;
    s7 = t0 + a0;
    *(uint32_t *)((char *)s0 + 3520) = t1;

    /* fragment 845: Branch */
    *(uint32_t *)((char *)s0 + 3524) = s7;
    goto VPI_set_sliceinfo0x1e1c;

    /* fragment 846: Arithmetic */
    v1 = t1 < s5;

    /* fragment 847: Branch */
    a2 = s6 < t1;
    if (v1 == 0) { goto VPI_set_sliceinfo0x37e4; }

    /* fragment 848: Branch */
    *(uint8_t *)((char *)s4 + 0) = s5;
    goto VPI_set_sliceinfo0x1684;

VPI_set_sliceinfo0x246c:
    /* fragment 849: Branch */
    a0 = *(uint32_t *)((char *)(t0) + 24);
    goto VPI_set_sliceinfo0x1398;

    /* fragment 850: Branch */
    s7 = 51;
    if (a2 == 0) { goto VPI_set_sliceinfo0x37f4; }

    /* fragment 851: MemoryAccess */
    s6 = *(uint32_t *)((char *)s1 + 8);
    t2 = *(uint32_t *)((char *)s6 + 8);
    t9 = t2 < 39;

    /* fragment 852: Branch */
    v0 = 51;
    if (t9 == 0) { goto VPI_set_sliceinfo0x3afc; }

    /* fragment 853: Arithmetic */
    t6 = t2 & 255;
    ra = t6 + 13;
    s8 = ra & 255;
    v1 = s8 < 26;

    /* fragment 854: MemoryAccess */
    *(uint8_t *)((char *)s0 + 450) = s8;

    /* fragment 855: Branch */
    t3 = s2;
    if (v1 == 0) { goto VPI_set_sliceinfo0x3e78; }

VPI_set_sliceinfo0x24ac:
    /* fragment 856: MemoryAccess */
    *(uint8_t *)((char *)s0 + 451) = t3;

VPI_set_sliceinfo0x24b0:
    /* fragment 857: MemoryAccess */
    s5 = *(uint32_t *)((char *)s3 + 1008);
    t8 = *(uint8_t *)((char *)s5 + 26);

    /* fragment 858: Branch */
    s7 = *(uint32_t *)((char *)(s1) + 8);
    if (t8 == 0) { goto VPI_set_sliceinfo0x37d0; }

    /* fragment 859: MemoryAccess */
    t5 = *(uint8_t *)((char *)s7 + 40);

VPI_set_sliceinfo0x24c4:
    /* fragment 860: Arithmetic */
    t0 = s8 < t5;

    /* fragment 861: Unknown */
    /* unmatched fragment 861 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aab88:	5100054e 	beqzl	t0,1ac0c4 <VPI_set_sliceinfo+0x3a04> */

    /* fragment 862: MemoryAccess */
    a0 = *(uint8_t *)((char *)s7 + 39);
    *(uint8_t *)((char *)s0 + 450) = t5;
    s7 = *(uint32_t *)((char *)s1 + 8);
    t5 = *(uint8_t *)((char *)s7 + 40);

VPI_set_sliceinfo0x24dc:
    /* fragment 863: Arithmetic */
    a3 = t3 < t5;

VPI_set_sliceinfo0x24e0:
    /* fragment 864: Unknown */
    /* unmatched fragment 864 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aaba0:	54e001d2 	bnezl	a3,1ab2ec <VPI_set_sliceinfo+0x2c2c> */

    /* fragment 865: MemoryAccess */
    *(uint8_t *)((char *)s0 + 451) = t5;
    t5 = *(uint8_t *)((char *)s7 + 39);
    s4 = t5 < t3;

    /* fragment 866: Unknown */
    /* unmatched fragment 866 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aabb0:	568001ce 	bnezl	s4,1ab2ec <VPI_set_sliceinfo+0x2c2c> */

    /* fragment 867: MemoryAccess */
    *(uint8_t *)((char *)s0 + 451) = t5;
    s8 = *(uint8_t *)((char *)s0 + 450);

VPI_set_sliceinfo0x24fc:
    /* fragment 868: MemoryAccess */
    a2 = *(uint8_t *)((char *)s7 + 46);
    t1 = 5;

    /* fragment 869: Unknown */
    /* unmatched fragment 869 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aabc4:	50c9001d 	beql	a2,t1,1aac3c <VPI_set_sliceinfo+0x257c> */

    /* fragment 870: MemoryAccess */
    v0 = *(uint8_t *)((char *)s7 + 39);

VPI_set_sliceinfo0x250c:
    /* fragment 871: Branch */
    t5 = s8 < 52;
    if (s8 != 0) { goto VPI_set_sliceinfo0x380c; }

    /* fragment 872: Arithmetic */
    v1 = 1;

    /* fragment 873: MemoryAccess */
    *(uint8_t *)((char *)s0 + 450) = v1;
    s8 = s2;
    t5 = s2 < 52;

VPI_set_sliceinfo0x2524:
    /* fragment 874: Branch */
    t7 = t3 < 52;
    if (t3 != 0) { goto VPI_set_sliceinfo0x385c; }

    /* fragment 875: Arithmetic */
    s5 = 1;

    /* fragment 876: MemoryAccess */
    *(uint8_t *)((char *)s0 + 451) = s5;
    t3 = s2;

VPI_set_sliceinfo0x2538:
    /* fragment 877: MemoryAccess */
    *(uint8_t *)((char *)s0 + 452) = s8;
    *(uint8_t *)((char *)s0 + 453) = t3;
    t8 = *(uint32_t *)((char *)s1 + 4);
    a1 = *(uint8_t *)((char *)t8 + 684);

    /* fragment 878: Unknown */
    /* unmatched fragment 878 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aac08:	50a004b6 	beqzl	a1,1abee4 <VPI_set_sliceinfo+0x3824> */

    /* fragment 879: MemoryAccess */
    t0 = *(uint32_t *)((char *)s3 + 1008);
    *(uint8_t *)((char *)s0 + 2894) = s8;
    *(uint8_t *)((char *)s0 + 2895) = t3;

VPI_set_sliceinfo0x2558:
    /* fragment 880: MemoryAccess */
    t2 = *(uint8_t *)((char *)s0 + 453);
    s4 = *(uint8_t *)((char *)s0 + 2894);
    t0 = *(uint8_t *)((char *)s0 + 2895);

    /* fragment 881: Branch */
    s6 = *(uint8_t *)((char *)(s0) + 450);
    if (t5 != 0) { goto VPI_set_sliceinfo0x2978; }

    /* fragment 882: Arithmetic */
    t5 = 51;

    /* fragment 883: MemoryAccess */
    t1 = *(uint8_t *)((char *)s0 + 451);

    /* fragment 884: Branch */
    *(uint8_t *)((char *)s0 + 452) = t5;
    goto VPI_set_sliceinfo0x147c;

    /* fragment 885: Arithmetic */
    s6 = s8 < v0;

    /* fragment 886: Unknown */
    /* unmatched fragment 886 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aac40:	56c00005 	bnezl	s6,1aac58 <VPI_set_sliceinfo+0x2598> */

    /* fragment 887: MemoryAccess */
    *(uint8_t *)((char *)s0 + 450) = v0;
    t2 = v0 < s8;

    /* fragment 888: Branch */
    s8 = t3 < v0;
    if (t2 == 0) { goto VPI_set_sliceinfo0x25a4; }

    /* fragment 889: MemoryAccess */
    *(uint8_t *)((char *)s0 + 450) = v0;
    t9 = *(uint32_t *)((char *)s1 + 8);
    v0 = *(uint8_t *)((char *)t9 + 39);
    s8 = t3 < v0;

VPI_set_sliceinfo0x25a4:
    /* fragment 890: Unknown */
    /* unmatched fragment 890 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aac64:	53c005c0 	beqzl	s8,1ac368 <VPI_set_sliceinfo+0x3ca8> */

    /* fragment 891: Arithmetic */
    t6 = v0 < t3;

    /* fragment 892: MemoryAccess */
    *(uint8_t *)((char *)s0 + 451) = v0;
    s8 = *(uint8_t *)((char *)s0 + 450);

    /* fragment 893: Branch */
    t3 = v0;
    goto VPI_set_sliceinfo0x250c;

    /* fragment 894: Unknown */
    /* unmatched fragment 894 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aac7c:	5300fb26 	beqzl	t8,1a9918 <VPI_set_sliceinfo+0x1258> */

    /* fragment 895: MemoryAccess */
    a3 = *(uint8_t *)((char *)t1 + 45);
    a1 = 7;
    t4 = 5;
    t0 = 0 < s4;
    t5 = 16;
    *(uint8_t *)((char *)s0 + 1200) = t0;
    *(uint8_t *)((char *)s0 + 1058) = t0;
    *(uint8_t *)((char *)s0 + 1201) = t0;
    *(uint8_t *)((char *)s0 + 1202) = t0;
    *(uint8_t *)((char *)s0 + 1059) = t0;
    *(uint8_t *)((char *)s0 + 1203) = a1;
    *(uint8_t *)((char *)s0 + 228) = t5;
    *(uint8_t *)((char *)s0 + 1333) = 0;
    *(uint8_t *)((char *)s0 + 1334) = 0;
    *(uint8_t *)((char *)s0 + 1299) = 0;
    *(uint8_t *)((char *)s0 + 1205) = 0;
    *(uint8_t *)((char *)s0 + 1224) = 0;
    s7 = 2047;
    *(uint8_t *)((char *)s0 + 1225) = 0;
    *(uint8_t *)((char *)s0 + 1226) = 0;
    *(uint8_t *)((char *)s0 + 1227) = 0;
    *(uint8_t *)((char *)s0 + 1228) = 0;
    *(uint8_t *)((char *)s0 + 1229) = 0;
    *(uint8_t *)((char *)s0 + 1230) = 0;
    *(uint8_t *)((char *)s0 + 1231) = 0;
    *(uint16_t *)((char *)s0 + 224) = s7;

    /* fragment 896: Branch */
    t1 = *(uint32_t *)((char *)(s1) + 8);
    goto VPI_set_sliceinfo0x1254;

VPI_set_sliceinfo0x2634:
    /* fragment 897: Arithmetic */
    t9 = 0 < s4;
    s7 = s8 ^ 1;

    /* fragment 898: MemoryAccess */
    *(uint8_t *)((char *)s0 + 726) = t9;
    *(uint8_t *)((char *)s0 + 684) = s7;

    /* fragment 899: Branch */
    t1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x474;

    /* fragment 900: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2324) = t7;
    s5 = *(uint32_t *)((char *)s1 + 8);
    a2 = 15;
    s6 = -6;
    t8 = *(uint8_t *)((char *)s5 + 36);
    t5 = -5;
    t0 = t8 ^ 1;
    *(uint8_t *)((char *)s0 + 2888) = s7;
    t4 = *(uint32_t *)((char *)s1 + 8);
    s7 = -2;
    s4 = *(uint8_t *)((char *)t4 + 36);
    *(uint8_t *)((char *)s0 + 1323) = t5;
    *(uint8_t *)((char *)s0 + 1326) = s7;
    t1 = s4 ^ 1;

    /* fragment 901: Branch */
    *(uint8_t *)((char *)s0 + 2889) = s6;
    goto VPI_set_sliceinfo0x13b8;

VPI_set_sliceinfo0x2694:
    /* fragment 902: Arithmetic */
    t6 = 2;
    v1 = 1431633920;
    a0 = t6 - t4;
    v0 = v1 + 21846;
    s5 = (int32_t)a0 >> 31;
    s6 = a2 - s5;

    /* fragment 903: Branch */
    t3 = s6 & 255;
    goto VPI_set_sliceinfo0x10ac;

    /* fragment 904: Unknown */
    /* unmatched fragment 904 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aad7c:	51c0fdd8 	beqzl	t6,1aa4e0 <VPI_set_sliceinfo+0x1e20> */

    /* fragment 905: MemoryAccess */
    s0 = *(uint8_t *)((char *)s0 + 1);
    t5 = *(uint8_t *)((char *)s0 + 2);
    t3 = 2;

    /* fragment 906: Unknown */
    /* unmatched fragment 906 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aad8c:	51ab0519 	beql	t5,t3,1ac1f4 <VPI_set_sliceinfo+0x3b34> */

    /* fragment 907: MemoryAccess */
    s3 = *(uint16_t *)((char *)s0 + 8);
    a1 = *(uint32_t *)((char *)s1 + 40);
    a0 = *(uint32_t *)((char *)s1 + 44);
    s3 = *(uint32_t *)((char *)s1 + 32);
    t3 = *(uint32_t *)((char *)s1 + 36);

VPI_set_sliceinfo0x26e4:
    /* fragment 908: MemoryAccess */
    t5 = *(uint32_t *)((char *)s1 + 8);
    t8 = 1;
    s4 = *(uint32_t *)((char *)t5 + 4);

    /* fragment 909: Unknown */
    /* unmatched fragment 909 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aadb0:	52980472 	beql	s4,t8,1abf7c <VPI_set_sliceinfo+0x38bc> */

    /* fragment 910: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2916) = a1;
    a3 = *(uint8_t *)((char *)s0 + 1054);

    /* fragment 911: Unknown */
    /* unmatched fragment 911 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aadbc:	50e0046f 	beqzl	a3,1abf7c <VPI_set_sliceinfo+0x38bc> */

    /* fragment 912: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2916) = a1;
    v1 = 2;

    /* fragment 913: Unknown */
    /* unmatched fragment 913 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aadc8:	528305bf 	beql	s4,v1,1ac4c8 <VPI_set_sliceinfo+0x3e08> */

    /* fragment 914: MemoryAccess */
    s6 = *(uint32_t *)((char *)s1 + 48);
    s5 = *(uint32_t *)((char *)s1 + 48);
    v0 = *(uint32_t *)((char *)s1 + 52);
    *(uint32_t *)((char *)s0 + 2916) = a1;
    *(uint32_t *)((char *)s0 + 2920) = a0;
    *(uint32_t *)((char *)s0 + 2932) = s3;
    *(uint32_t *)((char *)s0 + 2936) = t3;
    *(uint32_t *)((char *)s0 + 2940) = s5;
    *(uint32_t *)((char *)s0 + 2944) = v0;

VPI_set_sliceinfo0x2730:
    /* fragment 915: MemoryAccess */
    *(uint32_t *)((char *)s1 + 32) = a1;
    *(uint32_t *)((char *)s1 + 36) = a0;
    *(uint32_t *)((char *)s1 + 40) = s3;
    *(uint32_t *)((char *)s1 + 44) = t3;
    s2 = *(uint8_t *)((char *)s0 + 1054);

    /* fragment 916: Unknown */
    /* unmatched fragment 916 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aae04:	5240fdb6 	beqzl	s2,1aa4e0 <VPI_set_sliceinfo+0x1e20> */

    /* fragment 917: MemoryAccess */
    s0 = *(uint8_t *)((char *)s0 + 1);
    s8 = *(uint32_t *)((char *)s0 + 2940);
    t2 = *(uint32_t *)((char *)s0 + 2944);
    *(uint32_t *)((char *)s1 + 48) = s8;

    /* fragment 918: Branch */
    *(uint32_t *)((char *)s1 + 52) = t2;
    goto VPI_set_sliceinfo0x1e1c;

    /* fragment 919: MemoryAccess */
    *(uint8_t *)((char *)s0 + 685) = 0;
    s6 = *(uint32_t *)((char *)s1 + 4);
    a3 = *(uint32_t *)((char *)gp + -32724);
    s5 = s0 + 632;
    t9 = *(uint8_t *)((char *)s6 + 806);
    t7 = a3 - 23724;
    t2 = t7 + 48;
    *(uint8_t *)((char *)s0 + 371) = t9;

VPI_set_sliceinfo0x2780:
    /* fragment 920: MemoryAccess */
    s8 = *(uint32_t *)((char *)t7 + 0);
    ra = *(uint32_t *)((char *)t7 + 4);
    t3 = *(uint32_t *)((char *)t7 + 8);

    /* fragment 921: Unknown */
    /* unmatched fragment 921 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aae4c:	aabe0003 	swl	s8,3(s5) */

    /* fragment 922: Unknown */
    /* unmatched fragment 922 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aae50:	babe0000 	swr	s8,0(s5) */

    /* fragment 923: Unknown */
    /* unmatched fragment 923 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aae54:	aabf0007 	swl	ra,7(s5) */

    /* fragment 924: Unknown */
    /* unmatched fragment 924 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aae58:	babf0004 	swr	ra,4(s5) */

    /* fragment 925: MemoryAccess */
    t6 = *(uint32_t *)((char *)t7 + 12);

    /* fragment 926: Unknown */
    /* unmatched fragment 926 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aae60:	aaab000b 	swl	t3,11(s5) */

    /* fragment 927: Unknown */
    /* unmatched fragment 927 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aae64:	baab0008 	swr	t3,8(s5) */

    /* fragment 928: Unknown */
    /* unmatched fragment 928 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aae68:	aaae000f 	swl	t6,15(s5) */

    /* fragment 929: Arithmetic */
    t7 = t7 + 16;

    /* fragment 930: Unknown */
    /* unmatched fragment 930 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aae70:	baae000c 	swr	t6,12(s5) */

    /* fragment 931: Branch */
    s5 = s5 + 16;
    if (t7 != t2) { goto VPI_set_sliceinfo0x2780; }

    /* fragment 932: Branch */
    t7 = *(uint32_t *)((char *)(s1) + 8);
    goto VPI_set_sliceinfo0x1370;

    /* fragment 933: Branch */
    t4 = *(uint8_t *)((char *)(s0) + 2888);
    if (a2 == 0) { goto VPI_set_sliceinfo0x3a20; }

    /* fragment 934: Arithmetic */
    v0 = t4 < 13;
    a1 = 12;
    if (v0 == 0) { t4 = a1; }

VPI_set_sliceinfo0x27d8:
    /* fragment 935: MemoryAccess */
    ra = *(uint8_t *)((char *)s0 + 2889);

    /* fragment 936: Unknown */
    /* unmatched fragment 936 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aae9c:	7c1f5420 	seb	t2,ra */

    /* fragment 937: Arithmetic */
    s8 = t2 < -12;

    /* fragment 938: Branch */
    *(uint8_t *)((char *)s0 + 2888) = t4;
    if (s8 == 0) { goto VPI_set_sliceinfo0x27f0; }

    /* fragment 939: Arithmetic */
    ra = -12;

VPI_set_sliceinfo0x27f0:
    /* fragment 940: MemoryAccess */
    t3 = *(uint8_t *)((char *)s0 + 2324);
    t6 = t3 < 8;

    /* fragment 941: Branch */
    *(uint8_t *)((char *)s0 + 2889) = ra;
    if (t6 == 0) { goto VPI_set_sliceinfo0x1438; }

    /* fragment 942: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32724);
    t9 = t3 << 2;
    t7 = v1 - 24768;
    s5 = t7 + t9;
    t8 = *(uint32_t *)((char *)s5 + 0);
    t0 = t8 + gp;

    /* fragment 943: IndirectTailCall */
    /* unmatched fragment 943 (IndirectTailCall): indirect tail call target register t0 has no known symbol */
    /* asm: 1aaed8:	01000008 	jr	t0 */
    /* asm: 1aaedc:	00000000 	nop */

VPI_set_sliceinfo0x2820:
    /* fragment 944: CallSetup */
    *(uint32_t *)((char *)s0 + 2316) = 0;
    *(uint32_t *)((char *)s0 + 2320) = 0;
    *(uint8_t *)((char *)s0 + 2324) = 0;
    *(uint8_t *)((char *)s0 + 2888) = 0;
    *(uint8_t *)((char *)s0 + 2889) = 0;
    *(uint8_t *)((char *)s0 + 2890) = 0;
    *(uint8_t *)((char *)s0 + 2891) = 0;
    *(uint8_t *)((char *)s0 + 2892) = 0;
    *(uint8_t *)((char *)s0 + 2893) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 2350), a1, 24); /* jalr target resolved by relocation */

    /* fragment 945: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 2376), 0, 512); /* jalr target resolved by relocation */

    /* fragment 946: Branch */
    gp = local_18;
    goto VPI_set_sliceinfo0x1438;

    /* fragment 947: Branch */
    t0 = *(uint8_t *)((char *)(s0) + 1317);
    if (t7 != 0) { goto VPI_set_sliceinfo0x28a0; }

    /* fragment 948: Arithmetic */
    t3 = s4 < 2;
    a2 = 0 < s4;
    s7 = t3 ^ 1;

    /* fragment 949: MemoryAccess */
    *(uint8_t *)((char *)s0 + 726) = a2;

    /* fragment 950: Branch */
    *(uint8_t *)((char *)s0 + 684) = s7;
    if (t0 == 0) { goto VPI_set_sliceinfo0x28b4; }

VPI_set_sliceinfo0x2894:
    /* fragment 951: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1327) = t7;

    /* fragment 952: Branch */
    t1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x474;

VPI_set_sliceinfo0x28a0:
    /* fragment 953: Arithmetic */
    s7 = 0 < s4;

    /* fragment 954: MemoryAccess */
    *(uint8_t *)((char *)s0 + 726) = ra;
    *(uint8_t *)((char *)s0 + 684) = s7;

    /* fragment 955: Branch */
    t7 = s2;
    if (t0 != 0) { goto VPI_set_sliceinfo0x2894; }

VPI_set_sliceinfo0x28b4:
    /* fragment 956: Arithmetic */
    t7 = 0;

    /* fragment 957: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1327) = t7;

    /* fragment 958: Branch */
    t1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x474;

    /* fragment 959: CallSetup */
    t1 = *(uint16_t *)((char *)(s0) + 8);
    s3 = ((int32_t)(a0 + 31) >> 5) * ((int32_t)(t1 + 31) >> 5);
    v0 = (uintptr_t)memset((void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 704)), 0, ((int32_t)(a0 + 31) >> 5) * ((int32_t)((*(uint16_t *)((char *)(s0) + 8)) + 31) >> 5) << 4); /* jalr target resolved by relocation */

    /* fragment 960: StackAccess */
    gp = local_18;

    /* fragment 961: Branch */
    *(uint8_t *)((char *)s1 + 164) = 0;
    goto VPI_set_sliceinfo0x1afc;

VPI_set_sliceinfo0x28fc:
    /* fragment 962: MemoryAccess */
    t0 = *(uint8_t *)((char *)t8 + 35);
    t4 = a2 - 1;
    s6 = *(uint32_t *)((char *)gp + -32740);
    s4 = t0 << 4;
    t5 = t0 << 6;
    a0 = t4 << 6;
    s7 = t4 << 8;
    t1 = t5 - s4;
    v1 = s7 - a0;
    v0 = t1 + v1;
    t9 = s6 + 5864;
    t3 = t9 + v0;
    t6 = a1;
    t2 = t3 + 48;

VPI_set_sliceinfo0x2934:
    /* fragment 963: MemoryAccess */
    a3 = *(uint32_t *)((char *)t3 + 0);
    s8 = *(uint32_t *)((char *)t3 + 4);
    a1 = *(uint32_t *)((char *)t3 + 8);
    ra = *(uint32_t *)((char *)t3 + 12);

    /* fragment 964: Unknown */
    /* unmatched fragment 964 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab004:	a9c70003 	swl	a3,3(t6) */

    /* fragment 965: Unknown */
    /* unmatched fragment 965 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab008:	b9c70000 	swr	a3,0(t6) */

    /* fragment 966: Unknown */
    /* unmatched fragment 966 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab00c:	a9de0007 	swl	s8,7(t6) */

    /* fragment 967: Unknown */
    /* unmatched fragment 967 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab010:	b9de0004 	swr	s8,4(t6) */

    /* fragment 968: Unknown */
    /* unmatched fragment 968 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab014:	a9c5000b 	swl	a1,11(t6) */

    /* fragment 969: Unknown */
    /* unmatched fragment 969 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab018:	b9c50008 	swr	a1,8(t6) */

    /* fragment 970: Unknown */
    /* unmatched fragment 970 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab01c:	a9df000f 	swl	ra,15(t6) */

    /* fragment 971: Arithmetic */
    t3 = t3 + 16;

    /* fragment 972: Unknown */
    /* unmatched fragment 972 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab024:	b9df000c 	swr	ra,12(t6) */

    /* fragment 973: Branch */
    t6 = t6 + 16;
    if (t3 != t2) { goto VPI_set_sliceinfo0x2934; }

    /* fragment 974: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29068);
    goto VPI_set_sliceinfo0x20d4;

VPI_set_sliceinfo0x2978:
    /* fragment 975: Branch */
    t1 = *(uint8_t *)((char *)(s0) + 451);
    goto VPI_set_sliceinfo0x147c;

VPI_set_sliceinfo0x2980:
    /* fragment 976: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27872);
    a2 = 24;
    a1 = 0;
    a0 = s0 + 424;
    *(uint8_t *)((char *)s0 + 262) = 0;
    *(uint8_t *)((char *)s0 + 373) = 0;
    *(uint8_t *)((char *)s0 + 374) = 0;
    *(uint8_t *)((char *)s0 + 375) = 0;
    *(uint32_t *)((char *)s0 + 376) = 0;
    *(uint8_t *)((char *)s0 + 380) = 0;
    *(uint8_t *)((char *)s0 + 372) = 0;
    *(uint8_t *)((char *)s0 + 298) = 0;
    *(uint8_t *)((char *)s0 + 250) = 0;
    *(uint8_t *)((char *)s0 + 261) = 0;
    *(uint8_t *)((char *)s0 + 386) = 0;
    *(uint8_t *)((char *)s0 + 418) = 0;
    *(uint8_t *)((char *)s0 + 419) = 0;
    *(uint8_t *)((char *)s0 + 420) = 0;
    *(uint8_t *)((char *)s0 + 421) = 0;
    *(uint8_t *)((char *)s0 + 422) = 0;

    /* fragment 977: CallSetup */
    *(uint8_t *)((char *)s0 + 423) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 978: StackAccess */
    gp = local_18;
    t5 = s0 + 1314;
    a2 = 32;
    t9 = *(uint32_t *)((char *)gp + -27872);
    a1 = 0;
    a0 = s0 + 314;
    *(uint8_t *)((char *)s0 + 263) = 0;
    *(uint8_t *)((char *)s0 + 264) = 0;
    *(uint8_t *)((char *)s0 + 265) = 0;
    *(uint8_t *)((char *)s0 + 381) = 0;
    *(uint8_t *)((char *)s0 + 382) = 0;
    *(uint8_t *)((char *)s0 + 383) = 0;
    *(uint8_t *)((char *)s0 + 384) = 0;
    *(uint8_t *)((char *)s0 + 288) = 0;
    *(uint8_t *)((char *)s0 + 289) = 0;
    *(uint8_t *)((char *)s0 + 290) = 0;
    *(uint8_t *)((char *)s0 + 291) = 0;
    *(uint8_t *)((char *)s0 + 280) = 0;
    *(uint8_t *)((char *)s0 + 281) = 0;
    *(uint8_t *)((char *)s0 + 282) = 0;
    *(uint8_t *)((char *)s0 + 283) = 0;
    *(uint8_t *)((char *)s0 + 284) = 0;
    *(uint8_t *)((char *)s0 + 285) = 0;
    *(uint8_t *)((char *)s0 + 286) = 0;
    *(uint8_t *)((char *)s0 + 287) = 0;
    *(uint8_t *)((char *)s0 + 267) = 0;
    *(uint8_t *)((char *)s0 + 268) = 0;
    *(uint8_t *)((char *)s0 + 269) = 0;
    *(uint8_t *)((char *)s0 + 270) = 0;
    *(uint8_t *)((char *)s0 + 271) = 0;

    /* fragment 979: MemoryAccess */
    *(uint8_t *)((char *)s0 + 272) = 0;
    *(uint8_t *)((char *)s0 + 273) = 0;
    *(uint8_t *)((char *)s0 + 274) = 0;
    *(uint8_t *)((char *)s0 + 275) = 0;
    *(uint8_t *)((char *)s0 + 276) = 0;
    *(uint8_t *)((char *)s0 + 277) = 0;
    *(uint8_t *)((char *)s0 + 278) = 0;
    *(uint8_t *)((char *)s0 + 1314) = 0;
    *(uint8_t *)((char *)t5 + 1) = 0;
    *(uint8_t *)((char *)t5 + 2) = 0;
    *(uint8_t *)((char *)s0 + 302) = 0;
    *(uint8_t *)((char *)s0 + 303) = 0;
    *(uint8_t *)((char *)s0 + 304) = 0;
    *(uint8_t *)((char *)s0 + 305) = 0;
    *(uint8_t *)((char *)s0 + 306) = 0;
    *(uint8_t *)((char *)s0 + 307) = 0;
    *(uint8_t *)((char *)s0 + 308) = 0;
    *(uint8_t *)((char *)s0 + 309) = 0;
    *(uint8_t *)((char *)s0 + 310) = 0;
    *(uint8_t *)((char *)s0 + 311) = 0;
    *(uint8_t *)((char *)s0 + 312) = 0;

    /* fragment 980: CallSetup */
    *(uint8_t *)((char *)s0 + 313) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 981: StackAccess */
    gp = local_18;
    t7 = s0 + 358;
    s5 = s0 + 364;
    t9 = *(uint32_t *)((char *)gp + -27872);
    s6 = s0 + 459;
    *(uint8_t *)((char *)s0 + 346) = 0;
    *(uint8_t *)((char *)s0 + 347) = 0;
    *(uint8_t *)((char *)s0 + 348) = 0;
    *(uint8_t *)((char *)s0 + 349) = 0;
    *(uint8_t *)((char *)s0 + 350) = 0;
    *(uint8_t *)((char *)s0 + 351) = 0;
    *(uint8_t *)((char *)s0 + 352) = 0;
    *(uint8_t *)((char *)s0 + 353) = 0;
    *(uint8_t *)((char *)s0 + 354) = 0;
    *(uint8_t *)((char *)s0 + 355) = 0;
    *(uint8_t *)((char *)s0 + 356) = 0;
    *(uint8_t *)((char *)s0 + 357) = 0;
    *(uint8_t *)((char *)s0 + 300) = 0;
    *(uint8_t *)((char *)s0 + 301) = 0;
    *(uint8_t *)((char *)s0 + 358) = 0;
    a2 = 16;
    *(uint8_t *)((char *)t7 + 1) = 0;
    *(uint8_t *)((char *)t7 + 2) = 0;
    *(uint8_t *)((char *)t7 + 3) = 0;
    *(uint8_t *)((char *)t7 + 4) = 0;
    *(uint8_t *)((char *)t7 + 5) = 0;
    a1 = 0;
    *(uint8_t *)((char *)s0 + 364) = 0;
    a0 = s0 + 464;
    *(uint8_t *)((char *)s5 + 1) = 0;

    /* fragment 982: CallSetup */
    *(uint8_t *)((char *)s5 + 2) = 0;
    *(uint8_t *)((char *)s5 + 3) = 0;
    *(uint8_t *)((char *)s5 + 4) = 0;
    *(uint8_t *)((char *)s5 + 5) = 0;
    *(uint8_t *)((char *)s0 + 459) = 0;
    *(uint8_t *)((char *)s6 + 1) = 0;
    *(uint8_t *)((char *)s6 + 2) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 983: CallSetup */
    gp = local_18;
    s5 = s0 + 627;
    *(uint8_t *)((char *)s0 + 627) = 0;
    local_60 = s0 + 513;
    *(uint8_t *)((char *)s5 + 1) = 0;
    *(uint8_t *)((char *)s5 + 2) = 0;
    *(uint8_t *)((char *)s5 + 3) = 0;
    *(uint8_t *)((char *)s5 + 4) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 513), 0, 36); /* jalr target resolved by relocation */

    /* fragment 984: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 549), 0, 35); /* jalr target resolved by relocation */

    /* fragment 985: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 584), 0, 35); /* jalr target resolved by relocation */

    /* fragment 986: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 2026), 0, 234); /* jalr target resolved by relocation */

    /* fragment 987: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 1233), 0, 32); /* jalr target resolved by relocation */

    /* fragment 988: CallSetup */
    gp = local_18;
    *(uint8_t *)((char *)s0 + 1265) = 0;
    *(uint8_t *)((char *)s0 + 1266) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 2264), 0, 36); /* jalr target resolved by relocation */

    /* fragment 989: CallSetup */
    gp = local_18;
    *(uint8_t *)((char *)s0 + 1312) = 0;
    *(uint8_t *)((char *)s0 + 3511) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 3373), 0, 128); /* jalr target resolved by relocation */

    /* fragment 990: StackAccess */
    gp = local_18;
    v1 = 0;

    /* fragment 991: Branch */
    *(uint8_t *)((char *)s0 + 266) = 0;
    goto VPI_set_sliceinfo0x164;

    /* fragment 992: MemoryAccess */
    s7 = *(uint32_t *)((char *)s1 + 8);
    s8 = *(uint8_t *)((char *)s0 + 450);

    /* fragment 993: Branch */
    t3 = t5;
    goto VPI_set_sliceinfo0x24fc;

VPI_set_sliceinfo0x2c3c:
    /* fragment 994: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32724);
    a3 = 1;
    s8 = *(uint32_t *)((char *)t6 + 5380);
    t0 = t6 + 5380;
    t6 = *(uint32_t *)((char *)t0 + 4);
    t7 = -126;
    t1 = 16;
    t8 = 800;
    t9 = 10;
    t5 = 11;
    t4 = 12;
    *(uint8_t *)((char *)s0 + 372) = a3;
    *(uint8_t *)((char *)s0 + 374) = t1;
    *(uint8_t *)((char *)s0 + 375) = t7;
    *(uint32_t *)((char *)s0 + 376) = t8;
    *(uint8_t *)((char *)s0 + 380) = a3;
    *(uint8_t *)((char *)s0 + 298) = a3;
    *(uint8_t *)((char *)s0 + 250) = t7;
    *(uint8_t *)((char *)s0 + 261) = a3;
    *(uint8_t *)((char *)s0 + 1314) = t9;
    *(uint8_t *)((char *)s0 + 1315) = t5;
    *(uint8_t *)((char *)s0 + 1316) = t4;
    *(uint8_t *)((char *)s0 + 373) = 0;
    *(uint8_t *)((char *)s0 + 246) = 0;
    v0 = s0 + 280;

    /* fragment 995: Unknown */
    /* unmatched fragment 995 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab360:	aa1e011b 	swl	s8,283(s0) */

    /* fragment 996: Unknown */
    /* unmatched fragment 996 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab364:	b85e0000 	swr	s8,0(v0) */

    /* fragment 997: MemoryAccess */
    t7 = *(uint32_t *)((char *)a2 + -23748);
    v1 = a2 - 23748;

    /* fragment 998: Unknown */
    /* unmatched fragment 998 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab370:	a84e0007 	swl	t6,7(v0) */

    /* fragment 999: MemoryAccess */
    t3 = *(uint32_t *)((char *)v1 + 4);
    t2 = *(uint32_t *)((char *)gp + -27900);

    /* fragment 1000: Unknown */
    /* unmatched fragment 1000 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab37c:	b84e0004 	swr	t6,4(v0) */

    /* fragment 1001: MemoryAccess */
    t1 = *(uint32_t *)((char *)gp + -32724);
    a2 = *(uint32_t *)((char *)v1 + 8);
    s8 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 1002: Unknown */
    /* unmatched fragment 1002 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab38c:	aa0f010e 	swl	t7,270(s0) */

    /* fragment 1003: Unknown */
    /* unmatched fragment 1003 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab390:	ba0f010b 	swr	t7,267(s0) */

    /* fragment 1004: Unknown */
    /* unmatched fragment 1004 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab394:	aa0b0112 	swl	t3,274(s0) */

    /* fragment 1005: Unknown */
    /* unmatched fragment 1005 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab398:	89480003 	lwl	t0,3(t2) */

    /* fragment 1006: Unknown */
    /* unmatched fragment 1006 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab39c:	ba0b010f 	swr	t3,271(s0) */

    /* fragment 1007: MemoryAccess */
    t8 = *(uint32_t *)((char *)t1 + -23736);

    /* fragment 1008: Unknown */
    /* unmatched fragment 1008 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab3a4:	aa060116 	swl	a2,278(s0) */

    /* fragment 1009: Arithmetic */
    t9 = s8 - 23752;

    /* fragment 1010: Unknown */
    /* unmatched fragment 1010 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab3ac:	ba060113 	swr	a2,275(s0) */

    /* fragment 1011: Unknown */
    /* unmatched fragment 1011 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab3b0:	99480000 	lwr	t0,0(t2) */

    /* fragment 1012: MemoryAccess */
    t5 = *(uint8_t *)((char *)t9 + 1);
    t6 = *(uint8_t *)((char *)t9 + 2);
    t4 = *(uint8_t *)((char *)s8 + -23752);

    /* fragment 1013: Unknown */
    /* unmatched fragment 1013 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab3c0:	aa180123 	swl	t8,291(s0) */

    /* fragment 1014: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -29304);

    /* fragment 1015: Unknown */
    /* unmatched fragment 1015 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab3c8:	ba180120 	swr	t8,288(s0) */

    /* fragment 1016: MemoryAccess */
    t3 = *(uint32_t *)((char *)gp + -30336);
    v0 = s0 + 358;
    *(uint8_t *)((char *)s0 + 459) = t4;
    *(uint8_t *)((char *)s0 + 460) = t5;
    *(uint8_t *)((char *)s0 + 461) = t6;

    /* fragment 1017: Unknown */
    /* unmatched fragment 1017 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab3e0:	aa080169 	swl	t0,361(s0) */

    /* fragment 1018: Unknown */
    /* unmatched fragment 1018 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab3e4:	b8480000 	swr	t0,0(v0) */

    /* fragment 1019: MemoryAccess */
    s8 = *(uint8_t *)((char *)t2 + 4);

    /* fragment 1020: Unknown */
    /* unmatched fragment 1020 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab3ec:	88660003 	lwl	a2,3(v1) */

    /* fragment 1021: MemoryAccess */
    t2 = *(uint8_t *)((char *)t2 + 5);

    /* fragment 1022: Unknown */
    /* unmatched fragment 1022 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab3f4:	89680003 	lwl	t0,3(t3) */

    /* fragment 1023: Unknown */
    /* unmatched fragment 1023 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab3f8:	98660000 	lwr	a2,0(v1) */

    /* fragment 1024: MemoryAccess */
    t7 = *(uint8_t *)((char *)v1 + 4);
    t1 = *(uint8_t *)((char *)v1 + 5);
    *(uint8_t *)((char *)v0 + 4) = s8;
    *(uint8_t *)((char *)v0 + 5) = t2;

    /* fragment 1025: Unknown */
    /* unmatched fragment 1025 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab40c:	99680000 	lwr	t0,0(t3) */

    /* fragment 1026: Unknown */
    /* unmatched fragment 1026 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab410:	89790007 	lwl	t9,7(t3) */

    /* fragment 1027: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -29944);

    /* fragment 1028: Unknown */
    /* unmatched fragment 1028 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab418:	aa06016f 	swl	a2,367(s0) */

    /* fragment 1029: Arithmetic */
    t8 = s0 + 364;

    /* fragment 1030: Unknown */
    /* unmatched fragment 1030 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab420:	896c000b 	lwl	t4,11(t3) */

    /* fragment 1031: Unknown */
    /* unmatched fragment 1031 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab424:	bb060000 	swr	a2,0(t8) */

    /* fragment 1032: MemoryAccess */
    *(uint8_t *)((char *)t8 + 4) = t7;
    *(uint8_t *)((char *)t8 + 5) = t1;
    s8 = s0 + 302;

    /* fragment 1033: Unknown */
    /* unmatched fragment 1033 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab434:	aa080131 	swl	t0,305(s0) */

    /* fragment 1034: Arithmetic */
    v0 = t9;

    /* fragment 1035: Unknown */
    /* unmatched fragment 1035 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab43c:	99620004 	lwr	v0,4(t3) */

    /* fragment 1036: Unknown */
    /* unmatched fragment 1036 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab440:	996c0008 	lwr	t4,8(t3) */

    /* fragment 1037: Unknown */
    /* unmatched fragment 1037 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab444:	bbc80000 	swr	t0,0(s8) */

    /* fragment 1038: Unknown */
    /* unmatched fragment 1038 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab448:	886e0003 	lwl	t6,3(v1) */

    /* fragment 1039: Unknown */
    /* unmatched fragment 1039 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab44c:	886b0007 	lwl	t3,7(v1) */

    /* fragment 1040: Unknown */
    /* unmatched fragment 1040 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab450:	abc20007 	swl	v0,7(s8) */

    /* fragment 1041: Unknown */
    /* unmatched fragment 1041 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab454:	986e0000 	lwr	t6,0(v1) */

    /* fragment 1042: Unknown */
    /* unmatched fragment 1042 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab458:	8866000b 	lwl	a2,11(v1) */

    /* fragment 1043: Unknown */
    /* unmatched fragment 1043 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab45c:	8868000f 	lwl	t0,15(v1) */

    /* fragment 1044: Unknown */
    /* unmatched fragment 1044 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab460:	886d0013 	lwl	t5,19(v1) */

    /* fragment 1045: Unknown */
    /* unmatched fragment 1045 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab464:	bbc20004 	swr	v0,4(s8) */

    /* fragment 1046: Arithmetic */
    t7 = s0 + 314;

    /* fragment 1047: Unknown */
    /* unmatched fragment 1047 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab46c:	986b0004 	lwr	t3,4(v1) */

    /* fragment 1048: Unknown */
    /* unmatched fragment 1048 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab470:	abcc000b 	swl	t4,11(s8) */

    /* fragment 1049: Unknown */
    /* unmatched fragment 1049 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab474:	98660008 	lwr	a2,8(v1) */

    /* fragment 1050: Unknown */
    /* unmatched fragment 1050 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab478:	9868000c 	lwr	t0,12(v1) */

    /* fragment 1051: Unknown */
    /* unmatched fragment 1051 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab47c:	986d0010 	lwr	t5,16(v1) */

    /* fragment 1052: Unknown */
    /* unmatched fragment 1052 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab480:	bbcc0008 	swr	t4,8(s8) */

    /* fragment 1053: Unknown */
    /* unmatched fragment 1053 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab484:	88690017 	lwl	t1,23(v1) */

    /* fragment 1054: Unknown */
    /* unmatched fragment 1054 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab488:	a9ee0003 	swl	t6,3(t7) */

    /* fragment 1055: Unknown */
    /* unmatched fragment 1055 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab48c:	b9ee0000 	swr	t6,0(t7) */

    /* fragment 1056: Unknown */
    /* unmatched fragment 1056 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab490:	a9eb0007 	swl	t3,7(t7) */

    /* fragment 1057: Unknown */
    /* unmatched fragment 1057 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab494:	b9eb0004 	swr	t3,4(t7) */

    /* fragment 1058: Unknown */
    /* unmatched fragment 1058 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab498:	a9e6000b 	swl	a2,11(t7) */

    /* fragment 1059: Unknown */
    /* unmatched fragment 1059 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab49c:	8878001b 	lwl	t8,27(v1) */

    /* fragment 1060: Unknown */
    /* unmatched fragment 1060 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4a0:	8879001f 	lwl	t9,31(v1) */

    /* fragment 1061: MemoryAccess */
    t2 = *(uint32_t *)((char *)gp + -29828);

    /* fragment 1062: Unknown */
    /* unmatched fragment 1062 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4a8:	98690014 	lwr	t1,20(v1) */

    /* fragment 1063: Unknown */
    /* unmatched fragment 1063 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4ac:	b9e60008 	swr	a2,8(t7) */

    /* fragment 1064: Unknown */
    /* unmatched fragment 1064 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4b0:	a9e8000f 	swl	t0,15(t7) */

    /* fragment 1065: Unknown */
    /* unmatched fragment 1065 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4b4:	98780018 	lwr	t8,24(v1) */

    /* fragment 1066: Unknown */
    /* unmatched fragment 1066 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4b8:	9879001c 	lwr	t9,28(v1) */

    /* fragment 1067: Unknown */
    /* unmatched fragment 1067 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4bc:	b9e8000c 	swr	t0,12(t7) */

    /* fragment 1068: Unknown */
    /* unmatched fragment 1068 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4c0:	a9ed0013 	swl	t5,19(t7) */

    /* fragment 1069: Unknown */
    /* unmatched fragment 1069 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4c4:	b9ed0010 	swr	t5,16(t7) */

    /* fragment 1070: Unknown */
    /* unmatched fragment 1070 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4c8:	a9e90017 	swl	t1,23(t7) */

    /* fragment 1071: Unknown */
    /* unmatched fragment 1071 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4cc:	895e0003 	lwl	s8,3(t2) */

    /* fragment 1072: Unknown */
    /* unmatched fragment 1072 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4d0:	b9e90014 	swr	t1,20(t7) */

    /* fragment 1073: Unknown */
    /* unmatched fragment 1073 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4d4:	894c0007 	lwl	t4,7(t2) */

    /* fragment 1074: Unknown */
    /* unmatched fragment 1074 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4d8:	a9f8001b 	swl	t8,27(t7) */

    /* fragment 1075: Unknown */
    /* unmatched fragment 1075 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4dc:	995e0000 	lwr	s8,0(t2) */

    /* fragment 1076: Unknown */
    /* unmatched fragment 1076 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4e0:	8942000b 	lwl	v0,11(t2) */

    /* fragment 1077: Unknown */
    /* unmatched fragment 1077 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4e4:	b9f80018 	swr	t8,24(t7) */

    /* fragment 1078: Unknown */
    /* unmatched fragment 1078 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4e8:	994c0004 	lwr	t4,4(t2) */

    /* fragment 1079: Unknown */
    /* unmatched fragment 1079 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4ec:	a9f9001f 	swl	t9,31(t7) */

    /* fragment 1080: Arithmetic */
    v1 = s0 + 346;

    /* fragment 1081: Unknown */
    /* unmatched fragment 1081 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4f4:	b9f9001c 	swr	t9,28(t7) */

    /* fragment 1082: Unknown */
    /* unmatched fragment 1082 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4f8:	99420008 	lwr	v0,8(t2) */

    /* fragment 1083: Unknown */
    /* unmatched fragment 1083 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab4fc:	a87e0003 	swl	s8,3(v1) */

    /* fragment 1084: Unknown */
    /* unmatched fragment 1084 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab500:	b87e0000 	swr	s8,0(v1) */

    /* fragment 1085: Unknown */
    /* unmatched fragment 1085 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab504:	a86c0007 	swl	t4,7(v1) */

    /* fragment 1086: Unknown */
    /* unmatched fragment 1086 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab508:	b86c0004 	swr	t4,4(v1) */

    /* fragment 1087: MemoryAccess */
    s6 = *(uint32_t *)((char *)s6 + 5376);

    /* fragment 1088: Unknown */
    /* unmatched fragment 1088 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab510:	a862000b 	swl	v0,11(v1) */

    /* fragment 1089: Unknown */
    /* unmatched fragment 1089 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab514:	b8620008 	swr	v0,8(v1) */

    /* fragment 1090: MemoryAccess */
    t4 = *(uint32_t *)((char *)gp + -30456);

    /* fragment 1091: Unknown */
    /* unmatched fragment 1091 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab51c:	aaf60003 	swl	s6,3(s7) */

    /* fragment 1092: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 1093: Unknown */
    /* unmatched fragment 1093 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab524:	baf60000 	swr	s6,0(s7) */

    /* fragment 1094: Unknown */
    /* unmatched fragment 1094 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab528:	89970003 	lwl	s7,3(t4) */

    /* fragment 1095: MemoryAccess */
    t0 = *(uint32_t *)((char *)a2 + -23732);
    t2 = s0 + 388;

    /* fragment 1096: Unknown */
    /* unmatched fragment 1096 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab534:	99970000 	lwr	s7,0(t4) */

    /* fragment 1097: Unknown */
    /* unmatched fragment 1097 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab538:	aa080180 	swl	t0,384(s0) */

    /* fragment 1098: Unknown */
    /* unmatched fragment 1098 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab53c:	ba08017d 	swr	t0,381(s0) */

    /* fragment 1099: MemoryAccess */
    *(uint8_t *)((char *)s0 + 386) = a3;

    /* fragment 1100: Unknown */
    /* unmatched fragment 1100 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab544:	a9570003 	swl	s7,3(t2) */

    /* fragment 1101: Unknown */
    /* unmatched fragment 1101 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab548:	b9570000 	swr	s7,0(t2) */

    /* fragment 1102: MemoryAccess */
    t5 = *(uint8_t *)((char *)t4 + 4);
    v1 = *(uint32_t *)((char *)gp + -31748);
    v0 = s0 + 394;
    *(uint8_t *)((char *)t2 + 4) = t5;
    t7 = *(uint8_t *)((char *)t4 + 5);
    t1 = *(uint32_t *)((char *)gp + -29208);
    a2 = *(uint32_t *)((char *)gp + -32388);
    *(uint8_t *)((char *)t2 + 5) = t7;

    /* fragment 1103: Unknown */
    /* unmatched fragment 1103 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab56c:	88790003 	lwl	t9,3(v1) */

    /* fragment 1104: Unknown */
    /* unmatched fragment 1104 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab570:	88780007 	lwl	t8,7(v1) */

    /* fragment 1105: Unknown */
    /* unmatched fragment 1105 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab574:	887e000b 	lwl	s8,11(v1) */

    /* fragment 1106: Unknown */
    /* unmatched fragment 1106 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab578:	98790000 	lwr	t9,0(v1) */

    /* fragment 1107: Unknown */
    /* unmatched fragment 1107 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab57c:	886e000f 	lwl	t6,15(v1) */

    /* fragment 1108: Unknown */
    /* unmatched fragment 1108 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab580:	88760013 	lwl	s6,19(v1) */

    /* fragment 1109: Unknown */
    /* unmatched fragment 1109 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab584:	886b0017 	lwl	t3,23(v1) */

    /* fragment 1110: Unknown */
    /* unmatched fragment 1110 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab588:	98780004 	lwr	t8,4(v1) */

    /* fragment 1111: Unknown */
    /* unmatched fragment 1111 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab58c:	987e0008 	lwr	s8,8(v1) */

    /* fragment 1112: Unknown */
    /* unmatched fragment 1112 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab590:	986b0014 	lwr	t3,20(v1) */

    /* fragment 1113: Unknown */
    /* unmatched fragment 1113 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab594:	986e000c 	lwr	t6,12(v1) */

    /* fragment 1114: Unknown */
    /* unmatched fragment 1114 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab598:	98760010 	lwr	s6,16(v1) */

    /* fragment 1115: Unknown */
    /* unmatched fragment 1115 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab59c:	a8590003 	swl	t9,3(v0) */

    /* fragment 1116: Unknown */
    /* unmatched fragment 1116 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5a0:	b8590000 	swr	t9,0(v0) */

    /* fragment 1117: Unknown */
    /* unmatched fragment 1117 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5a4:	a8580007 	swl	t8,7(v0) */

    /* fragment 1118: Unknown */
    /* unmatched fragment 1118 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5a8:	b8580004 	swr	t8,4(v0) */

    /* fragment 1119: Unknown */
    /* unmatched fragment 1119 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5ac:	a85e000b 	swl	s8,11(v0) */

    /* fragment 1120: Unknown */
    /* unmatched fragment 1120 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5b0:	b85e0008 	swr	s8,8(v0) */

    /* fragment 1121: Unknown */
    /* unmatched fragment 1121 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5b4:	a84e000f 	swl	t6,15(v0) */

    /* fragment 1122: Unknown */
    /* unmatched fragment 1122 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5b8:	b84e000c 	swr	t6,12(v0) */

    /* fragment 1123: Unknown */
    /* unmatched fragment 1123 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5bc:	a8560013 	swl	s6,19(v0) */

    /* fragment 1124: Unknown */
    /* unmatched fragment 1124 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5c0:	89390003 	lwl	t9,3(t1) */

    /* fragment 1125: Unknown */
    /* unmatched fragment 1125 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5c4:	b8560010 	swr	s6,16(v0) */

    /* fragment 1126: Unknown */
    /* unmatched fragment 1126 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5c8:	a84b0017 	swl	t3,23(v0) */

    /* fragment 1127: Unknown */
    /* unmatched fragment 1127 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5cc:	b84b0014 	swr	t3,20(v0) */

    /* fragment 1128: Unknown */
    /* unmatched fragment 1128 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5d0:	99390000 	lwr	t9,0(t1) */

    /* fragment 1129: Unknown */
    /* unmatched fragment 1129 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5d4:	88d80003 	lwl	t8,3(a2) */

    /* fragment 1130: Unknown */
    /* unmatched fragment 1130 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5d8:	88cf0007 	lwl	t7,7(a2) */

    /* fragment 1131: MemoryAccess */
    s6 = *(uint8_t *)((char *)t1 + 4);

    /* fragment 1132: Unknown */
    /* unmatched fragment 1132 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5e0:	98d80000 	lwr	t8,0(a2) */

    /* fragment 1133: MemoryAccess */
    s7 = *(uint8_t *)((char *)t1 + 5);

    /* fragment 1134: Unknown */
    /* unmatched fragment 1134 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5e8:	88cd000f 	lwl	t5,15(a2) */

    /* fragment 1135: Unknown */
    /* unmatched fragment 1135 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5ec:	88c9000b 	lwl	t1,11(a2) */

    /* fragment 1136: Unknown */
    /* unmatched fragment 1136 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5f0:	88ce0013 	lwl	t6,19(a2) */

    /* fragment 1137: Unknown */
    /* unmatched fragment 1137 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5f4:	88de0017 	lwl	s8,23(a2) */

    /* fragment 1138: Arithmetic */
    t3 = s0 + 424;

    /* fragment 1139: Unknown */
    /* unmatched fragment 1139 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab5fc:	aa1901a5 	swl	t9,421(s0) */

    /* fragment 1140: Unknown */
    /* unmatched fragment 1140 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab600:	98cf0004 	lwr	t7,4(a2) */

    /* fragment 1141: Arithmetic */
    t0 = s0 + 418;

    /* fragment 1142: Unknown */
    /* unmatched fragment 1142 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab608:	98ce0010 	lwr	t6,16(a2) */

    /* fragment 1143: Unknown */
    /* unmatched fragment 1143 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab60c:	b9190000 	swr	t9,0(t0) */

    /* fragment 1144: Unknown */
    /* unmatched fragment 1144 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab610:	98c90008 	lwr	t1,8(a2) */

    /* fragment 1145: Unknown */
    /* unmatched fragment 1145 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab614:	98cd000c 	lwr	t5,12(a2) */

    /* fragment 1146: MemoryAccess */
    *(uint8_t *)((char *)t0 + 4) = s6;
    *(uint8_t *)((char *)t0 + 5) = s7;

    /* fragment 1147: Unknown */
    /* unmatched fragment 1147 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab620:	98de0014 	lwr	s8,20(a2) */

    /* fragment 1148: Unknown */
    /* unmatched fragment 1148 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab624:	a9780003 	swl	t8,3(t3) */

    /* fragment 1149: Unknown */
    /* unmatched fragment 1149 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab628:	b9780000 	swr	t8,0(t3) */

    /* fragment 1150: Unknown */
    /* unmatched fragment 1150 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab62c:	a96f0007 	swl	t7,7(t3) */

    /* fragment 1151: Unknown */
    /* unmatched fragment 1151 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab630:	b96f0004 	swr	t7,4(t3) */

    /* fragment 1152: Unknown */
    /* unmatched fragment 1152 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab634:	a969000b 	swl	t1,11(t3) */

    /* fragment 1153: Unknown */
    /* unmatched fragment 1153 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab638:	b9690008 	swr	t1,8(t3) */

    /* fragment 1154: Unknown */
    /* unmatched fragment 1154 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab63c:	a96d000f 	swl	t5,15(t3) */

    /* fragment 1155: Unknown */
    /* unmatched fragment 1155 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab640:	b96d000c 	swr	t5,12(t3) */

    /* fragment 1156: Unknown */
    /* unmatched fragment 1156 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab644:	a96e0013 	swl	t6,19(t3) */

    /* fragment 1157: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -30772);

    /* fragment 1158: Unknown */
    /* unmatched fragment 1158 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab64c:	b96e0010 	swr	t6,16(t3) */

    /* fragment 1159: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32068);

    /* fragment 1160: Unknown */
    /* unmatched fragment 1160 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab654:	a97e0017 	swl	s8,23(t3) */

    /* fragment 1161: Unknown */
    /* unmatched fragment 1161 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab658:	b97e0014 	swr	s8,20(t3) */

    /* fragment 1162: MemoryAccess */
    *(uint8_t *)((char *)s0 + 454) = 0;

    /* fragment 1163: Unknown */
    /* unmatched fragment 1163 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab660:	8b380003 	lwl	t8,3(t9) */

    /* fragment 1164: Unknown */
    /* unmatched fragment 1164 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab664:	88cf0003 	lwl	t7,3(a2) */

    /* fragment 1165: MemoryAccess */
    *(uint32_t *)((char *)s0 + 256) = ra;

    /* fragment 1166: Unknown */
    /* unmatched fragment 1166 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab66c:	9b380000 	lwr	t8,0(t9) */

    /* fragment 1167: Unknown */
    /* unmatched fragment 1167 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab670:	98cf0000 	lwr	t7,0(a2) */

    /* fragment 1168: MemoryAccess */
    *(uint8_t *)((char *)s0 + 300) = a3;
    *(uint8_t *)((char *)s0 + 301) = ra;
    s6 = *(uint8_t *)((char *)a2 + 5);

    /* fragment 1169: Unknown */
    /* unmatched fragment 1169 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab680:	aa180bff 	swl	t8,3071(s0) */

    /* fragment 1170: MemoryAccess */
    ra = *(uint8_t *)((char *)a2 + 4);
    s7 = *(uint8_t *)((char *)a2 + 6);
    a3 = *(uint32_t *)((char *)gp + -31828);

    /* fragment 1171: Unknown */
    /* unmatched fragment 1171 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab690:	ba180bfc 	swr	t8,3068(s0) */

    /* fragment 1172: Unknown */
    /* unmatched fragment 1172 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab694:	aa0f0c03 	swl	t7,3075(s0) */

    /* fragment 1173: Unknown */
    /* unmatched fragment 1173 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab698:	ba0f0c00 	swr	t7,3072(s0) */

    /* fragment 1174: Arithmetic */
    t9 = s0 + 3079;

    /* fragment 1175: MemoryAccess */
    *(uint8_t *)((char *)s0 + 3076) = ra;
    *(uint8_t *)((char *)s0 + 3077) = s6;
    *(uint8_t *)((char *)s0 + 3078) = s7;
    t6 = a3 + 48;

VPI_set_sliceinfo0x2ff0:
    /* fragment 1176: Unknown */
    /* unmatched fragment 1176 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6b0:	88ed0003 	lwl	t5,3(a3) */

    /* fragment 1177: Unknown */
    /* unmatched fragment 1177 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6b4:	88fe0007 	lwl	s8,7(a3) */

    /* fragment 1178: Unknown */
    /* unmatched fragment 1178 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6b8:	88e9000b 	lwl	t1,11(a3) */

    /* fragment 1179: Unknown */
    /* unmatched fragment 1179 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6bc:	88e8000f 	lwl	t0,15(a3) */

    /* fragment 1180: Unknown */
    /* unmatched fragment 1180 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6c0:	98ed0000 	lwr	t5,0(a3) */

    /* fragment 1181: Unknown */
    /* unmatched fragment 1181 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6c4:	98fe0004 	lwr	s8,4(a3) */

    /* fragment 1182: Unknown */
    /* unmatched fragment 1182 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6c8:	98e8000c 	lwr	t0,12(a3) */

    /* fragment 1183: Unknown */
    /* unmatched fragment 1183 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6cc:	98e90008 	lwr	t1,8(a3) */

    /* fragment 1184: Unknown */
    /* unmatched fragment 1184 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6d0:	ab2d0003 	swl	t5,3(t9) */

    /* fragment 1185: Unknown */
    /* unmatched fragment 1185 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6d4:	bb2d0000 	swr	t5,0(t9) */

    /* fragment 1186: Unknown */
    /* unmatched fragment 1186 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6d8:	ab3e0007 	swl	s8,7(t9) */

    /* fragment 1187: Unknown */
    /* unmatched fragment 1187 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6dc:	bb3e0004 	swr	s8,4(t9) */

    /* fragment 1188: Unknown */
    /* unmatched fragment 1188 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6e0:	ab29000b 	swl	t1,11(t9) */

    /* fragment 1189: Unknown */
    /* unmatched fragment 1189 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6e4:	bb290008 	swr	t1,8(t9) */

    /* fragment 1190: Arithmetic */
    a3 = a3 + 16;

    /* fragment 1191: Unknown */
    /* unmatched fragment 1191 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6ec:	ab28000f 	swl	t0,15(t9) */

    /* fragment 1192: Unknown */
    /* unmatched fragment 1192 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6f0:	bb28000c 	swr	t0,12(t9) */

    /* fragment 1193: Branch */
    t9 = t9 + 16;
    if (a3 != t6) { goto VPI_set_sliceinfo0x2ff0; }

    /* fragment 1194: Unknown */
    /* unmatched fragment 1194 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab6fc:	88eb0003 	lwl	t3,3(a3) */

    /* fragment 1195: Unknown */
    /* unmatched fragment 1195 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab700:	88e60007 	lwl	a2,7(a3) */

    /* fragment 1196: Unknown */
    /* unmatched fragment 1196 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab704:	88f8000b 	lwl	t8,11(a3) */

    /* fragment 1197: Unknown */
    /* unmatched fragment 1197 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab708:	98eb0000 	lwr	t3,0(a3) */

    /* fragment 1198: Unknown */
    /* unmatched fragment 1198 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab70c:	98e60004 	lwr	a2,4(a3) */

    /* fragment 1199: Unknown */
    /* unmatched fragment 1199 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab710:	98f80008 	lwr	t8,8(a3) */

    /* fragment 1200: Unknown */
    /* unmatched fragment 1200 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab714:	ab2b0003 	swl	t3,3(t9) */

    /* fragment 1201: Unknown */
    /* unmatched fragment 1201 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab718:	bb2b0000 	swr	t3,0(t9) */

    /* fragment 1202: Unknown */
    /* unmatched fragment 1202 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab71c:	ab260007 	swl	a2,7(t9) */

    /* fragment 1203: MemoryAccess */
    t5 = *(uint32_t *)((char *)gp + -31652);

    /* fragment 1204: Unknown */
    /* unmatched fragment 1204 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab724:	bb260004 	swr	a2,4(t9) */

    /* fragment 1205: Unknown */
    /* unmatched fragment 1205 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab728:	ab38000b 	swl	t8,11(t9) */

    /* fragment 1206: Unknown */
    /* unmatched fragment 1206 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab72c:	bb380008 	swr	t8,8(t9) */

    /* fragment 1207: Arithmetic */
    s8 = s0 + 3139;
    t7 = t5 + 32;

VPI_set_sliceinfo0x3078:
    /* fragment 1208: Unknown */
    /* unmatched fragment 1208 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab738:	89bf0003 	lwl	ra,3(t5) */

    /* fragment 1209: Unknown */
    /* unmatched fragment 1209 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab73c:	89b60007 	lwl	s6,7(t5) */

    /* fragment 1210: Unknown */
    /* unmatched fragment 1210 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab740:	89b7000b 	lwl	s7,11(t5) */

    /* fragment 1211: Unknown */
    /* unmatched fragment 1211 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab744:	89ae000f 	lwl	t6,15(t5) */

    /* fragment 1212: Unknown */
    /* unmatched fragment 1212 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab748:	99bf0000 	lwr	ra,0(t5) */

    /* fragment 1213: Unknown */
    /* unmatched fragment 1213 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab74c:	99b60004 	lwr	s6,4(t5) */

    /* fragment 1214: Unknown */
    /* unmatched fragment 1214 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab750:	99ae000c 	lwr	t6,12(t5) */

    /* fragment 1215: Unknown */
    /* unmatched fragment 1215 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab754:	99b70008 	lwr	s7,8(t5) */

    /* fragment 1216: Unknown */
    /* unmatched fragment 1216 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab758:	abdf0003 	swl	ra,3(s8) */

    /* fragment 1217: Unknown */
    /* unmatched fragment 1217 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab75c:	bbdf0000 	swr	ra,0(s8) */

    /* fragment 1218: Unknown */
    /* unmatched fragment 1218 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab760:	abd60007 	swl	s6,7(s8) */

    /* fragment 1219: Unknown */
    /* unmatched fragment 1219 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab764:	bbd60004 	swr	s6,4(s8) */

    /* fragment 1220: Unknown */
    /* unmatched fragment 1220 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab768:	abd7000b 	swl	s7,11(s8) */

    /* fragment 1221: Unknown */
    /* unmatched fragment 1221 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab76c:	bbd70008 	swr	s7,8(s8) */

    /* fragment 1222: Arithmetic */
    t5 = t5 + 16;

    /* fragment 1223: Unknown */
    /* unmatched fragment 1223 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab774:	abce000f 	swl	t6,15(s8) */

    /* fragment 1224: Unknown */
    /* unmatched fragment 1224 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab778:	bbce000c 	swr	t6,12(s8) */

    /* fragment 1225: Branch */
    s8 = s8 + 16;
    if (t5 != t7) { goto VPI_set_sliceinfo0x3078; }

    /* fragment 1226: Unknown */
    /* unmatched fragment 1226 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab784:	89b90003 	lwl	t9,3(t5) */

    /* fragment 1227: Unknown */
    /* unmatched fragment 1227 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab788:	89a90007 	lwl	t1,7(t5) */

    /* fragment 1228: MemoryAccess */
    t0 = *(uint32_t *)((char *)gp + -30620);

    /* fragment 1229: Unknown */
    /* unmatched fragment 1229 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab790:	99b90000 	lwr	t9,0(t5) */

    /* fragment 1230: Unknown */
    /* unmatched fragment 1230 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab794:	99a90004 	lwr	t1,4(t5) */

    /* fragment 1231: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -29768);

    /* fragment 1232: Unknown */
    /* unmatched fragment 1232 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab79c:	abd90003 	swl	t9,3(s8) */

    /* fragment 1233: Unknown */
    /* unmatched fragment 1233 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7a0:	bbd90000 	swr	t9,0(s8) */

    /* fragment 1234: Unknown */
    /* unmatched fragment 1234 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7a4:	abc90007 	swl	t1,7(s8) */

    /* fragment 1235: Unknown */
    /* unmatched fragment 1235 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7a8:	bbc90004 	swr	t1,4(s8) */

    /* fragment 1236: Unknown */
    /* unmatched fragment 1236 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7ac:	89060003 	lwl	a2,3(t0) */

    /* fragment 1237: Unknown */
    /* unmatched fragment 1237 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7b0:	890b0007 	lwl	t3,7(t0) */

    /* fragment 1238: Unknown */
    /* unmatched fragment 1238 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7b4:	8918000b 	lwl	t8,11(t0) */

    /* fragment 1239: Unknown */
    /* unmatched fragment 1239 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7b8:	99060000 	lwr	a2,0(t0) */

    /* fragment 1240: Unknown */
    /* unmatched fragment 1240 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7bc:	890f000f 	lwl	t7,15(t0) */

    /* fragment 1241: Unknown */
    /* unmatched fragment 1241 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7c0:	990b0004 	lwr	t3,4(t0) */

    /* fragment 1242: Unknown */
    /* unmatched fragment 1242 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7c4:	99180008 	lwr	t8,8(t0) */

    /* fragment 1243: Unknown */
    /* unmatched fragment 1243 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7c8:	990f000c 	lwr	t7,12(t0) */

    /* fragment 1244: Unknown */
    /* unmatched fragment 1244 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7cc:	aa060c6e 	swl	a2,3182(s0) */

    /* fragment 1245: Unknown */
    /* unmatched fragment 1245 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7d0:	ba060c6b 	swr	a2,3179(s0) */

    /* fragment 1246: Unknown */
    /* unmatched fragment 1246 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7d4:	891f0013 	lwl	ra,19(t0) */

    /* fragment 1247: Unknown */
    /* unmatched fragment 1247 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7d8:	aa0b0c72 	swl	t3,3186(s0) */

    /* fragment 1248: Unknown */
    /* unmatched fragment 1248 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7dc:	ba0b0c6f 	swr	t3,3183(s0) */

    /* fragment 1249: Unknown */
    /* unmatched fragment 1249 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7e0:	89160017 	lwl	s6,23(t0) */

    /* fragment 1250: Unknown */
    /* unmatched fragment 1250 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7e4:	991f0010 	lwr	ra,16(t0) */

    /* fragment 1251: Unknown */
    /* unmatched fragment 1251 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7e8:	aa180c76 	swl	t8,3190(s0) */

    /* fragment 1252: Unknown */
    /* unmatched fragment 1252 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7ec:	8917001b 	lwl	s7,27(t0) */

    /* fragment 1253: Unknown */
    /* unmatched fragment 1253 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7f0:	ba180c73 	swr	t8,3187(s0) */

    /* fragment 1254: Unknown */
    /* unmatched fragment 1254 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7f4:	99160014 	lwr	s6,20(t0) */

    /* fragment 1255: Unknown */
    /* unmatched fragment 1255 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7f8:	aa0f0c7a 	swl	t7,3194(s0) */

    /* fragment 1256: Unknown */
    /* unmatched fragment 1256 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab7fc:	99170018 	lwr	s7,24(t0) */

    /* fragment 1257: Unknown */
    /* unmatched fragment 1257 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab800:	ba0f0c77 	swr	t7,3191(s0) */

    /* fragment 1258: Unknown */
    /* unmatched fragment 1258 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab804:	aa1f0c7e 	swl	ra,3198(s0) */

    /* fragment 1259: Unknown */
    /* unmatched fragment 1259 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab808:	88fe0003 	lwl	s8,3(a3) */

    /* fragment 1260: Unknown */
    /* unmatched fragment 1260 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab80c:	ba1f0c7b 	swr	ra,3195(s0) */

    /* fragment 1261: Unknown */
    /* unmatched fragment 1261 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab810:	aa160c82 	swl	s6,3202(s0) */

    /* fragment 1262: MemoryAccess */
    t5 = *(uint8_t *)((char *)t0 + 28);
    t9 = *(uint8_t *)((char *)t0 + 29);

    /* fragment 1263: Unknown */
    /* unmatched fragment 1263 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab81c:	88e60007 	lwl	a2,7(a3) */

    /* fragment 1264: Unknown */
    /* unmatched fragment 1264 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab820:	88ee000b 	lwl	t6,11(a3) */

    /* fragment 1265: Unknown */
    /* unmatched fragment 1265 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab824:	ba160c7f 	swr	s6,3199(s0) */

    /* fragment 1266: Unknown */
    /* unmatched fragment 1266 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab828:	98fe0000 	lwr	s8,0(a3) */

    /* fragment 1267: Unknown */
    /* unmatched fragment 1267 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab82c:	aa170c86 	swl	s7,3206(s0) */

    /* fragment 1268: Unknown */
    /* unmatched fragment 1268 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab830:	98e60004 	lwr	a2,4(a3) */

    /* fragment 1269: Unknown */
    /* unmatched fragment 1269 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab834:	ba170c83 	swr	s7,3203(s0) */

    /* fragment 1270: MemoryAccess */
    *(uint8_t *)((char *)s0 + 3207) = t5;
    *(uint8_t *)((char *)s0 + 3208) = t9;

    /* fragment 1271: Unknown */
    /* unmatched fragment 1271 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab840:	98ee0008 	lwr	t6,8(a3) */

    /* fragment 1272: Unknown */
    /* unmatched fragment 1272 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab844:	88f8000f 	lwl	t8,15(a3) */

    /* fragment 1273: Unknown */
    /* unmatched fragment 1273 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab848:	aa1e0c8c 	swl	s8,3212(s0) */

    /* fragment 1274: Unknown */
    /* unmatched fragment 1274 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab84c:	88e80013 	lwl	t0,19(a3) */

    /* fragment 1275: Unknown */
    /* unmatched fragment 1275 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab850:	ba1e0c89 	swr	s8,3209(s0) */

    /* fragment 1276: Unknown */
    /* unmatched fragment 1276 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab854:	aa060c90 	swl	a2,3216(s0) */

    /* fragment 1277: Unknown */
    /* unmatched fragment 1277 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab858:	98f8000c 	lwr	t8,12(a3) */

    /* fragment 1278: Unknown */
    /* unmatched fragment 1278 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab85c:	88eb0017 	lwl	t3,23(a3) */

    /* fragment 1279: Unknown */
    /* unmatched fragment 1279 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab860:	88e9001b 	lwl	t1,27(a3) */

    /* fragment 1280: MemoryAccess */
    ra = *(uint32_t *)((char *)gp + -31812);

    /* fragment 1281: Unknown */
    /* unmatched fragment 1281 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab868:	98e80010 	lwr	t0,16(a3) */

    /* fragment 1282: Unknown */
    /* unmatched fragment 1282 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab86c:	ba060c8d 	swr	a2,3213(s0) */

    /* fragment 1283: Unknown */
    /* unmatched fragment 1283 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab870:	aa0e0c94 	swl	t6,3220(s0) */

    /* fragment 1284: Unknown */
    /* unmatched fragment 1284 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab874:	98eb0014 	lwr	t3,20(a3) */

    /* fragment 1285: Unknown */
    /* unmatched fragment 1285 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab878:	98e90018 	lwr	t1,24(a3) */

    /* fragment 1286: Unknown */
    /* unmatched fragment 1286 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab87c:	ba0e0c91 	swr	t6,3217(s0) */

    /* fragment 1287: Unknown */
    /* unmatched fragment 1287 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab880:	aa180c98 	swl	t8,3224(s0) */

    /* fragment 1288: Unknown */
    /* unmatched fragment 1288 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab884:	ba180c95 	swr	t8,3221(s0) */

    /* fragment 1289: Unknown */
    /* unmatched fragment 1289 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab888:	aa080c9c 	swl	t0,3228(s0) */

    /* fragment 1290: Unknown */
    /* unmatched fragment 1290 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab88c:	8bf60003 	lwl	s6,3(ra) */

    /* fragment 1291: Unknown */
    /* unmatched fragment 1291 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab890:	ba080c99 	swr	t0,3225(s0) */

    /* fragment 1292: Unknown */
    /* unmatched fragment 1292 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab894:	aa0b0ca0 	swl	t3,3232(s0) */

    /* fragment 1293: MemoryAccess */
    t7 = *(uint8_t *)((char *)a3 + 28);
    s7 = *(uint8_t *)((char *)a3 + 29);

    /* fragment 1294: Unknown */
    /* unmatched fragment 1294 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8a0:	8bfe0007 	lwl	s8,7(ra) */

    /* fragment 1295: Unknown */
    /* unmatched fragment 1295 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8a4:	ba0b0c9d 	swr	t3,3229(s0) */

    /* fragment 1296: Arithmetic */
    a3 = s6;

    /* fragment 1297: Unknown */
    /* unmatched fragment 1297 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8ac:	9be70000 	lwr	a3,0(ra) */

    /* fragment 1298: Unknown */
    /* unmatched fragment 1298 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8b0:	aa090ca4 	swl	t1,3236(s0) */

    /* fragment 1299: Unknown */
    /* unmatched fragment 1299 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8b4:	9bfe0004 	lwr	s8,4(ra) */

    /* fragment 1300: Unknown */
    /* unmatched fragment 1300 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8b8:	ba090ca1 	swr	t1,3233(s0) */

    /* fragment 1301: MemoryAccess */
    *(uint8_t *)((char *)s0 + 3237) = t7;
    *(uint8_t *)((char *)s0 + 3238) = s7;

    /* fragment 1302: Unknown */
    /* unmatched fragment 1302 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8c4:	8bf9000b 	lwl	t9,11(ra) */

    /* fragment 1303: Unknown */
    /* unmatched fragment 1303 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8c8:	8be6000f 	lwl	a2,15(ra) */

    /* fragment 1304: Unknown */
    /* unmatched fragment 1304 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8cc:	aa070caa 	swl	a3,3242(s0) */

    /* fragment 1305: Unknown */
    /* unmatched fragment 1305 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8d0:	ba070ca7 	swr	a3,3239(s0) */

    /* fragment 1306: Unknown */
    /* unmatched fragment 1306 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8d4:	9bf90008 	lwr	t9,8(ra) */

    /* fragment 1307: Unknown */
    /* unmatched fragment 1307 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8d8:	8bed001b 	lwl	t5,27(ra) */

    /* fragment 1308: Unknown */
    /* unmatched fragment 1308 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8dc:	8bf80013 	lwl	t8,19(ra) */

    /* fragment 1309: Unknown */
    /* unmatched fragment 1309 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8e0:	9be6000c 	lwr	a2,12(ra) */

    /* fragment 1310: Unknown */
    /* unmatched fragment 1310 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8e4:	aa1e0cae 	swl	s8,3246(s0) */

    /* fragment 1311: Unknown */
    /* unmatched fragment 1311 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8e8:	8be80017 	lwl	t0,23(ra) */

    /* fragment 1312: Unknown */
    /* unmatched fragment 1312 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8ec:	ba1e0cab 	swr	s8,3243(s0) */

    /* fragment 1313: Unknown */
    /* unmatched fragment 1313 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8f0:	9bf80010 	lwr	t8,16(ra) */

    /* fragment 1314: Unknown */
    /* unmatched fragment 1314 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8f4:	aa190cb2 	swl	t9,3250(s0) */

    /* fragment 1315: Arithmetic */
    s6 = t5;

    /* fragment 1316: Unknown */
    /* unmatched fragment 1316 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab8fc:	9be80014 	lwr	t0,20(ra) */

    /* fragment 1317: Unknown */
    /* unmatched fragment 1317 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab900:	9bf60018 	lwr	s6,24(ra) */

    /* fragment 1318: Unknown */
    /* unmatched fragment 1318 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab904:	ba190caf 	swr	t9,3247(s0) */

    /* fragment 1319: Unknown */
    /* unmatched fragment 1319 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab908:	aa060cb6 	swl	a2,3254(s0) */

    /* fragment 1320: Unknown */
    /* unmatched fragment 1320 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab90c:	ba060cb3 	swr	a2,3251(s0) */

    /* fragment 1321: Unknown */
    /* unmatched fragment 1321 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab910:	aa180cba 	swl	t8,3258(s0) */

    /* fragment 1322: MemoryAccess */
    t3 = *(uint8_t *)((char *)ra + 28);
    t6 = *(uint8_t *)((char *)ra + 29);
    ra = local_58;

    /* fragment 1323: Unknown */
    /* unmatched fragment 1323 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab920:	ba180cb7 	swr	t8,3255(s0) */

    /* fragment 1324: Unknown */
    /* unmatched fragment 1324 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab924:	aa080cbe 	swl	t0,3262(s0) */

    /* fragment 1325: Unknown */
    /* unmatched fragment 1325 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab928:	ba080cbb 	swr	t0,3259(s0) */

    /* fragment 1326: Arithmetic */
    t7 = ra ^ 1;

    /* fragment 1327: Unknown */
    /* unmatched fragment 1327 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab930:	aa160cc2 	swl	s6,3266(s0) */

    /* fragment 1328: Arithmetic */
    s7 = 1;
    s8 = 3;
    t9 = 16;
    a3 = t7 < 1;
    a2 = 37;
    t0 = 42;
    t5 = 12;
    t8 = 1;

    /* fragment 1329: Unknown */
    /* unmatched fragment 1329 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ab954:	ba160cbf 	swr	s6,3263(s0) */

    /* fragment 1330: MemoryAccess */
    *(uint8_t *)((char *)s0 + 3267) = t3;
    *(uint8_t *)((char *)s0 + 3268) = t6;
    *(uint8_t *)((char *)s0 + 1056) = s7;
    *(uint8_t *)((char *)s0 + 3358) = 0;
    *(uint8_t *)((char *)s0 + 3360) = 0;
    *(uint8_t *)((char *)s0 + 3362) = 0;
    *(uint8_t *)((char *)s0 + 3364) = 0;
    *(uint8_t *)((char *)s0 + 3359) = 0;
    *(uint8_t *)((char *)s0 + 3361) = 0;
    *(uint8_t *)((char *)s0 + 3363) = 0;
    *(uint8_t *)((char *)s0 + 3365) = 0;
    *(uint8_t *)((char *)s0 + 3352) = 0;
    *(uint8_t *)((char *)s0 + 3354) = 0;
    *(uint8_t *)((char *)s0 + 3356) = 0;
    *(uint8_t *)((char *)s0 + 3353) = 0;
    *(uint8_t *)((char *)s0 + 3355) = 0;
    *(uint8_t *)((char *)s0 + 3357) = 0;
    *(uint8_t *)((char *)s0 + 3366) = 0;
    *(uint8_t *)((char *)s0 + 3368) = 0;
    *(uint8_t *)((char *)s0 + 3370) = 0;
    *(uint8_t *)((char *)s0 + 3367) = 0;
    *(uint8_t *)((char *)s0 + 3369) = 0;
    *(uint8_t *)((char *)s0 + 3371) = 0;
    *(uint8_t *)((char *)s0 + 3512) = s7;
    *(uint8_t *)((char *)s0 + 3044) = s7;
    *(uint8_t *)((char *)s0 + 3045) = s7;
    *(uint8_t *)((char *)s0 + 3064) = s7;
    *(uint8_t *)((char *)s0 + 249) = s7;
    *(uint16_t *)((char *)s0 + 224) = t9;
    *(uint16_t *)((char *)s0 + 3048) = 0;

    /* fragment 1331: MemoryAccess */
    *(uint16_t *)((char *)s0 + 3050) = s8;
    *(uint16_t *)((char *)s0 + 3052) = a2;
    *(uint16_t *)((char *)s0 + 3054) = t0;
    *(uint8_t *)((char *)s0 + 228) = t5;
    *(uint8_t *)((char *)s0 + 229) = s8;
    *(uint16_t *)((char *)s0 + 226) = t9;
    *(uint8_t *)((char *)s0 + 1317) = 0;
    *(uint8_t *)((char *)s0 + 1318) = 0;
    *(uint8_t *)((char *)s0 + 1319) = 0;
    *(uint8_t *)((char *)s0 + 1325) = s8;
    *(uint8_t *)((char *)s0 + 1311) = 0;
    *(uint8_t *)((char *)s0 + 3501) = 0;

    /* fragment 1332: Branch */
    *(uint8_t *)((char *)s0 + 1310) = a3;
    if (ra != t8) { goto VPI_set_sliceinfo0x3354; }

    /* fragment 1333: Arithmetic */
    t3 = 15;

    /* fragment 1334: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1311) = t3;
    *(uint8_t *)((char *)s0 + 1312) = 0;

VPI_set_sliceinfo0x3354:
    /* fragment 1335: MemoryAccess */
    t6 = *(uint32_t *)((char *)s1 + 4);
    ra = 64;
    t1 = 32;
    *(uint16_t *)((char *)s0 + 982) = ra;
    *(uint16_t *)((char *)s0 + 984) = t1;
    t7 = *(uint8_t *)((char *)t6 + 840);

    /* fragment 1336: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29896);
    if (t7 == 0) { goto VPI_set_sliceinfo0x3384; }

    /* fragment 1337: Arithmetic */
    s7 = 192;
    s8 = 56;

    /* fragment 1338: MemoryAccess */
    *(uint16_t *)((char *)s0 + 982) = s7;
    *(uint16_t *)((char *)s0 + 984) = s8;

VPI_set_sliceinfo0x3384:
    /* fragment 1339: StackAccess */
    a3 = local_58;
    t7 = 1;

    /* fragment 1340: Unknown */
    /* unmatched fragment 1340 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba4c:	8b360003 	lwl	s6,3(t9) */

    /* fragment 1341: Unknown */
    /* unmatched fragment 1341 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba50:	8b3f0007 	lwl	ra,7(t9) */

    /* fragment 1342: Unknown */
    /* unmatched fragment 1342 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba54:	8b2e000b 	lwl	t6,11(t9) */

    /* fragment 1343: Unknown */
    /* unmatched fragment 1343 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba58:	9b360000 	lwr	s6,0(t9) */

    /* fragment 1344: Unknown */
    /* unmatched fragment 1344 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba5c:	8b2d000f 	lwl	t5,15(t9) */

    /* fragment 1345: Unknown */
    /* unmatched fragment 1345 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba60:	8b2b0013 	lwl	t3,19(t9) */

    /* fragment 1346: Unknown */
    /* unmatched fragment 1346 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba64:	8b290017 	lwl	t1,23(t9) */

    /* fragment 1347: Unknown */
    /* unmatched fragment 1347 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba68:	8b28001b 	lwl	t0,27(t9) */

    /* fragment 1348: Arithmetic */
    t8 = a3 ^ 2;
    a2 = 0 < t8;

    /* fragment 1349: Unknown */
    /* unmatched fragment 1349 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba74:	9b3f0004 	lwr	ra,4(t9) */

    /* fragment 1350: Unknown */
    /* unmatched fragment 1350 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba78:	9b290014 	lwr	t1,20(t9) */

    /* fragment 1351: Unknown */
    /* unmatched fragment 1351 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba7c:	9b2e0008 	lwr	t6,8(t9) */

    /* fragment 1352: Unknown */
    /* unmatched fragment 1352 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba80:	9b2d000c 	lwr	t5,12(t9) */

    /* fragment 1353: Unknown */
    /* unmatched fragment 1353 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba84:	9b2b0010 	lwr	t3,16(t9) */

    /* fragment 1354: Unknown */
    /* unmatched fragment 1354 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba88:	9b280018 	lwr	t0,24(t9) */

    /* fragment 1355: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1221) = a2;
    *(uint8_t *)((char *)s0 + 3511) = 0;
    *(uint8_t *)((char *)s0 + 1065) = t7;

    /* fragment 1356: Unknown */
    /* unmatched fragment 1356 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba98:	8b37001f 	lwl	s7,31(t9) */

    /* fragment 1357: Unknown */
    /* unmatched fragment 1357 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1aba9c:	aa1604d4 	swl	s6,1236(s0) */

    /* fragment 1358: Unknown */
    /* unmatched fragment 1358 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abaa0:	ba1604d1 	swr	s6,1233(s0) */

    /* fragment 1359: Unknown */
    /* unmatched fragment 1359 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abaa4:	aa1f04d8 	swl	ra,1240(s0) */

    /* fragment 1360: Unknown */
    /* unmatched fragment 1360 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abaa8:	ba1f04d5 	swr	ra,1237(s0) */

    /* fragment 1361: Unknown */
    /* unmatched fragment 1361 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abaac:	aa0e04dc 	swl	t6,1244(s0) */

    /* fragment 1362: Unknown */
    /* unmatched fragment 1362 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abab0:	ba0e04d9 	swr	t6,1241(s0) */

    /* fragment 1363: Unknown */
    /* unmatched fragment 1363 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abab4:	aa0d04e0 	swl	t5,1248(s0) */

    /* fragment 1364: Unknown */
    /* unmatched fragment 1364 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abab8:	ba0d04dd 	swr	t5,1245(s0) */

    /* fragment 1365: Unknown */
    /* unmatched fragment 1365 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ababc:	aa0b04e4 	swl	t3,1252(s0) */

    /* fragment 1366: MemoryAccess */
    s8 = *(uint32_t *)((char *)gp + -30632);

    /* fragment 1367: Unknown */
    /* unmatched fragment 1367 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abac4:	ba0b04e1 	swr	t3,1249(s0) */

    /* fragment 1368: Unknown */
    /* unmatched fragment 1368 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abac8:	9b37001c 	lwr	s7,28(t9) */

    /* fragment 1369: Unknown */
    /* unmatched fragment 1369 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abacc:	aa0904e8 	swl	t1,1256(s0) */

    /* fragment 1370: Unknown */
    /* unmatched fragment 1370 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abad0:	ba0904e5 	swr	t1,1253(s0) */

    /* fragment 1371: Unknown */
    /* unmatched fragment 1371 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abad4:	aa0804ec 	swl	t0,1260(s0) */

    /* fragment 1372: MemoryAccess */
    t1 = *(uint32_t *)((char *)gp + -31936);
    t8 = *(uint8_t *)((char *)s8 + 0);
    a3 = *(uint8_t *)((char *)s8 + 1);

    /* fragment 1373: Unknown */
    /* unmatched fragment 1373 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abae4:	ba0804e9 	swr	t0,1257(s0) */

    /* fragment 1374: Unknown */
    /* unmatched fragment 1374 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abae8:	aa1704f0 	swl	s7,1264(s0) */

    /* fragment 1375: Unknown */
    /* unmatched fragment 1375 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abaec:	ba1704ed 	swr	s7,1261(s0) */

    /* fragment 1376: Arithmetic */
    a2 = s0 + 549;

    /* fragment 1377: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1265) = t8;
    *(uint8_t *)((char *)s0 + 1266) = a3;
    s6 = t1 + 32;

VPI_set_sliceinfo0x3440:
    /* fragment 1378: Unknown */
    /* unmatched fragment 1378 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb00:	893f0003 	lwl	ra,3(t1) */

    /* fragment 1379: Unknown */
    /* unmatched fragment 1379 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb04:	892e0007 	lwl	t6,7(t1) */

    /* fragment 1380: Unknown */
    /* unmatched fragment 1380 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb08:	892d000b 	lwl	t5,11(t1) */

    /* fragment 1381: Unknown */
    /* unmatched fragment 1381 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb0c:	892b000f 	lwl	t3,15(t1) */

    /* fragment 1382: Unknown */
    /* unmatched fragment 1382 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb10:	993f0000 	lwr	ra,0(t1) */

    /* fragment 1383: Unknown */
    /* unmatched fragment 1383 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb14:	992e0004 	lwr	t6,4(t1) */

    /* fragment 1384: Unknown */
    /* unmatched fragment 1384 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb18:	992b000c 	lwr	t3,12(t1) */

    /* fragment 1385: Unknown */
    /* unmatched fragment 1385 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb1c:	992d0008 	lwr	t5,8(t1) */

    /* fragment 1386: Unknown */
    /* unmatched fragment 1386 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb20:	a8df0003 	swl	ra,3(a2) */

    /* fragment 1387: Unknown */
    /* unmatched fragment 1387 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb24:	b8df0000 	swr	ra,0(a2) */

    /* fragment 1388: Unknown */
    /* unmatched fragment 1388 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb28:	a8ce0007 	swl	t6,7(a2) */

    /* fragment 1389: Unknown */
    /* unmatched fragment 1389 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb2c:	b8ce0004 	swr	t6,4(a2) */

    /* fragment 1390: Unknown */
    /* unmatched fragment 1390 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb30:	a8cd000b 	swl	t5,11(a2) */

    /* fragment 1391: Unknown */
    /* unmatched fragment 1391 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb34:	b8cd0008 	swr	t5,8(a2) */

    /* fragment 1392: Arithmetic */
    t1 = t1 + 16;

    /* fragment 1393: Unknown */
    /* unmatched fragment 1393 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb3c:	a8cb000f 	swl	t3,15(a2) */

    /* fragment 1394: Unknown */
    /* unmatched fragment 1394 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb40:	b8cb000c 	swr	t3,12(a2) */

    /* fragment 1395: Branch */
    a2 = a2 + 16;
    if (t1 != s6) { goto VPI_set_sliceinfo0x3440; }

    /* fragment 1396: MemoryAccess */
    t7 = *(uint8_t *)((char *)t1 + 0);
    t0 = *(uint32_t *)((char *)gp + -29344);
    a3 = s0 + 584;
    *(uint8_t *)((char *)a2 + 0) = t7;
    s7 = *(uint8_t *)((char *)t1 + 1);
    s8 = t0 + 32;
    *(uint8_t *)((char *)a2 + 1) = s7;
    t9 = *(uint8_t *)((char *)t1 + 2);
    *(uint8_t *)((char *)a2 + 2) = t9;

VPI_set_sliceinfo0x34b0:
    /* fragment 1397: Unknown */
    /* unmatched fragment 1397 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb70:	89180003 	lwl	t8,3(t0) */

    /* fragment 1398: Unknown */
    /* unmatched fragment 1398 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb74:	89160007 	lwl	s6,7(t0) */

    /* fragment 1399: Unknown */
    /* unmatched fragment 1399 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb78:	891f000b 	lwl	ra,11(t0) */

    /* fragment 1400: Unknown */
    /* unmatched fragment 1400 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb7c:	890e000f 	lwl	t6,15(t0) */

    /* fragment 1401: Unknown */
    /* unmatched fragment 1401 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb80:	99180000 	lwr	t8,0(t0) */

    /* fragment 1402: Unknown */
    /* unmatched fragment 1402 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb84:	99160004 	lwr	s6,4(t0) */

    /* fragment 1403: Unknown */
    /* unmatched fragment 1403 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb88:	990e000c 	lwr	t6,12(t0) */

    /* fragment 1404: Unknown */
    /* unmatched fragment 1404 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb8c:	991f0008 	lwr	ra,8(t0) */

    /* fragment 1405: Unknown */
    /* unmatched fragment 1405 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb90:	a8f80003 	swl	t8,3(a3) */

    /* fragment 1406: Unknown */
    /* unmatched fragment 1406 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb94:	b8f80000 	swr	t8,0(a3) */

    /* fragment 1407: Unknown */
    /* unmatched fragment 1407 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb98:	a8f60007 	swl	s6,7(a3) */

    /* fragment 1408: Unknown */
    /* unmatched fragment 1408 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abb9c:	b8f60004 	swr	s6,4(a3) */

    /* fragment 1409: Unknown */
    /* unmatched fragment 1409 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abba0:	a8ff000b 	swl	ra,11(a3) */

    /* fragment 1410: Unknown */
    /* unmatched fragment 1410 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abba4:	b8ff0008 	swr	ra,8(a3) */

    /* fragment 1411: Arithmetic */
    t0 = t0 + 16;

    /* fragment 1412: Unknown */
    /* unmatched fragment 1412 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abbac:	a8ee000f 	swl	t6,15(a3) */

    /* fragment 1413: Unknown */
    /* unmatched fragment 1413 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abbb0:	b8ee000c 	swr	t6,12(a3) */

    /* fragment 1414: Branch */
    a3 = a3 + 16;
    if (t0 != s8) { goto VPI_set_sliceinfo0x34b0; }

    /* fragment 1415: MemoryAccess */
    t5 = *(uint8_t *)((char *)t0 + 0);
    t3 = *(uint32_t *)((char *)gp + -32740);
    a2 = s0 + 464;
    *(uint8_t *)((char *)a3 + 0) = t5;
    t7 = *(uint8_t *)((char *)t0 + 1);
    t1 = t3 + 6304;
    *(uint8_t *)((char *)a3 + 1) = t7;
    s7 = *(uint8_t *)((char *)t0 + 2);
    *(uint8_t *)((char *)a3 + 2) = s7;
    s8 = *(uint32_t *)((char *)t3 + 6304);
    t9 = *(uint32_t *)((char *)t1 + 4);
    t8 = *(uint32_t *)((char *)t1 + 8);

    /* fragment 1416: Unknown */
    /* unmatched fragment 1416 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abbec:	a8de0003 	swl	s8,3(a2) */

    /* fragment 1417: Unknown */
    /* unmatched fragment 1417 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abbf0:	b8de0000 	swr	s8,0(a2) */

    /* fragment 1418: Unknown */
    /* unmatched fragment 1418 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abbf4:	a8d90007 	swl	t9,7(a2) */

    /* fragment 1419: Unknown */
    /* unmatched fragment 1419 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abbf8:	b8d90004 	swr	t9,4(a2) */

    /* fragment 1420: MemoryAccess */
    s6 = *(uint32_t *)((char *)t1 + 12);

    /* fragment 1421: Unknown */
    /* unmatched fragment 1421 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abc00:	a8d8000b 	swl	t8,11(a2) */

    /* fragment 1422: Unknown */
    /* unmatched fragment 1422 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abc04:	b8d80008 	swr	t8,8(a2) */

    /* fragment 1423: Unknown */
    /* unmatched fragment 1423 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abc08:	a8d6000f 	swl	s6,15(a2) */

    /* fragment 1424: Branch */
    goto VPI_set_sliceinfo0x430;

VPI_set_sliceinfo0x3554:
    /* fragment 1425: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1206) = t5;
    *(uint8_t *)((char *)s0 + 1207) = s8;
    t1 = *(uint8_t *)((char *)s6 + 9);
    t8 = *(uint8_t *)((char *)s6 + 2);
    t0 = *(uint8_t *)((char *)s6 + 3);
    s4 = *(uint8_t *)((char *)s6 + 10);
    t4 = *(uint8_t *)((char *)s6 + 4);
    a3 = *(uint8_t *)((char *)s6 + 11);
    a1 = *(uint8_t *)((char *)s6 + 5);
    a0 = *(uint8_t *)((char *)s6 + 12);
    s7 = *(uint8_t *)((char *)s6 + 6);
    a2 = *(uint8_t *)((char *)s6 + 13);
    *(uint8_t *)((char *)s0 + 1211) = t8;
    *(uint8_t *)((char *)s0 + 1216) = t1;
    *(uint8_t *)((char *)s0 + 1212) = t0;
    *(uint8_t *)((char *)s0 + 1217) = s4;
    *(uint8_t *)((char *)s0 + 1208) = ra;
    *(uint8_t *)((char *)s0 + 1213) = t4;
    *(uint8_t *)((char *)s0 + 1218) = a3;
    *(uint8_t *)((char *)s0 + 1209) = t7;
    *(uint8_t *)((char *)s0 + 1214) = a1;
    *(uint8_t *)((char *)s0 + 1219) = a0;
    *(uint8_t *)((char *)s0 + 1210) = s5;
    *(uint8_t *)((char *)s0 + 1215) = s7;
    *(uint8_t *)((char *)s0 + 1220) = a2;

    /* fragment 1426: Branch */
    t1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x15c0;

VPI_set_sliceinfo0x35c0:
    /* fragment 1427: MemoryAccess */
    t5 = *(uint32_t *)((char *)gp + -32724);
    t8 = *(uint8_t *)((char *)s0 + 2);
    a3 = t3 - 24135;
    t0 = s0 + 1072;
    t9 = t5 - 24120;
    t7 = 0;

    /* fragment 1428: Branch */
    t1 = 2;
    goto VPI_set_sliceinfo0x36e4;

VPI_set_sliceinfo0x35e0:
    /* fragment 1429: MemoryAccess */
    v0 = *(uint8_t *)((char *)a3 + 15);
    a0 = *(uint8_t *)((char *)a3 + 31);
    v1 = *(uint8_t *)((char *)a3 + 47);
    a1 = v0 & 1;
    s3 = *(uint8_t *)((char *)a3 + 63);
    s5 = a2 & 1;
    s4 = a1 << 6;
    s6 = a0 & 1;
    s2 = s4 + s5;
    s8 = s6 << 12;
    s7 = v1 & 1;
    t4 = s8 + s2;
    ra = s7 << 18;
    t7 = s3 & 1;
    t6 = ra + t4;
    t2 = t7 << 24;
    a2 = t2 + t6;

VPI_set_sliceinfo0x3624:
    /* fragment 1430: MemoryAccess */
    *(uint32_t *)((char *)t0 + 0) = a2;

    /* fragment 1431: Branch */
    t0 = t0 + 8;
    if (a3 == t9) { goto VPI_set_sliceinfo0x371c; }

    /* fragment 1432: Arithmetic */
    v1 = a3 + 1;

    /* fragment 1433: Branch */
    a3 = *(uint8_t *)((char *)(a3) + 0);
    if (t8 == t1) { goto VPI_set_sliceinfo0x370c; }

    /* fragment 1434: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 15);
    ra = *(uint8_t *)((char *)v1 + 31);
    t7 = *(uint8_t *)((char *)v1 + 47);
    a2 = v0 & 1;
    t6 = *(uint8_t *)((char *)v1 + 63);
    t3 = a2 << 6;
    s3 = a3 & 1;
    t5 = ra & 1;
    s4 = t3 + s3;
    a1 = t5 << 12;
    a0 = t7 & 1;
    s5 = a1 + s4;
    s6 = a0 << 18;
    s2 = t6 & 1;
    s8 = s6 + s5;
    t2 = s2 << 24;
    s7 = t2 + s8;

VPI_set_sliceinfo0x3680:
    /* fragment 1435: MemoryAccess */
    *(uint32_t *)((char *)t0 + 0) = s7;
    v0 = v1 + 1;

    /* fragment 1436: Branch */
    if (t8 == t1) { goto VPI_set_sliceinfo0x36fc; }

    /* fragment 1437: MemoryAccess */
    t7 = *(uint8_t *)((char *)v0 + 15);
    t6 = *(uint8_t *)((char *)v0 + 31);
    t3 = *(uint8_t *)((char *)v0 + 47);
    a2 = t7 & 1;
    s3 = *(uint8_t *)((char *)v0 + 63);
    t5 = a2 << 6;
    s4 = ra & 1;
    a1 = t6 & 1;
    s5 = t5 + s4;
    s6 = a1 << 12;
    a0 = t3 & 1;
    s2 = s6 + s5;
    s8 = a0 << 18;
    t2 = s3 & 1;
    s7 = s8 + s2;
    t4 = t2 << 24;
    a3 = t4 + s7;

VPI_set_sliceinfo0x36d4:
    /* fragment 1438: MemoryAccess */
    *(uint32_t *)((char *)t0 + 8) = a3;
    t7 = *(uint8_t *)((char *)v1 + 1);
    t0 = t0 + 16;
    a3 = v1 + 2;

VPI_set_sliceinfo0x36e4:
    /* fragment 1439: Branch */
    a2 = t7 & 255;
    if (t8 != t1) { goto VPI_set_sliceinfo0x35e0; }

    /* fragment 1440: MemoryAccess */
    t3 = *(uint8_t *)((char *)a3 + 63);
    t5 = t3 & 1;

    /* fragment 1441: Branch */
    a2 = t5 << 24;
    goto VPI_set_sliceinfo0x3624;

VPI_set_sliceinfo0x36fc:
    /* fragment 1442: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 63);
    ra = v0 & 1;

    /* fragment 1443: Branch */
    a3 = ra << 24;
    goto VPI_set_sliceinfo0x36d4;

VPI_set_sliceinfo0x370c:
    /* fragment 1444: MemoryAccess */
    t4 = *(uint8_t *)((char *)v1 + 63);
    a3 = t4 & 1;

    /* fragment 1445: Branch */
    s7 = a3 << 24;
    goto VPI_set_sliceinfo0x3680;

VPI_set_sliceinfo0x371c:
    /* fragment 1446: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)vpi_emc_md_cfg_gdr)(s1, s0); /* jalr target resolved by relocation */

    /* fragment 1447: Arithmetic */
    a3 = 1;

    /* fragment 1448: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 1449: Branch */
    *(uint8_t *)((char *)s1 + 164) = a3;
    goto VPI_set_sliceinfo0x1c70;

VPI_set_sliceinfo0x373c:
    /* fragment 1450: Branch */
    t5 = t4 < 52;
    goto VPI_set_sliceinfo0x2558;

VPI_set_sliceinfo0x3744:
    /* fragment 1451: MemoryAccess */
    *(uint32_t *)((char *)s1 + 56) = 0;

    /* fragment 1452: Branch */
    *(uint32_t *)((char *)s1 + 60) = 0;
    goto VPI_set_sliceinfo0x1d90;

    /* fragment 1453: MemoryAccess */
    t8 = *(uint8_t *)((char *)s0 + 2913);
    s3 = -16;
    v1 = t5 + 15;
    a0 = v1 & s3;
    s4 = *(uint8_t *)((char *)s0 + 2981);

    /* fragment 1454: Branch */
    v0 = (int32_t)a0 >> 1;
    if (t8 != 0) { goto VPI_set_sliceinfo0x3aa4; }

    /* fragment 1455: Arithmetic */
    s5 = s4 + 1;
    a1 = s5 << 6;
    v1 = (int32_t)a1 >> 1;
    s2 = v1 + v0;
    s6 = a0 + a1;
    a0 = s6 * t0;
    v0 = t0 * a1;
    t9 = t0 * v1;

    /* fragment 1456: Branch */
    t3 = s2 * t0;
    goto VPI_set_sliceinfo0x1ce8;

VPI_set_sliceinfo0x3794:
    /* fragment 1457: MemoryAccess */
    t9 = *(uint16_t *)((char *)s0 + 8);
    s6 = *(uint8_t *)((char *)s0 + 2981);
    s2 = t9 + 63;
    s8 = s6 + 1;
    a1 = s8 << 6;
    s7 = s2 & s7;
    v1 = (int32_t)a1 >> 1;
    t4 = (int32_t)s7 >> 1;
    ra = s7 + a1;
    t7 = t4 + v1;
    a0 = ra * t0;
    v0 = t0 * a1;
    t9 = t0 * v1;

    /* fragment 1458: Branch */
    t3 = t7 * t0;
    goto VPI_set_sliceinfo0x1ce8;

VPI_set_sliceinfo0x37d0:
    /* fragment 1459: MemoryAccess */
    a1 = *(uint32_t *)((char *)s7 + 0);

    /* fragment 1460: Unknown */
    /* unmatched fragment 1460 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abe94:	54a0fb4a 	bnezl	a1,1aabc0 <VPI_set_sliceinfo+0x2500> */

    /* fragment 1461: MemoryAccess */
    a2 = *(uint8_t *)((char *)s7 + 46);

    /* fragment 1462: Branch */
    t5 = *(uint8_t *)((char *)(s7) + 40);
    goto VPI_set_sliceinfo0x24c4;

VPI_set_sliceinfo0x37e4:
    /* fragment 1463: Unknown */
    /* unmatched fragment 1463 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abea4:	54c0f7a7 	bnezl	a2,1a9d44 <VPI_set_sliceinfo+0x1684> */

    /* fragment 1464: MemoryAccess */
    *(uint8_t *)((char *)s4 + 0) = s6;

    /* fragment 1465: Branch */
    s3 = s3 + 7;
    goto VPI_set_sliceinfo0x1688;

VPI_set_sliceinfo0x37f4:
    /* fragment 1466: Arithmetic */
    t1 = 1;

    /* fragment 1467: MemoryAccess */
    *(uint8_t *)((char *)s0 + 450) = s7;
    *(uint8_t *)((char *)s0 + 451) = t1;
    t3 = s2;

    /* fragment 1468: Branch */
    s8 = 51;
    goto VPI_set_sliceinfo0x24b0;

VPI_set_sliceinfo0x380c:
    /* fragment 1469: Branch */
    if (t5 != 0) { goto VPI_set_sliceinfo0x2524; }

    /* fragment 1470: MemoryAccess */
    *(uint8_t *)((char *)s0 + 450) = ra;
    s8 = 51;

    /* fragment 1471: Branch */
    t5 = 1;
    goto VPI_set_sliceinfo0x2524;

    /* fragment 1472: MemoryAccess */
    a0 = *(uint8_t *)((char *)t0 + 26);

    /* fragment 1473: Branch */
    a3 = 51;
    if (a0 == 0) { goto VPI_set_sliceinfo0x3838; }

    /* fragment 1474: MemoryAccess */
    t4 = *(uint32_t *)((char *)s1 + 8);
    a3 = *(uint8_t *)((char *)t4 + 41);

VPI_set_sliceinfo0x3838:
    /* fragment 1475: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2894) = a3;
    s3 = *(uint32_t *)((char *)s3 + 1008);
    s4 = *(uint8_t *)((char *)s3 + 26);

    /* fragment 1476: Branch */
    a2 = s2;
    if (s4 == 0) { goto VPI_set_sliceinfo0x3854; }

    /* fragment 1477: MemoryAccess */
    s7 = *(uint32_t *)((char *)s1 + 8);
    a2 = *(uint8_t *)((char *)s7 + 42);

VPI_set_sliceinfo0x3854:
    /* fragment 1478: Branch */
    *(uint8_t *)((char *)s0 + 2895) = a2;
    goto VPI_set_sliceinfo0x2558;

VPI_set_sliceinfo0x385c:
    /* fragment 1479: Unknown */
    /* unmatched fragment 1479 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abf1c:	55e0fb37 	bnezl	t7,1aabfc <VPI_set_sliceinfo+0x253c> */

    /* fragment 1480: MemoryAccess */
    *(uint8_t *)((char *)s0 + 452) = s8;
    t3 = 51;
    *(uint8_t *)((char *)s0 + 451) = t3;

    /* fragment 1481: Branch */
    t3 = 51;
    goto VPI_set_sliceinfo0x2538;

VPI_set_sliceinfo0x3874:
    /* fragment 1482: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1224) = 0;
    *(uint8_t *)((char *)s0 + 1225) = 0;
    *(uint8_t *)((char *)s0 + 1226) = 0;
    *(uint8_t *)((char *)s0 + 1227) = 0;
    *(uint8_t *)((char *)s0 + 1228) = 0;
    *(uint8_t *)((char *)s0 + 1229) = 0;
    *(uint8_t *)((char *)s0 + 1230) = 0;
    *(uint8_t *)((char *)s0 + 1231) = 0;
    t6 = *(uint32_t *)((char *)s1 + 8);
    t1 = 23;
    a0 = *(uint32_t *)((char *)t6 + 8);
    v1 = a0 << 2;

    /* fragment 1483: Branch */
    *(uint8_t *)((char *)s0 + 3065) = v1;
    goto VPI_set_sliceinfo0x111c;

    /* fragment 1484: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2920) = a0;
    *(uint32_t *)((char *)s0 + 2932) = a3;

    /* fragment 1485: Branch */
    *(uint32_t *)((char *)s0 + 2936) = a2;
    goto VPI_set_sliceinfo0x2408;

    /* fragment 1486: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2920) = a0;
    *(uint32_t *)((char *)s0 + 2932) = s3;

    /* fragment 1487: Branch */
    *(uint32_t *)((char *)s0 + 2936) = t3;
    goto VPI_set_sliceinfo0x2730;

VPI_set_sliceinfo0x38cc:
    /* fragment 1488: MemoryAccess */
    s7 = *(uint32_t *)((char *)gp + -32740);
    v0 = a1 < 2049;
    a2 = 1;
    a3 = *(uint32_t *)((char *)s7 + 6704);
    t0 = s7 + 6704;
    t2 = *(uint8_t *)((char *)t0 + 4);
    t4 = *(uint8_t *)((char *)t0 + 5);
    t1 = v0 ^ 1;
    t5 = -126;
    t3 = 22;
    *(uint8_t *)((char *)s0 + 246) = a2;
    *(uint8_t *)((char *)s0 + 247) = v1;
    *(uint8_t *)((char *)s0 + 260) = t1;
    *(uint8_t *)((char *)s0 + 945) = a2;
    *(uint8_t *)((char *)s0 + 952) = t5;
    *(uint32_t *)((char *)s0 + 484) = ra;
    *(uint16_t *)((char *)s0 + 244) = t3;
    ra = s0 + 946;

    /* fragment 1489: Unknown */
    /* unmatched fragment 1489 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abfd4:	aa0703b5 	swl	a3,949(s0) */

    /* fragment 1490: Arithmetic */
    t6 = 3;
    t7 = -10;
    s8 = 15;

    /* fragment 1491: Unknown */
    /* unmatched fragment 1491 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1abfe4:	bbe70000 	swr	a3,0(ra) */

    /* fragment 1492: MemoryAccess */
    *(uint8_t *)((char *)ra + 4) = t2;
    *(uint8_t *)((char *)ra + 5) = t4;
    *(uint8_t *)((char *)s0 + 1328) = a2;
    *(uint8_t *)((char *)s0 + 1329) = t6;
    *(uint8_t *)((char *)s0 + 1330) = t7;
    *(uint8_t *)((char *)s0 + 1317) = a2;
    *(uint8_t *)((char *)s0 + 1318) = 0;
    *(uint8_t *)((char *)s0 + 1319) = 0;
    *(uint8_t *)((char *)s0 + 1325) = 0;
    *(uint8_t *)((char *)s0 + 1311) = s8;
    *(uint8_t *)((char *)s0 + 1310) = 0;
    v1 = *(uint32_t *)((char *)s1 + 4);
    s6 = *(uint8_t *)((char *)v1 + 791);
    *(uint8_t *)((char *)s0 + 2913) = s6;
    s7 = *(uint32_t *)((char *)s1 + 4);
    v0 = *(uint8_t *)((char *)s7 + 792);

    /* fragment 1493: Branch */
    *(uint8_t *)((char *)s0 + 2956) = v0;
    if (s6 == 0) { goto VPI_set_sliceinfo0x3b0c; }

    /* fragment 1494: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2959) = t6;
    *(uint8_t *)((char *)s0 + 2960) = a2;
    s6 = 100;

VPI_set_sliceinfo0x397c:
    /* fragment 1495: Arithmetic */
    a2 = 16;
    a3 = 12;
    t0 = 3;
    t1 = 192;

    /* fragment 1496: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2961) = s6;
    *(uint16_t *)((char *)s0 + 224) = a2;
    *(uint8_t *)((char *)s0 + 228) = a3;
    *(uint8_t *)((char *)s0 + 229) = t0;
    *(uint16_t *)((char *)s0 + 226) = a2;
    *(uint16_t *)((char *)s0 + 982) = t1;

    /* fragment 1497: Branch */
    t5 = 192;
    if (t8 == 0) { goto VPI_set_sliceinfo0x39c4; }

    /* fragment 1498: Arithmetic */
    t8 = t9 << 6;
    t9 = t8 < 200;

    /* fragment 1499: Branch */
    t3 = 1;
    if (t9 == 0) { goto VPI_set_sliceinfo0x39c8; }

    /* fragment 1500: Arithmetic */
    t2 = t8 - 8;

    /* fragment 1501: Unknown */
    /* unmatched fragment 1501 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ac080:	7c0a6e20 	seh	t5,t2 */

VPI_set_sliceinfo0x39c4:
    /* fragment 1502: Arithmetic */
    t3 = 1;

VPI_set_sliceinfo0x39c8:
    /* fragment 1503: MemoryAccess */
    t4 = *(uint32_t *)((char *)gp + -30456);
    v1 = *(uint32_t *)((char *)gp + -31748);
    *(uint16_t *)((char *)s0 + 984) = t5;
    *(uint8_t *)((char *)s0 + 1221) = 0;
    *(uint8_t *)((char *)s0 + 1065) = t3;
    *(uint8_t *)((char *)s0 + 1408) = t3;
    t2 = s0 + 388;

    /* fragment 1504: Branch */
    v0 = s0 + 394;
    goto VPI_set_sliceinfo0x430;

VPI_set_sliceinfo0x39ec:
    /* fragment 1505: MemoryAccess */
    s7 = *(uint8_t *)((char *)a1 + 46);
    t5 = 5;

    /* fragment 1506: Branch */
    t1 = s2;
    if (s7 == t5) { goto VPI_set_sliceinfo0x3cb8; }

    /* fragment 1507: Branch */
    s6 = 51;
    goto VPI_set_sliceinfo0x1488;

    /* fragment 1508: Arithmetic */
    t4 = a0 < s8;

    /* fragment 1509: Branch */
    a3 = t3 < t5;
    if (t4 == 0) { goto VPI_set_sliceinfo0x24e0; }

    /* fragment 1510: MemoryAccess */
    *(uint8_t *)((char *)s0 + 450) = a0;
    s7 = *(uint32_t *)((char *)s1 + 8);

    /* fragment 1511: Branch */
    t5 = *(uint8_t *)((char *)(s7) + 40);
    goto VPI_set_sliceinfo0x24dc;

VPI_set_sliceinfo0x3a20:
    /* fragment 1512: MemoryAccess */
    s4 = *(uint32_t *)((char *)s1 + 8);
    s7 = 63;
    t5 = *(uint8_t *)((char *)s4 + 61);
    t1 = s7 - t5;
    s6 = t4 < t1;

    /* fragment 1513: Branch */
    goto VPI_set_sliceinfo0x27d8;

VPI_set_sliceinfo0x3a3c:
    /* fragment 1514: CallSetup */
    *(uint8_t *)((char *)s0 + 262) = s2;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 2026), 0, 234); /* jalr target resolved by relocation */

    /* fragment 1515: CallSetup */
    gp = local_18;
    s5 = s0 + 627;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 3373), 0, 128); /* jalr target resolved by relocation */

    /* fragment 1516: Arithmetic */
    a0 = 30;
    a1 = s0 + 513;

    /* fragment 1517: StackAccess */
    gp = local_18;
    *(uint8_t *)((char *)s0 + 2913) = 0;
    *(uint8_t *)((char *)s0 + 2956) = 0;
    *(uint8_t *)((char *)s0 + 266) = a0;
    v1 = 1;

    /* fragment 1518: Branch */
    local_60 = a1;
    goto VPI_set_sliceinfo0x164;

    /* fragment 1519: Unknown */
    /* unmatched fragment 1519 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ac154:	53edf8d7 	beql	ra,t5,1aa4b4 <VPI_set_sliceinfo+0x1df4> */

    /* fragment 1520: MemoryAccess */
    t9 = *(uint32_t *)((char *)a2 + 416);

    /* fragment 1521: Branch */
    t9 = *(uint32_t *)((char *)(s0) + 3000);
    goto VPI_set_sliceinfo0x1e00;

VPI_set_sliceinfo0x3aa4:
    /* fragment 1522: MemoryAccess */
    s8 = *(uint8_t *)((char *)s0 + 2956);

    /* fragment 1523: Branch */
    v1 = s4 << 6;
    if (s8 == 0) { goto VPI_set_sliceinfo0x3cec; }

    /* fragment 1524: Arithmetic */
    t5 = a0 + v1;
    t8 = t0 * v1;
    t3 = 0;
    t9 = 0;
    s3 = t5 * t0;
    a0 = t8 + 16384;
    s4 = a0 << 1;
    v0 = s4 + a0;
    v0 = (int32_t)v0 >> 1;
    s5 = s3 << 1;
    v1 = s5 + s3;

    /* fragment 1525: Branch */
    a0 = (int32_t)v1 >> 1;
    goto VPI_set_sliceinfo0x1ce8;

VPI_set_sliceinfo0x3ae4:
    /* fragment 1526: Arithmetic */
    a1 = 1;

    /* fragment 1527: Unknown */
    /* unmatched fragment 1527 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ac1a8:	54e5f931 	bnel	a3,a1,1aa670 <VPI_set_sliceinfo+0x1fb0> */

    /* fragment 1528: MemoryAccess */
    t7 = *(uint8_t *)((char *)s0 + 2912);
    *(uint32_t *)((char *)s0 + 3008) = ra;

    /* fragment 1529: Branch */
    *(uint32_t *)((char *)s0 + 3012) = t9;
    goto VPI_set_sliceinfo0x1fac;

VPI_set_sliceinfo0x3afc:
    /* fragment 1530: MemoryAccess */
    *(uint8_t *)((char *)s0 + 450) = v0;
    s8 = 51;

    /* fragment 1531: Branch */
    t3 = 26;
    goto VPI_set_sliceinfo0x24ac;

VPI_set_sliceinfo0x3b0c:
    /* fragment 1532: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2959) = 0;

    /* fragment 1533: Branch */
    *(uint8_t *)((char *)s0 + 2960) = 0;
    goto VPI_set_sliceinfo0x397c;

    /* fragment 1534: Arithmetic */
    s8 = t4 < 51;

    /* fragment 1535: Unknown */
    /* unmatched fragment 1535 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ac1dc:	53c0f767 	beqzl	s8,1a9f7c <VPI_set_sliceinfo+0x18bc> */

    /* fragment 1536: Arithmetic */
    t4 = 51;

    /* fragment 1537: MemoryAccess */
    *(uint8_t *)((char *)s0 + 452) = t4;
    a1 = *(uint32_t *)((char *)s1 + 8);

    /* fragment 1538: Branch */
    t9 = *(uint8_t *)((char *)(a1) + 40);
    goto VPI_set_sliceinfo0x18bc;

    /* fragment 1539: MemoryAccess */
    a0 = *(uint16_t *)((char *)s0 + 6);
    s4 = -64;
    t8 = s3 + 63;
    a1 = a0 + 255;
    v0 = t8 & s4;
    a3 = (int32_t)a1 >> 8;
    v1 = (int32_t)v0 >> 3;
    s5 = v1 * a3;
    v0 = (int32_t)v0 >> 2;
    a1 = *(uint32_t *)((char *)a2 + 708);
    a0 = *(uint32_t *)((char *)a2 + 712);
    s8 = -256;
    *(uint32_t *)((char *)s1 + 32) = a1;
    *(uint32_t *)((char *)s1 + 36) = a0;
    s6 = v0 * a3;
    a2 = s5 << 4;
    s2 = a2 + 255;
    t2 = s2 & s8;
    t3 = a0 + t2;
    *(uint32_t *)((char *)s1 + 44) = t3;
    t0 = s6 << 4;
    s3 = a1 + t0;
    *(uint32_t *)((char *)s1 + 40) = s3;
    t1 = *(uint8_t *)((char *)s0 + 3024);

    /* fragment 1540: Branch */
    s7 = s3 + t0;
    if (t1 == t5) { goto VPI_set_sliceinfo0x3e68; }

VPI_set_sliceinfo0x3b9c:
    /* fragment 1541: MemoryAccess */
    ra = *(uint8_t *)((char *)s0 + 2);
    t9 = 2;

    /* fragment 1542: Unknown */
    /* unmatched fragment 1542 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ac264:	53f9ff45 	beql	ra,t9,1abf7c <VPI_set_sliceinfo+0x38bc> */

    /* fragment 1543: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2916) = a1;
    t7 = a0;
    t6 = a1;
    a0 = t3;
    a1 = s3;
    t3 = t7;

    /* fragment 1544: Branch */
    s3 = t6;
    goto VPI_set_sliceinfo0x26e4;

    /* fragment 1545: Arithmetic */
    v1 = v0 + a0;

    /* fragment 1546: Branch */
    a2 = *(uint8_t *)((char *)(v1) + 8);
    goto VPI_set_sliceinfo0x11a4;

VPI_set_sliceinfo0x3bd4:
    /* fragment 1547: Arithmetic */
    t3 = ra + a1;
    s3 = t6 + a1;

    /* fragment 1548: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 712);
    a1 = *(uint32_t *)((char *)a2 + 708);
    t5 = t3 << 4;
    t8 = s3 << 4;
    s4 = -256;
    s5 = t5 + 255;
    s6 = t8 + 255;
    s2 = s5 & s4;
    s8 = s6 & s4;
    a3 = a1 + s2;
    a2 = a0 + s8;
    *(uint32_t *)((char *)s1 + 32) = a1;
    *(uint32_t *)((char *)s1 + 36) = a0;
    *(uint32_t *)((char *)s1 + 40) = a3;
    *(uint32_t *)((char *)s1 + 44) = a2;
    t2 = *(uint8_t *)((char *)s0 + 3024);

    /* fragment 1549: Branch */
    t0 = a3 + s2;
    if (t2 == t9) { goto VPI_set_sliceinfo0x3e30; }

VPI_set_sliceinfo0x3c24:
    /* fragment 1550: MemoryAccess */
    s7 = *(uint8_t *)((char *)s0 + 2);
    t4 = 2;

    /* fragment 1551: Unknown */
    /* unmatched fragment 1551 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ac2ec:	52ecff1f 	beql	s7,t4,1abf6c <VPI_set_sliceinfo+0x38ac> */

    /* fragment 1552: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2916) = a1;
    v1 = a0;
    v0 = a1;
    a0 = a2;
    a1 = a3;
    a2 = v1;

    /* fragment 1553: Branch */
    a3 = v0;
    goto VPI_set_sliceinfo0x23bc;

    /* fragment 1554: Arithmetic */
    v1 = v0 + a0;

    /* fragment 1555: Branch */
    a2 = *(uint8_t *)((char *)(v1) + 8);
    goto VPI_set_sliceinfo0x11a4;

    /* fragment 1556: Arithmetic */
    v1 = v0 + a0;

    /* fragment 1557: Branch */
    a2 = *(uint8_t *)((char *)(v1) + 8);
    goto VPI_set_sliceinfo0x11a4;

    /* fragment 1558: Arithmetic */
    v1 = v0 + a0;

    /* fragment 1559: Branch */
    a2 = *(uint8_t *)((char *)(v1) + 8);
    goto VPI_set_sliceinfo0x11a4;

    /* fragment 1560: Arithmetic */
    v1 = v0 + a0;

    /* fragment 1561: Branch */
    a2 = *(uint8_t *)((char *)(v1) + 8);
    goto VPI_set_sliceinfo0x11a4;

    /* fragment 1562: Arithmetic */
    v1 = v0 + a0;

    /* fragment 1563: Branch */
    a2 = *(uint8_t *)((char *)(v1) + 8);
    goto VPI_set_sliceinfo0x11a4;

    /* fragment 1564: Arithmetic */
    v1 = v0 + a0;

    /* fragment 1565: Branch */
    a2 = *(uint8_t *)((char *)(v1) + 8);
    goto VPI_set_sliceinfo0x11a4;

VPI_set_sliceinfo0x3c98:
    /* fragment 1566: Arithmetic */
    a0 = 7;
    v1 = v0 + a0;

    /* fragment 1567: Branch */
    a2 = *(uint8_t *)((char *)(v1) + 8);
    goto VPI_set_sliceinfo0x11a4;

    /* fragment 1568: Branch */
    s8 = *(uint8_t *)((char *)(s0) + 450);
    if (t6 != 0) { goto VPI_set_sliceinfo0x3dd8; }

    /* fragment 1569: Branch */
    goto VPI_set_sliceinfo0x250c;

VPI_set_sliceinfo0x3cb8:
    /* fragment 1570: Arithmetic */
    t2 = s2;

    /* fragment 1571: Branch */
    t4 = 51;
    goto VPI_set_sliceinfo0x18e4;

    /* fragment 1572: Branch */
    t1 = *(uint8_t *)((char *)(s0) + 2913);
    if (s3 != t7) { goto VPI_set_sliceinfo0x1dc4; }

    /* fragment 1573: Arithmetic */
    t8 = 1;

VPI_set_sliceinfo0x3cd0:
    /* fragment 1574: Arithmetic */
    a2 = a0 + ra;

    /* fragment 1575: MemoryAccess */
    *(uint8_t *)((char *)s0 + 3025) = t8;
    a0 = t9 + t3;
    *(uint32_t *)((char *)s0 + 3028) = a2;
    *(uint32_t *)((char *)s0 + 3032) = a0;

    /* fragment 1576: Branch */
    a2 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x1dc4;

VPI_set_sliceinfo0x3cec:
    /* fragment 1577: Arithmetic */
    a1 = (int32_t)v1 >> 1;
    s7 = a0 + v1;
    t4 = a1 + v0;
    ra = s7 * t0;
    t7 = t0 * v1;
    a0 = ra + 16384;
    t6 = t0 * a1;
    v0 = t7 + 16384;
    t3 = t4 * t0;
    t9 = t6 + 8192;

    /* fragment 1578: Branch */
    t3 = t3 + 8192;
    goto VPI_set_sliceinfo0x1ce8;

    /* fragment 1579: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29604);
    s8 = t5 - 3;
    v0 = t5 - 2;
    ra = t5 - 1;
    t6 = t5 + 1;
    t7 = t9 + s8;
    t3 = t9 + ra;
    t1 = t9 + t5;
    t2 = t9 + v0;
    a0 = t9 + t6;
    s5 = s4 + s8;
    t8 = s4 + v0;
    t0 = s4 + ra;
    v1 = s4 + t5;
    a3 = s4 + t6;
    a1 = *(uint8_t *)((char *)t7 + 0);
    s4 = *(uint8_t *)((char *)t7 + 7);
    t9 = *(uint8_t *)((char *)t2 + 0);
    s8 = *(uint8_t *)((char *)t2 + 7);
    t5 = *(uint8_t *)((char *)t3 + 0);
    t4 = *(uint8_t *)((char *)t3 + 7);
    t6 = *(uint8_t *)((char *)t1 + 0);
    t7 = *(uint8_t *)((char *)t1 + 7);
    s6 = *(uint8_t *)((char *)s5 + 0);
    s7 = *(uint8_t *)((char *)t8 + 0);
    v0 = *(uint8_t *)((char *)t0 + 0);
    ra = *(uint8_t *)((char *)v1 + 0);
    t2 = *(uint8_t *)((char *)a3 + 0);
    t3 = *(uint8_t *)((char *)a0 + 0);
    a2 = *(uint8_t *)((char *)a0 + 7);

    /* fragment 1580: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1206) = s6;
    *(uint8_t *)((char *)s0 + 1211) = a1;
    *(uint8_t *)((char *)s0 + 1216) = s4;
    *(uint8_t *)((char *)s0 + 1207) = s7;
    *(uint8_t *)((char *)s0 + 1212) = t9;
    *(uint8_t *)((char *)s0 + 1217) = s8;
    *(uint8_t *)((char *)s0 + 1208) = v0;
    *(uint8_t *)((char *)s0 + 1213) = t5;
    *(uint8_t *)((char *)s0 + 1218) = t4;
    *(uint8_t *)((char *)s0 + 1209) = ra;
    *(uint8_t *)((char *)s0 + 1214) = t6;
    *(uint8_t *)((char *)s0 + 1219) = t7;
    *(uint8_t *)((char *)s0 + 1210) = t2;
    *(uint8_t *)((char *)s0 + 1215) = t3;
    *(uint8_t *)((char *)s0 + 1220) = a2;

    /* fragment 1581: Branch */
    t1 = *(uint32_t *)((char *)(s1) + 4);
    goto VPI_set_sliceinfo0x15c0;

VPI_set_sliceinfo0x3dd8:
    /* fragment 1582: MemoryAccess */
    *(uint8_t *)((char *)s0 + 451) = v0;

    /* fragment 1583: Branch */
    t3 = v0;
    goto VPI_set_sliceinfo0x250c;

    /* fragment 1584: Unknown */
    /* unmatched fragment 1584 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ac4a4:	55c0f6bb 	bnezl	t6,1a9f94 <VPI_set_sliceinfo+0x18d4> */

    /* fragment 1585: MemoryAccess */
    ra = *(uint8_t *)((char *)a1 + 46);
    *(uint8_t *)((char *)s0 + 453) = 0;

    /* fragment 1586: Branch */
    a1 = *(uint32_t *)((char *)(s1) + 8);
    goto VPI_set_sliceinfo0x18d0;

VPI_set_sliceinfo0x3df8:
    /* fragment 1587: Branch */
    t4 = *(uint8_t *)((char *)(s0) + 452);
    if (a3 == 0) { goto VPI_set_sliceinfo0x145c; }

    /* fragment 1588: Branch */
    *(uint8_t *)((char *)s0 + 453) = t0;
    goto VPI_set_sliceinfo0x145c;

    /* fragment 1589: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 52);
    *(uint32_t *)((char *)s0 + 2940) = a1;
    *(uint32_t *)((char *)s0 + 2944) = a0;
    *(uint32_t *)((char *)s0 + 2916) = s6;
    *(uint32_t *)((char *)s0 + 2920) = a2;
    *(uint32_t *)((char *)s0 + 2932) = s3;
    *(uint32_t *)((char *)s0 + 2936) = t3;
    a0 = a2;

    /* fragment 1590: Branch */
    a1 = s6;
    goto VPI_set_sliceinfo0x2730;

VPI_set_sliceinfo0x3e30:
    /* fragment 1591: Arithmetic */
    t1 = a2 + s8;

    /* fragment 1592: MemoryAccess */
    *(uint32_t *)((char *)s1 + 48) = t0;

    /* fragment 1593: Branch */
    *(uint32_t *)((char *)s1 + 52) = t1;
    goto VPI_set_sliceinfo0x3c24;

    /* fragment 1594: MemoryAccess */
    s4 = *(uint32_t *)((char *)s1 + 52);
    *(uint32_t *)((char *)s0 + 2940) = a1;
    *(uint32_t *)((char *)s0 + 2944) = a0;
    *(uint32_t *)((char *)s0 + 2916) = t8;
    *(uint32_t *)((char *)s0 + 2920) = s4;
    *(uint32_t *)((char *)s0 + 2932) = a3;
    *(uint32_t *)((char *)s0 + 2936) = a2;
    a0 = s4;

    /* fragment 1595: Branch */
    a1 = t8;
    goto VPI_set_sliceinfo0x2408;

VPI_set_sliceinfo0x3e68:
    /* fragment 1596: Arithmetic */
    t4 = t3 + t2;

    /* fragment 1597: MemoryAccess */
    *(uint32_t *)((char *)s1 + 48) = s7;

    /* fragment 1598: Branch */
    *(uint32_t *)((char *)s1 + 52) = t4;
    goto VPI_set_sliceinfo0x3b9c;

VPI_set_sliceinfo0x3e78:
    /* fragment 1599: Arithmetic */
    t7 = t6 - 12;

    /* fragment 1600: Branch */
    t3 = t7 & 255;
    goto VPI_set_sliceinfo0x24ac;

VPI_set_sliceinfo0x3e84:
    /* fragment 1601: Arithmetic */
    s8 = t1 - 13;

    /* fragment 1602: Branch */
    goto VPI_set_sliceinfo0x1630;

get_bu_target_bits:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
