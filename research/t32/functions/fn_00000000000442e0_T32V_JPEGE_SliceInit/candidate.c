
int64_t T32V_JPEGE_SliceInit(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1835008;
    gp = gp + 22464;
    gp = gp + t9;
    s0 = *(uint32_t *)((char *)(a0) + 0);
    local_10 = gp;
    s1 = a0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 176); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    v0 = s0;
    v1 = *(uint32_t *)((char *)gp + -29568);
    t0 = v1 + 128;

T32V_JPEGE_SliceInit0x4c:
    /* fragment 2: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 4433c:	a8470003 	swl	a3,3(v0) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44340:	b8470000 	swr	a3,0(v0) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44344:	a8460007 	swl	a2,7(v0) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44348:	b8460004 	swr	a2,4(v0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 4434c:	a845000b 	swl	a1,11(v0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44350:	b8450008 	swr	a1,8(v0) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44354:	a844000f 	swl	a0,15(v0) */

    /* fragment 10: Arithmetic */
    v1 = v1 + 16;

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 4435c:	b844000c 	swr	a0,12(v0) */

    /* fragment 12: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto T32V_JPEGE_SliceInit0x4c; }

    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 52);
    t0 = *(uint32_t *)((char *)s1 + 56);
    t2 = *(uint8_t *)((char *)s1 + 84);
    a1 = *(uint8_t *)((char *)s1 + 100);
    a3 = t0 * v0;
    a2 = t2 << 16;
    a1 = a1 << 12;
    a0 = 33554432;
    v1 = *(uint8_t *)((char *)s1 + 102);
    v0 = *(uint8_t *)((char *)s1 + 101);
    a2 = a1 | a2;
    a0 = a0 + 1904;
    a1 = a2 | a0;
    a0 = t2 << 26;
    t1 = *(uint32_t *)((char *)s1 + 80);
    a0 = a1 | a0;
    a1 = 98;
    t2 = *(uint32_t *)((char *)s0 + 128);
    a2 = *(uint32_t *)((char *)s1 + 76);
    v0 = a1 - v0;
    v1 = v1 << 29;
    v1 = a0 | v1;
    a1 = *(uint32_t *)((char *)s1 + 32);
    v0 = v0 << 18;
    v0 = v1 | v0;
    v1 = t1 << 16;
    v0 = v0 | t2;
    a0 = a3 - 1;
    v1 = v1 | a2;
    *(uint32_t *)((char *)s0 + 128) = v0;

    /* fragment 14: MemoryAccess */
    *(uint32_t *)((char *)s0 + 132) = a0;
    *(uint32_t *)((char *)s0 + 136) = v1;

    /* fragment 15: Branch */
    v0 = t0 << 4;
    if (a1 < 0) { goto T32V_JPEGE_SliceInit0x1f0; }

    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)s0 + 140) = v0;
    a0 = *(uint32_t *)((char *)s1 + 36);
    v1 = *(uint32_t *)((char *)s1 + 12);
    v0 = a3 << 8;

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44400:	44820000 	mtc1	v0,$f0 */

    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)s0 + 144) = a1;

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44408:	468000a1 	cvt.d.w	$f2,$f0 */

    /* fragment 20: MemoryAccess */
    *(uint32_t *)((char *)s0 + 148) = a0;
    *(uint32_t *)((char *)s0 + 152) = v1;

    /* fragment 21: Branch */
    int _bc_v0_21 = v0 < 0;
    v0 = *(uint32_t *)((char *)(gp) + -32704);
    if (_bc_v0_21) { goto T32V_JPEGE_SliceInit0x224; }

