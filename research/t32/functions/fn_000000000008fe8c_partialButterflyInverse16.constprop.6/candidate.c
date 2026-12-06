
void* partialButterflyInverse16_constprop_6(uintptr_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_38 = 0;
    uint32_t local_58 = 0;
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
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_dc = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uintptr_t t1 = 0;
    uintptr_t t2 = 0;
    uintptr_t t3 = 0;
    uintptr_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x179c14;

    /* fragment 1: StackAccess */
    local_c0 = s4;
    s4 = *(uint32_t *)((char *)gp + -26860);
    local_b0 = s0;
    v0 = a2 - 1;
    s0 = 1;
    s0 = s0 << v0;
    v0 = *(uint16_t *)((char *)s4 + 128);
    local_10 = gp;
    local_cc = s7;
    local_8c = v0;
    v0 = *(uint16_t *)((char *)s4 + 384);
    local_b8 = s2;
    local_b4 = s1;
    local_90 = v0;
    v0 = *(uint16_t *)((char *)s4 + 0);
    local_d4 = ra;
    local_d0 = s8;
    local_94 = v0;
    v0 = *(uint16_t *)((char *)s4 + 256);
    local_c8 = s6;
    local_c4 = s5;
    local_98 = v0;
    v0 = *(uint16_t *)((char *)s4 + 130);
    local_bc = s3;
    local_dc = a1;
    local_9c = v0;
    v0 = *(uint16_t *)((char *)s4 + 386);
    s1 = a2;
    s7 = a0;
    local_a0 = v0;

    /* fragment 2: MemoryAccess */
    v0 = *(uint16_t *)((char *)s4 + 2);
    s2 = (uintptr_t)&local_58;
    local_a4 = v0;
    v0 = *(uint16_t *)((char *)s4 + 258);
    local_a8 = v0;
    v0 = a0 + 32;
    local_88 = v0;
    v0 = (uintptr_t)&local_38;
    local_80 = v0;
    v0 = (uintptr_t)&local_68;
    local_ac = v0;
    v0 = (uintptr_t)&local_18;
    local_84 = v0;
    v0 = s4 + 16;
    local_78 = v0;
    v0 = s4 + 8;
    local_7c = v0;
    t2 = *(uint32_t *)((char *)gp + -26860);

partialButterflyInverse16_constprop_60xd0:
    /* fragment 3: StackAccess */
    t3 = local_84;
    s8 = *(uint16_t *)((char *)s7 + 32);
    ra = *(uint16_t *)((char *)s7 + 96);
    t9 = *(uint16_t *)((char *)s7 + 160);
    t8 = *(uint16_t *)((char *)s7 + 224);
    t7 = *(uint16_t *)((char *)s7 + 288);
    t6 = *(uint16_t *)((char *)s7 + 352);
    t5 = *(uint16_t *)((char *)s7 + 416);
    t4 = *(uint16_t *)((char *)s7 + 480);
    s6 = t3;
    t1 = t2;

partialButterflyInverse16_constprop_60xfc:
    /* fragment 4: MemoryAccess */
    a2 = *(uint16_t *)((char *)t1 + 96);
    t0 = *(uint16_t *)((char *)t1 + 32);
    a3 = *(uint16_t *)((char *)t1 + 160);
    a2 = *(uint16_t *)((char *)t1 + 224);
    a1 = *(uint16_t *)((char *)t1 + 288);
    a0 = *(uint16_t *)((char *)t1 + 352);
    v1 = *(uint16_t *)((char *)t1 + 416);
    v0 = *(uint16_t *)((char *)t1 + 480);
    t3 = t3 + 4;
    t1 = t1 + 2;

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ffb4:	711e0000 	madd	t0,s8 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ffb8:	70f90000 	madd	a3,t9 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ffbc:	70d80000 	madd	a2,t8 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ffc0:	70af0000 	madd	a1,t7 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ffc4:	708e0000 	madd	a0,t6 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ffc8:	706d0000 	madd	v1,t5 */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ffcc:	704c0000 	madd	v0,t4 */

    /* fragment 12: Arithmetic */
    /* unmatched fragment 12 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 8ffd0:	00001012 	mflo	v0 */

    /* fragment 13: MemoryAccess */
    *(uint32_t *)((char *)t3 + -4) = v0;
    v0 = local_78;

    /* fragment 14: Branch */
    a1 = s2;
    if (v0 != t1) { goto partialButterflyInverse16_constprop_60xfc; }

    /* fragment 15: MemoryAccess */
    t3 = *(uint16_t *)((char *)s7 + 64);
    t1 = *(uint16_t *)((char *)s7 + 192);
    t0 = *(uint16_t *)((char *)s7 + 320);
    a3 = *(uint16_t *)((char *)s7 + 448);
    a2 = s2;

partialButterflyInverse16_constprop_60x16c:
    /* fragment 16: MemoryAccess */
    v0 = *(uint16_t *)((char *)t2 + 192);
    a0 = *(uint16_t *)((char *)t2 + 64);
    v1 = *(uint16_t *)((char *)t2 + 320);
    v0 = *(uint16_t *)((char *)t2 + 448);
    a2 = a2 + 4;
    t2 = t2 + 2;

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 90014:	708b0000 	madd	a0,t3 */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 90018:	70680000 	madd	v1,t0 */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9001c:	70470000 	madd	v0,a3 */

    /* fragment 20: Arithmetic */
    /* unmatched fragment 20 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 90020:	00001012 	mflo	v0 */

    /* fragment 21: MemoryAccess */
    *(uint32_t *)((char *)a2 + -4) = v0;
    v0 = local_7c;

    /* fragment 22: Branch */
    a0 = local_98;
    if (v0 != t2) { goto partialButterflyInverse16_constprop_60x16c; }

    /* fragment 23: MemoryAccess */
    t7 = *(uint16_t *)((char *)s7 + 256);
    t1 = local_a8;
    t5 = *(uint16_t *)((char *)s7 + 384);
    v1 = *(uint16_t *)((char *)s7 + 128);
    t8 = t7 * t1;
    t1 = local_8c;
    v0 = local_90;
    a2 = *(uint16_t *)((char *)s7 + 0);
    t2 = s2;
    a3 = local_80;
    t3 = local_ac;
    t0 = 0;
    t0 = t0 + 1;
    t4 = t3;
    s5 = a3;
    t4 = t4 + 4;
    t3 = t3 - 4;
    a1 = a1 + 4;
    a3 = a3 + 4;
    t2 = t2 - 4;
    t6 = t7 * a0;
    a0 = local_a0;
    t7 = v1 * t1;
    v0 = t5 * v0;
    a0 = t5 * a0;
    t5 = t7 + v0;
    v0 = local_94;
    t1 = a2 * v0;
    v0 = t1 + t6;
    t1 = local_9c;

    /* fragment 24: Arithmetic */
    t6 = v1 * t1;

    /* fragment 25: StackAccess */
    t1 = local_a4;
    v1 = t5 + v0;
    v0 = v0 - t5;
    local_74 = v0;
    local_68 = v1;

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 900c4:	03000013 	mtlo	t8 */

    /* fragment 27: Arithmetic */
    a0 = t6 + a0;

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 900cc:	70c90000 	madd	a2,t1 */

    /* fragment 29: Arithmetic */
    t5 = a2 - a0;
    a0 = a0 + a2;

    /* fragment 30: MemoryAccess */
    a2 = *(uint32_t *)((char *)t2 + 16);
    local_6c = a0;
    a0 = *(uint32_t *)((char *)a1 + -4);
    v0 = v0 - a2;
    *(uint32_t *)((char *)a3 + 12) = v0;
    v1 = a0 + v1;
    v0 = 4;
    *(uint32_t *)((char *)a3 + -4) = v1;

    /* fragment 31: Branch */
    local_70 = t5;
    if (t0 == v0) { goto partialButterflyInverse16_constprop_60x2b8; }

partialButterflyInverse16_constprop_60x278:
    /* fragment 32: MemoryAccess */
    v0 = *(uint32_t *)((char *)t3 + 12);
    a2 = *(uint32_t *)((char *)t2 + 12);
    v1 = *(uint32_t *)((char *)t4 + 0);
    a0 = *(uint32_t *)((char *)a1 + 0);
    v0 = v0 - a2;
    *(uint32_t *)((char *)a3 + 16) = v0;
    v1 = a0 + v1;
    t0 = t0 + 1;
    v0 = 4;
    *(uint32_t *)((char *)a3 + 0) = v1;
    t4 = t4 + 4;
    t3 = t3 - 4;
    a1 = a1 + 4;
    a3 = a3 + 4;

    /* fragment 33: Branch */
    t2 = t2 - 4;
    if (t0 != v0) { goto partialButterflyInverse16_constprop_60x278; }

partialButterflyInverse16_constprop_60x2b8:
    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

partialButterflyInverse16_constprop_60x2c4:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)((int32_t)((*(uint32_t *)((char *)(s8) + 0)) + (*(uint32_t *)((char *)(s3) + 0)) + s0) >> s1, -32768, 32767); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_10;
    *(uint16_t *)((char *)s4 + 0) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)((int32_t)((*(uint32_t *)((char *)(s5) + 28)) - (*(uint32_t *)((char *)(s6) + 28)) + s0) >> s1, -32768, 32767); /* jalr target resolved by relocation */

    /* fragment 37: Arithmetic */
    s8 = s8 + 4;

    /* fragment 38: StackAccess */
    gp = local_10;
    *(uint16_t *)((char *)s4 + 16) = v0;
    s3 = s3 + 4;
    s4 = s4 + 2;
    s5 = s5 - 4;

    /* fragment 39: Branch */
    s6 = s6 - 4;
    if (s2 != s8) { goto partialButterflyInverse16_constprop_60x2c4; }

    /* fragment 40: StackAccess */
    v0 = local_dc;
    s7 = s7 + 2;
    v0 = v0 + 32;
    local_dc = v0;
    v0 = local_88;

    /* fragment 41: Branch */
    t2 = *(uint32_t *)((char *)(gp) + -26860);
    if (s7 != v0) { goto partialButterflyInverse16_constprop_60xd0; }

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

    return (void*)v0;
}