T32V_JPEGE_SliceInit0x13c:
    /* fragment 22: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);

T32V_JPEGE_SliceInit0x140:
    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44420:	d4447e50 	ldc1	$f4,32336(v0) */

    /* fragment 24: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44428:	d440b078 	ldc1	$f0,-20360(v0) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 4442c:	46201002 	mul.d	$f0,$f2,$f0 */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44430:	4620203e 	c.le.d	$f4,$f0 */

    /* fragment 28: Branch */
    /* unmatched fragment 28 (Branch): branch missing lhs register */
    /* asm: 44434:	45010012 	bc1t	44480 <T32V_JPEGE_SliceInit+0x1a0> */
    /* asm: 44438:	3c038000 	lui	v1,0x8000 */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 4443c:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44440:	44020000 	mfc1	v0,$f0 */

    /* fragment 31: MemoryAccess */
    *(uint32_t *)((char *)s0 + 156) = v0;
    v0 = *(uint8_t *)((char *)s1 + 92);

    /* fragment 32: Branch */
    int _bc_v0_32 = v0 != 0;
    v0 = 1;
    if (_bc_v0_32) { goto T32V_JPEGE_SliceInit0x1c0; }

T32V_JPEGE_SliceInit0x174:
    /* fragment 33: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 88);
    v0 = *(uint32_t *)((char *)s1 + 104);
    ra = local_24;
    *(uint32_t *)((char *)s0 + 160) = 0;
    s1 = local_20;
    *(uint32_t *)((char *)s0 + 164) = 0;
    *(uint32_t *)((char *)s0 + 168) = v1;
    *(uint32_t *)((char *)s0 + 172) = v0;
    s0 = local_1c;

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

T32V_JPEGE_SliceInit0x1a0:
    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44480:	46240001 	sub.d	$f0,$f0,$f4 */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44484:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44488:	44020000 	mfc1	v0,$f0 */

    /* fragment 38: Arithmetic */
    v0 = v0 | v1;

    /* fragment 39: MemoryAccess */
    *(uint32_t *)((char *)s0 + 156) = v0;
    v0 = *(uint8_t *)((char *)s1 + 92);

    /* fragment 40: Branch */
    int _bc_v0_40 = v0 == 0;
    v0 = 1;
    if (_bc_v0_40) { goto T32V_JPEGE_SliceInit0x174; }

T32V_JPEGE_SliceInit0x1c0:
    /* fragment 41: MemoryAccess */
    *(uint32_t *)((char *)s0 + 160) = v0;
    v0 = 16;
    *(uint32_t *)((char *)s0 + 164) = v0;
    v1 = *(uint32_t *)((char *)s1 + 88);
    v0 = *(uint32_t *)((char *)s1 + 104);
    ra = local_24;
    *(uint32_t *)((char *)s0 + 168) = v1;
    s1 = local_20;
    *(uint32_t *)((char *)s0 + 172) = v0;
    s0 = local_1c;

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

T32V_JPEGE_SliceInit0x1f0:
    /* fragment 43: Arithmetic */
    v0 = 4096;

    /* fragment 44: MemoryAccess */
    *(uint32_t *)((char *)s0 + 140) = v0;
    a0 = *(uint32_t *)((char *)s1 + 36);
    v1 = *(uint32_t *)((char *)s1 + 12);
    v0 = a3 << 8;

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 444e4:	44820000 	mtc1	v0,$f0 */

    /* fragment 46: MemoryAccess */
    *(uint32_t *)((char *)s0 + 144) = a1;

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 444ec:	468000a1 	cvt.d.w	$f2,$f0 */

    /* fragment 48: MemoryAccess */
    *(uint32_t *)((char *)s0 + 148) = a0;
    *(uint32_t *)((char *)s0 + 152) = v1;

    /* fragment 49: Branch */
    int _bc_v0_49 = v0 >= 0;
    v0 = *(uint32_t *)((char *)(gp) + -32720);
    if (_bc_v0_49) { goto T32V_JPEGE_SliceInit0x140; }

    /* fragment 50: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

T32V_JPEGE_SliceInit0x224:
    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 44504:	d440b070 	ldc1	$f0,-20368(v0) */

    /* fragment 52: Branch */
    goto T32V_JPEGE_SliceInit0x13c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
