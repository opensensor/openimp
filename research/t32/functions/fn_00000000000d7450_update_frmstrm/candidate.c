
int64_t update_frmstrm(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_70 = 0;
    uint32_t local_f0 = 0;
    uint32_t local_130 = 0;
    uint32_t local_134 = 0;
    uint32_t local_138 = 0;
    uint32_t local_13c = 0;
    uint32_t local_140 = 0;
    uint32_t local_144 = 0;
    uint32_t local_148 = 0;
    uint32_t local_14c = 0;
    uint32_t local_150 = 0;
    uint32_t local_154 = 0;
    uint32_t local_158 = 0;
    uint32_t local_15c = 0;
    uint32_t local_160 = 0;
    uint32_t local_164 = 0;
    uint32_t local_168 = 0;
    uint32_t local_170 = 0;
    uint32_t local_174 = 0;
    uint32_t local_178 = 0;
    uint32_t local_17c = 0;
    uint32_t local_180 = 0;
    uint32_t local_184 = 0;
    uint32_t local_188 = 0;
    uint32_t local_18c = 0;
    uint32_t local_190 = 0;
    uint32_t local_194 = 0;
    uint32_t local_198 = 0;
    uint32_t local_19c = 0;
    uint32_t local_1a0 = 0;
    uint32_t local_1a4 = 0;
    uint32_t local_1a8 = 0;
    uint32_t local_1ac = 0;
    uint32_t local_1b0 = 0;
    uint32_t local_1b4 = 0;
    uint32_t local_1b8 = 0;
    uint32_t local_1bc = 0;
    uint32_t local_1c0 = 0;
    uint32_t local_1c4 = 0;
    uint32_t local_1c8 = 0;
    uint32_t local_1cc = 0;
    uint32_t local_1d0 = 0;
    uint32_t local_1d4 = 0;
    uint32_t local_1d8 = 0;
    uint32_t local_1dc = 0;
    uint32_t local_200 = 0;
    uintptr_t a1 = 0;
    uintptr_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uintptr_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x132650;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);
    a2 = *(uint32_t *)((char *)gp + -32716);
    a3 = *(uint32_t *)((char *)a0 + 0);
    t9 = *(uint32_t *)((char *)gp + -27552);
    v0 = v0 + 30032;
    local_1b8 = s0;
    s0 = (uintptr_t)&local_f0;
    local_1dc = ra;
    a2 = a2 + 13760;
    local_68 = gp;
    local_200 = a0;
    a1 = 64;
    local_1d8 = s8;
    local_1d4 = s7;
    local_1d0 = s6;
    local_1cc = s5;
    local_1c8 = s4;
    local_1c4 = s3;
    local_1c0 = s2;
    local_1bc = s1;

    /* fragment 2: CallSetup */
    local_10 = v0;
    local_170 = 0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s0, a1, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, s0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sched_get_priority_max)(2); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_68;
    local_168 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_self)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_setschedparam)(v0, 2, &local_168); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    v0 = local_200;
    v1 = *(uint32_t *)((char *)v0 + 8);
    v0 = 1;

    /* fragment 8: Branch */
    gp = local_68;
    if (v1 == v0) { goto update_frmstrm0x12c; }

    /* fragment 9: Arithmetic */
    a0 = 2;

    /* fragment 10: Branch */
    v0 = 0;
    if (v1 == a0) { goto update_frmstrm0x13f0; }

update_frmstrm0xec:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: d7564:	d7ba01f8 	ldc1	$f26,504(sp) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: d7568:	d7b801f0 	ldc1	$f24,496(sp) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: d756c:	d7b601e8 	ldc1	$f22,488(sp) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: d7570:	d7b401e0 	ldc1	$f20,480(sp) */

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

update_frmstrm0x12c:
    /* fragment 17: CallSetup */
    v0 = local_200;
    v0 = *(uint32_t *)((char *)v0 + 3528);
    local_198 = v0;
    v0 = *(uint32_t *)((char *)gp + -31512);

update_frmstrm0x13c:
    /* fragment 18: CallSetup */
    local_194 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__sigsetjmp)(&local_70, 0); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_68;
    if (v0 != 0) { goto update_frmstrm0x1ad8; }

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_register_cancel)(&local_70); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    v0 = 0;

    /* fragment 22: Branch */
    gp = local_68;
    if (v0 < 0) { goto update_frmstrm0x63c; }

    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);
    v1 = *(uint32_t *)((char *)gp + -32704);
    a0 = *(uint32_t *)((char *)gp + -32716);
    a1 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: d75d0:	d45a77b0 	ldc1	$f26,30640(v0) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: d75d4:	d4785c10 	ldc1	$f24,23568(v1) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: d75d8:	d49677b8 	ldc1	$f22,30648(a0) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: d75dc:	d4b477c0 	ldc1	$f20,30656(a1) */

    /* fragment 28: StackAccess */
    local_1a4 = v0;
    local_1a8 = v1;
    local_1ac = a0;
    local_1b0 = a1;

update_frmstrm0x1a0:
    /* fragment 29: StackAccess */
    v0 = local_200;
    v0 = *(uint8_t *)((char *)v0 + 192);

    /* fragment 30: Branch */
    int _bc_v0_30 = v0 == 0;
    v0 = local_200;
    if (_bc_v0_30) { goto update_frmstrm0x650; }

    /* fragment 31: Arithmetic */
    v1 = 1;

    /* fragment 32: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 33: Branch */
    int _bc_v0_33 = v0 == v1;
    v1 = 2;
    if (_bc_v0_33) { goto update_frmstrm0xc14; }

    /* fragment 34: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31880);
    if (v0 != v1) { goto update_frmstrm0x18c0; }

    /* fragment 35: CallSetup */
    local_18 = (uintptr_t)&local_134;
    local_14 = (uintptr_t)&local_138;
    local_10 = (uintptr_t)&local_140;
    local_148 = 0;
    local_144 = 0;
    local_140 = 0;
    local_13c = 0;
    local_138 = 0;
    local_134 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_get_bitstream)(*(uint32_t *)((char *)(local_200) + 1504), &local_13c, &local_148, &local_144); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    gp = local_68;
    if (v0 < 0) { goto update_frmstrm0x19e0; }

    /* fragment 37: CallSetup */
    s0 = local_144;
    s2 = local_200 + 384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_68;
    *(uint32_t *)((char *)s0 + 428) = v1;
    *(uint32_t *)((char *)s0 + 424) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 39: StackAccess */
    v1 = local_144;
    v0 = local_200;
    a3 = local_200;
    a1 = *(uint32_t *)((char *)v1 + 424);
    a0 = *(uint32_t *)((char *)v1 + 428);
    v0 = *(uint32_t *)((char *)v0 + 272);
    a2 = *(uint32_t *)((char *)v1 + 400);
    t0 = local_140;
    v1 = *(uint32_t *)((char *)v1 + 404);
    a3 = *(uint32_t *)((char *)a3 + 276);
    t2 = *(uint32_t *)((char *)t0 + 308);
    t1 = v0 + 1;
    a2 = a1 - a2;
    v1 = a0 - v1;
    a0 = local_200;
    v0 = t1 < v0;
    a1 = a1 < a2;
    v0 = v0 + a3;
    v1 = v1 - a1;
    gp = local_68;
    *(uint32_t *)((char *)a0 + 272) = t1;
    *(uint32_t *)((char *)a0 + 276) = v0;
    *(uint32_t *)((char *)a0 + 5568) = t2;
    *(uint32_t *)((char *)a0 + 5560) = a2;
    *(uint32_t *)((char *)a0 + 5564) = v1;
    v0 = *(uint8_t *)((char *)t0 + 312);

    /* fragment 40: Branch */
    int _bc_v0_40 = v0 == 0;
    v0 = local_200;
    if (_bc_v0_40) { goto update_frmstrm0x328; }

    /* fragment 41: CallSetup */
    s0 = *(uint32_t *)((char *)(t0) + 316);
    *(uint32_t *)((char *)local_200 + 5584) = (s0 + (*(uint32_t *)((char *)(a0) + 5584)));
    *(uint32_t *)((char *)local_200 + 5576) = ((*(uint32_t *)((char *)(a0) + 5576)) + 1);
    *(uint32_t *)((char *)local_200 + 5580) = (((*(uint32_t *)((char *)(a0) + 5576)) + 1) < (*(uint32_t *)((char *)(a0) + 5576)) + (*(uint32_t *)((char *)(a0) + 5580)));
    *(uint32_t *)((char *)local_200 + 5588) = (((s0 + (*(uint32_t *)((char *)(a0) + 5584))) < s0) + (*(uint32_t *)((char *)(a0) + 5588)));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__udivdi3)(s0 + (*(uint32_t *)((char *)(a0) + 5584)), ((s0 + (*(uint32_t *)((char *)(a0) + 5584))) < s0) + (*(uint32_t *)((char *)(a0) + 5588)), (*(uint32_t *)((char *)(a0) + 5576)) + 1, ((*(uint32_t *)((char *)(a0) + 5576)) + 1) < (*(uint32_t *)((char *)(a0) + 5576)) + (*(uint32_t *)((char *)(a0) + 5580))); /* jalr target resolved by relocation */

    /* fragment 42: StackAccess */
    v1 = local_200;
    a0 = local_200;
    gp = local_68;
    v1 = *(uint32_t *)((char *)v1 + 5596);
    *(uint32_t *)((char *)a0 + 5592) = v0;
    v0 = v1 < s0;
    v1 = a0;
    *(uint32_t *)((char *)v1 + 5596) = s0;
    v0 = local_200;

update_frmstrm0x328:
    /* fragment 43: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 496);

    /* fragment 44: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto update_frmstrm0x674; }

update_frmstrm0x334:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 47: StackAccess */
    a0 = local_148;
    v0 = a0 < 11;

    /* fragment 48: Branch */
    gp = local_68;
    if (v0 == 0) { goto update_frmstrm0x1938; }

    /* fragment 49: StackAccess */
    t4 = local_140;
    s5 = *(uint32_t *)((char *)t4 + 288);
    s3 = s5 - 16;

    /* fragment 50: Branch */
    v1 = local_200;
    if (s3 == 0) { goto update_frmstrm0x1b1c; }

    /* fragment 51: Arithmetic */
    v0 = t4;
    a1 = t4 + 560;
    v1 = v1 + 2072;

update_frmstrm0x384:
    /* fragment 52: MemoryAccess */
    t2 = *(uint32_t *)((char *)v0 + 0);
    t0 = *(uint32_t *)((char *)v0 + 4);
    a3 = *(uint32_t *)((char *)v0 + 8);
    a2 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t2;
    *(uint32_t *)((char *)v1 + 4) = t0;
    *(uint32_t *)((char *)v1 + 8) = a3;
    *(uint32_t *)((char *)v1 + 12) = a2;

    /* fragment 53: Branch */
    v1 = v1 + 16;
    if (v0 != a1) { goto update_frmstrm0x384; }

    /* fragment 54: MemoryAccess */
    v1 = *(uint32_t *)((char *)t4 + 8);
    v0 = *(uint32_t *)((char *)t4 + 144);
    *(uint32_t *)((char *)s5 + 8) = a0;
    *(uint32_t *)((char *)s5 + -4) = v1;

    /* fragment 55: Branch */
    *(uint32_t *)((char *)s5 + 336) = v0;
    if (a0 == 0) { goto update_frmstrm0x76c; }

    /* fragment 56: Branch */
    v0 = local_13c;
    if (a0 <= 0) { goto update_frmstrm0x1930; }

    /* fragment 57: ConstantLoad */
    a2 = 0x10000001;

    /* fragment 58: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 8);
    a0 = *(uint32_t *)((char *)v0 + 4);
    v1 = *(uint32_t *)((char *)v0 + 12);
    *(uint32_t *)((char *)s5 + 20) = a1;

    /* fragment 59: Branch */
    *(uint32_t *)((char *)s5 + 24) = a0;
    if (v1 == t0) { goto update_frmstrm0x8b0; }

    /* fragment 60: Arithmetic */
    t2 = a2 + 2;

    /* fragment 61: Branch */
    a2 = a2 + 16;
    if (v1 == t2) { goto update_frmstrm0x9d0; }

    /* fragment 62: Branch */
    t3 = -1;
    if (v1 == a2) { goto update_frmstrm0xaf4; }

    /* fragment 63: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    a1 = s5 + 40;
    s1 = 0;
    *(uint32_t *)((char *)a1 + 4) = v0;
    v0 = *(uint32_t *)((char *)t4 + 24);
    s4 = 0;
    s7 = t2;
    s6 = a2;
    s8 = s1 << 4;
    s0 = a1;

    /* fragment 64: Branch */
    v1 = *(uint32_t *)((char *)(t4) + 28);
    if (v0 == t3) { goto update_frmstrm0x4b0; }

update_frmstrm0x434:
    /* fragment 65: MemoryAccess */
    *(uint32_t *)((char *)s0 + -4) = v1;
    v1 = local_148;
    *(uint32_t *)((char *)s0 + -8) = v0;
    v0 = v1 - 1;

    /* fragment 66: Branch */
    int _bc_v0_66 = v0 == s1;
    v0 = local_13c;
    if (_bc_v0_66) { goto update_frmstrm0x4fc; }

update_frmstrm0x44c:
    /* fragment 67: Arithmetic */
    s1 = s1 + 1;
    v1 = s1 < v1;

    /* fragment 68: Branch */
    *(uint8_t *)((char *)s0 + 0) = 0;
    if (v1 == 0) { goto update_frmstrm0x528; }

update_frmstrm0x45c:
    /* fragment 69: StackAccess */
    v0 = local_13c;
    s8 = s8 + 16;
    v0 = v0 + s8;
    t4 = *(uint32_t *)((char *)v0 + 8);
    a0 = *(uint32_t *)((char *)v0 + 4);
    v1 = *(uint32_t *)((char *)v0 + 12);
    *(uint32_t *)((char *)s0 + 12) = t4;

    /* fragment 70: Branch */
    *(uint32_t *)((char *)s0 + 16) = a0;
    if (v1 == t0) { goto update_frmstrm0x8b0; }

    /* fragment 71: Branch */
    if (v1 == s7) { goto update_frmstrm0x9d0; }

    /* fragment 72: Branch */
    a1 = a1 + 32;
    if (v1 == s6) { goto update_frmstrm0xaf4; }

    /* fragment 73: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    t4 = local_140;
    s8 = s1 << 4;
    *(uint32_t *)((char *)a1 + 4) = v0;
    v0 = *(uint32_t *)((char *)t4 + 24);
    s0 = a1;

    /* fragment 74: Branch */
    v1 = *(uint32_t *)((char *)(t4) + 28);
    if (v0 != t3) { goto update_frmstrm0x434; }

update_frmstrm0x4b0:
    /* fragment 75: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30436);
    if (v1 != t3) { goto update_frmstrm0x434; }

    /* fragment 76: CallSetup */
    local_180 = t0;
    local_17c = t3;
    local_178 = t4;
    local_174 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)system_gettime)(4, a1); /* jalr target resolved by relocation */

    /* fragment 77: StackAccess */
    t4 = local_178;
    gp = local_68;
    a1 = local_174;
    *(uint32_t *)((char *)t4 + 28) = v1;
    v1 = local_148;
    *(uint32_t *)((char *)t4 + 24) = v0;
    t3 = local_17c;
    v0 = v1 - 1;

    /* fragment 78: Branch */
    t0 = local_180;
    if (v0 != s1) { goto update_frmstrm0x44c; }

    /* fragment 79: StackAccess */
    v0 = local_13c;

update_frmstrm0x4fc:
    /* fragment 80: MemoryAccess */
    a3 = *(uint32_t *)((char *)s5 + 0);
    s1 = s1 + 1;
    v0 = v0 + s8;
    a0 = *(uint32_t *)((char *)v0 + 8);
    t4 = *(uint32_t *)((char *)v0 + 4);
    v0 = 1;
    *(uint8_t *)((char *)s0 + 0) = v0;
    v1 = s1 < v1;
    v0 = a0 - a3;

    /* fragment 81: Branch */
    s4 = v0 + t4;
    if (v1 != 0) { goto update_frmstrm0x45c; }

update_frmstrm0x528:
    /* fragment 82: StackAccess */
    v0 = local_200;
    v1 = *(uint32_t *)((char *)v0 + 5636);
    v0 = 1;

    /* fragment 83: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v1 != v0) { goto update_frmstrm0x1238; }

    /* fragment 84: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 8);
    v1 = 19;
    v0 = v0 - 1;
    v0 = v0 << 5;
    v0 = s5 + v0;
    v0 = *(uint32_t *)((char *)v0 + 44);

    /* fragment 85: Branch */
    int _bc_v0_85 = v0 == v1;
    v0 = local_200;
    if (_bc_v0_85) { goto update_frmstrm0x1210; }

    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_release_bitstream)(*(uint32_t *)((char *)(v0) + 1504), local_138, local_134); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 556, s3, -1); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_200 + 336); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    v0 = local_200;
    a0 = local_200;
    gp = local_68;
    v1 = *(uint32_t *)((char *)v0 + 280);
    v0 = *(uint32_t *)((char *)v0 + 288);
    a3 = *(uint32_t *)((char *)a0 + 284);
    a0 = *(uint32_t *)((char *)a0 + 292);
    a2 = v1 + 1;
    a1 = v0 + 1;
    t9 = *(uint32_t *)((char *)gp + -31244);
    v1 = a2 < v1;
    v0 = a1 < v0;
    v0 = v0 + a0;
    v1 = v1 + a3;
    a0 = s2;

update_frmstrm0x5ec:
    /* fragment 91: CallSetup */
    *(uint32_t *)((char *)local_200 + 288) = a1;
    *(uint32_t *)((char *)local_200 + 280) = a2;
    *(uint32_t *)((char *)local_200 + 284) = v1;
    *(uint32_t *)((char *)local_200 + 292) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 92: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_68;

update_frmstrm0x61c:
    /* fragment 94: CallSetup */
    v0 = 0;

update_frmstrm0x620:
    /* fragment 95: CallSetup */
    local_170 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_testcancel)(a0); /* jalr target resolved by relocation */

    /* fragment 96: StackAccess */
    v1 = local_170;
    v0 = -1;

    /* fragment 97: Branch */
    gp = local_68;
    if (v1 != v0) { goto update_frmstrm0x1a0; }

update_frmstrm0x63c:
    /* fragment 98: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30020);

update_frmstrm0x640:
    /* fragment 99: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_unregister_cancel)(&local_70); /* jalr target resolved by relocation */

    /* fragment 100: Branch */
    v0 = local_170;
    goto update_frmstrm0xec;

update_frmstrm0x650:
    /* fragment 101: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(20000); /* jalr target resolved by relocation */

    /* fragment 102: StackAccess */
    v1 = local_170;
    v0 = -1;

    /* fragment 103: Branch */
    gp = local_68;
    if (v1 != v0) { goto update_frmstrm0x1a0; }

    /* fragment 104: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30020);
    goto update_frmstrm0x640;

update_frmstrm0x674:
    /* fragment 105: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 106: StackAccess */
    v1 = local_140;
    a0 = local_200;
    a2 = local_200;
    a3 = *(uint32_t *)((char *)v1 + 416);
    t1 = *(uint32_t *)((char *)v1 + 408);
    t2 = *(uint32_t *)((char *)v1 + 420);
    t3 = *(uint32_t *)((char *)v1 + 412);
    a1 = *(uint32_t *)((char *)a0 + 5564);
    t4 = *(uint32_t *)((char *)a2 + 5568);
    a0 = *(uint32_t *)((char *)a0 + 5560);
    a2 = a3 - t1;
    t0 = local_144;
    t5 = a3 < a2;
    v1 = t2 - t3;
    v1 = v1 - t5;
    local_58 = t4;
    local_54 = v1;
    local_60 = a0;
    local_64 = a1;
    local_50 = a2;
    a0 = *(uint32_t *)((char *)t0 + 424);
    a1 = *(uint32_t *)((char *)t0 + 428);
    v1 = local_200;
    local_44 = t2;
    local_38 = t1;
    local_3c = t3;
    local_40 = a3;
    local_48 = a0;
    local_4c = a1;
    gp = local_68;

    /* fragment 107: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 24);
    a2 = *(uint32_t *)((char *)v1 + 20);
    a0 = *(uint32_t *)((char *)t0 + 400);
    a1 = *(uint32_t *)((char *)t0 + 404);
    v1 = *(uint32_t *)((char *)v1 + 0);
    local_30 = a0;
    local_34 = a1;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_28 = a3;
    a3 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 13800;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_24 = a2;
    v1 = v1 + 29984;
    local_18 = v1;
    v1 = 2718;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = a3 - 368;
    a2 = 2;
    v1 = v1 - 284;
    local_10 = v1;
    a1 = v0;

    /* fragment 108: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 109: Branch */
    gp = local_68;
    goto update_frmstrm0x334;

update_frmstrm0x76c:
    /* fragment 110: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_release_bitstream)(*(uint32_t *)((char *)(local_200) + 1504), local_138, local_134); /* jalr target resolved by relocation */

    /* fragment 111: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 556, s3, -1); /* jalr target resolved by relocation */

    /* fragment 112: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_200 + 336); /* jalr target resolved by relocation */

    /* fragment 113: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 114: StackAccess */
    v0 = local_200;
    a0 = local_200;
    gp = local_68;
    v1 = *(uint32_t *)((char *)v0 + 280);
    t0 = *(uint32_t *)((char *)a0 + 284);
    v0 = *(uint32_t *)((char *)v0 + 288);
    a2 = v1 + 1;
    a0 = *(uint32_t *)((char *)a0 + 292);
    v1 = a2 < v1;
    a1 = v0 + 1;
    v1 = v1 + t0;
    t0 = local_200;
    v0 = a1 < v0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    a3 = 1;
    v0 = v0 + a0;
    *(uint32_t *)((char *)t0 + 284) = v1;
    a0 = s2;
    *(uint32_t *)((char *)t0 + 288) = a1;
    *(uint32_t *)((char *)t0 + 332) = a3;
    *(uint32_t *)((char *)t0 + 5636) = a3;
    *(uint32_t *)((char *)t0 + 280) = a2;

    /* fragment 115: CallSetup */
    *(uint32_t *)((char *)t0 + 292) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 116: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 117: StackAccess */
    gp = local_68;
    a1 = v0;
    v1 = local_200;
    v0 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)s5 + -4);
    v1 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 + 14148;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_24 = a0;
    v0 = v0 + 29984;
    local_18 = v0;
    local_20 = v1;
    v0 = 2747;

update_frmstrm0x870:
    /* fragment 118: CallSetup */
    local_14 = v0;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 119: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 120: Branch */
    gp = local_68;
    goto update_frmstrm0x61c;

update_frmstrm0x8b0:
    /* fragment 121: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_release_bitstream)(*(uint32_t *)((char *)(local_200) + 1504), local_138, local_134); /* jalr target resolved by relocation */

    /* fragment 122: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 556, s3, -1); /* jalr target resolved by relocation */

    /* fragment 123: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_200 + 336); /* jalr target resolved by relocation */

    /* fragment 124: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 125: StackAccess */
    v0 = local_200;
    gp = local_68;
    t3 = 1;
    a1 = *(uint32_t *)((char *)v0 + 312);
    a0 = *(uint32_t *)((char *)v0 + 280);
    v1 = *(uint32_t *)((char *)v0 + 288);
    t4 = *(uint32_t *)((char *)v0 + 292);
    a2 = *(uint32_t *)((char *)v0 + 284);
    v0 = *(uint32_t *)((char *)v0 + 316);
    a3 = a1 + 1;
    a1 = a3 < a1;
    t2 = a0 + 1;
    t0 = v1 + 1;
    v0 = a1 + v0;
    a1 = local_200;
    a0 = t2 < a0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    v1 = t0 < v1;
    a2 = a0 + a2;
    v1 = v1 + t4;
    *(uint32_t *)((char *)a1 + 292) = v1;
    a0 = s2;
    *(uint32_t *)((char *)a1 + 332) = t3;
    *(uint32_t *)((char *)a1 + 5636) = t3;
    *(uint32_t *)((char *)a1 + 280) = t2;
    *(uint32_t *)((char *)a1 + 284) = a2;
    *(uint32_t *)((char *)a1 + 288) = t0;
    *(uint32_t *)((char *)a1 + 312) = a3;

    /* fragment 126: CallSetup */
    *(uint32_t *)((char *)a1 + 316) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 127: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 128: StackAccess */
    gp = local_68;
    a1 = v0;
    v1 = local_200;
    v0 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)s5 + -4);
    v1 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 + 14176;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 + 29984;
    local_18 = v0;
    local_20 = v1;

    /* fragment 129: Branch */
    v0 = 2767;
    goto update_frmstrm0x870;

update_frmstrm0x9d0:
    /* fragment 130: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_release_bitstream)(*(uint32_t *)((char *)(local_200) + 1504), local_138, local_134); /* jalr target resolved by relocation */

    /* fragment 131: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 556, s3, -1); /* jalr target resolved by relocation */

    /* fragment 132: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_200 + 336); /* jalr target resolved by relocation */

    /* fragment 133: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 134: StackAccess */
    v1 = local_200;
    v0 = local_200;
    gp = local_68;
    a1 = *(uint32_t *)((char *)v1 + 288);
    a0 = *(uint32_t *)((char *)v1 + 304);
    v0 = *(uint32_t *)((char *)v0 + 280);
    t4 = *(uint32_t *)((char *)v1 + 284);
    t3 = *(uint32_t *)((char *)v1 + 292);
    v1 = *(uint32_t *)((char *)v1 + 308);
    t1 = local_200;
    t0 = v0 + 1;
    a3 = a1 + 1;
    a2 = a0 + 1;
    a0 = a2 < a0;
    v0 = t0 < v0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    a1 = a3 < a1;
    v1 = a0 + v1;
    t2 = 1;
    a1 = a1 + t3;
    v0 = v0 + t4;
    a0 = s2;
    *(uint32_t *)((char *)t1 + 292) = a1;
    *(uint32_t *)((char *)t1 + 308) = v1;
    *(uint32_t *)((char *)t1 + 332) = t2;
    *(uint32_t *)((char *)t1 + 5636) = t2;
    *(uint32_t *)((char *)t1 + 280) = t0;
    *(uint32_t *)((char *)t1 + 284) = v0;
    *(uint32_t *)((char *)t1 + 288) = a3;

    /* fragment 135: CallSetup */
    *(uint32_t *)((char *)t1 + 304) = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 136: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 137: StackAccess */
    gp = local_68;
    a1 = v0;
    v1 = local_200;
    v0 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)s5 + -4);
    v1 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 + 14204;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 + 29984;
    local_18 = v0;
    local_20 = v1;

    /* fragment 138: Branch */
    v0 = 2782;
    goto update_frmstrm0x870;

update_frmstrm0xaf4:
    /* fragment 139: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_release_bitstream)(*(uint32_t *)((char *)(local_200) + 1504), local_138, local_134); /* jalr target resolved by relocation */

    /* fragment 140: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 556, s3, -1); /* jalr target resolved by relocation */

    /* fragment 141: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_200 + 336); /* jalr target resolved by relocation */

    /* fragment 142: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 143: StackAccess */
    v0 = local_200;
    gp = local_68;
    t3 = 1;
    a1 = *(uint32_t *)((char *)v0 + 320);
    a0 = *(uint32_t *)((char *)v0 + 280);
    v1 = *(uint32_t *)((char *)v0 + 288);
    t4 = *(uint32_t *)((char *)v0 + 292);
    a2 = *(uint32_t *)((char *)v0 + 284);
    v0 = *(uint32_t *)((char *)v0 + 324);
    a3 = a1 + 1;
    a1 = a3 < a1;
    t2 = a0 + 1;
    t0 = v1 + 1;
    v0 = a1 + v0;
    a1 = local_200;
    a0 = t2 < a0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    v1 = t0 < v1;
    a2 = a0 + a2;
    v1 = v1 + t4;
    *(uint32_t *)((char *)a1 + 292) = v1;
    a0 = s2;
    *(uint32_t *)((char *)a1 + 332) = t3;
    *(uint32_t *)((char *)a1 + 5636) = t3;
    *(uint32_t *)((char *)a1 + 280) = t2;
    *(uint32_t *)((char *)a1 + 284) = a2;
    *(uint32_t *)((char *)a1 + 288) = t0;
    *(uint32_t *)((char *)a1 + 320) = a3;

    /* fragment 144: CallSetup */
    *(uint32_t *)((char *)a1 + 324) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 145: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 146: StackAccess */
    gp = local_68;
    a1 = v0;
    v1 = local_200;
    v0 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)s5 + -4);
    v1 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 + 14240;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 + 29984;
    local_18 = v0;
    local_20 = v1;

    /* fragment 147: Branch */
    v0 = 2797;
    goto update_frmstrm0x870;

update_frmstrm0xc14:
    /* fragment 148: CallSetup */
    local_18 = (uintptr_t)&local_150;
    local_14 = (uintptr_t)&local_154;
    local_10 = (uintptr_t)&local_15c;
    local_164 = 0;
    local_160 = 0;
    local_15c = 0;
    local_158 = 0;
    local_154 = 0;
    local_150 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_get_bitstream)(*(uint32_t *)((char *)(local_200) + 3528), &local_158, &local_164, &local_160); /* jalr target resolved by relocation */

    /* fragment 149: Branch */
    gp = local_68;
    if (v0 < 0) { goto update_frmstrm0x1b7c; }

    /* fragment 150: CallSetup */
    s0 = local_160;
    s1 = local_200 + 384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 151: CallSetup */
    gp = local_68;
    *(uint32_t *)((char *)s0 + 500) = v1;
    *(uint32_t *)((char *)s0 + 496) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 152: StackAccess */
    v1 = local_160;
    v0 = local_200;
    t0 = local_200;
    a2 = *(uint32_t *)((char *)v1 + 496);
    a0 = *(uint32_t *)((char *)v1 + 500);
    v0 = *(uint32_t *)((char *)v0 + 272);
    a1 = *(uint32_t *)((char *)v1 + 472);
    a3 = local_15c;
    v1 = *(uint32_t *)((char *)v1 + 476);
    t2 = *(uint32_t *)((char *)t0 + 276);
    t1 = *(uint32_t *)((char *)a3 + 376);
    t0 = v0 + 1;
    a1 = a2 - a1;
    v1 = a0 - v1;
    a0 = local_200;
    v0 = t0 < v0;
    a2 = a2 < a1;
    v0 = v0 + t2;
    v1 = v1 - a2;
    gp = local_68;
    *(uint32_t *)((char *)a0 + 272) = t0;
    *(uint32_t *)((char *)a0 + 276) = v0;
    *(uint32_t *)((char *)a0 + 5568) = t1;
    *(uint32_t *)((char *)a0 + 5560) = a1;
    *(uint32_t *)((char *)a0 + 5564) = v1;
    v0 = *(uint8_t *)((char *)a3 + 380);

    /* fragment 153: Branch */
    int _bc_v0_153 = v0 == 0;
    v0 = local_200;
    if (_bc_v0_153) { goto update_frmstrm0xd74; }

    /* fragment 154: CallSetup */
    s0 = *(uint32_t *)((char *)(a3) + 384);
    *(uint32_t *)((char *)local_200 + 5584) = (s0 + (*(uint32_t *)((char *)(a0) + 5584)));
    *(uint32_t *)((char *)local_200 + 5576) = ((*(uint32_t *)((char *)(a0) + 5576)) + 1);
    *(uint32_t *)((char *)local_200 + 5580) = (((*(uint32_t *)((char *)(a0) + 5576)) + 1) < (*(uint32_t *)((char *)(a0) + 5576)) + (*(uint32_t *)((char *)(a0) + 5580)));
    *(uint32_t *)((char *)local_200 + 5588) = (((s0 + (*(uint32_t *)((char *)(a0) + 5584))) < s0) + (*(uint32_t *)((char *)(a0) + 5588)));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__udivdi3)(s0 + (*(uint32_t *)((char *)(a0) + 5584)), ((s0 + (*(uint32_t *)((char *)(a0) + 5584))) < s0) + (*(uint32_t *)((char *)(a0) + 5588)), (*(uint32_t *)((char *)(a0) + 5576)) + 1, ((*(uint32_t *)((char *)(a0) + 5576)) + 1) < (*(uint32_t *)((char *)(a0) + 5576)) + (*(uint32_t *)((char *)(a0) + 5580))); /* jalr target resolved by relocation */

    /* fragment 155: StackAccess */
    v1 = local_200;
    a0 = local_200;
    gp = local_68;
    v1 = *(uint32_t *)((char *)v1 + 5596);
    *(uint32_t *)((char *)a0 + 5592) = v0;
    v0 = v1 < s0;
    *(uint32_t *)((char *)a0 + 5596) = s0;
    v0 = local_200;

update_frmstrm0xd74:
    /* fragment 156: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 496);

    /* fragment 157: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto update_frmstrm0x1404; }

update_frmstrm0xd80:
    /* fragment 158: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 159: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 160: StackAccess */
    v0 = local_200;
    v0 = *(uint32_t *)((char *)v0 + 592);

    /* fragment 161: Branch */
    gp = local_68;
    if (v0 == 0) { goto update_frmstrm0x1880; }

update_frmstrm0xdb0:
    /* fragment 162: StackAccess */
    v0 = local_200;

update_frmstrm0xdb4:
    /* fragment 163: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 5296);

    /* fragment 164: Branch */
    int _bc_v0_164 = v0 == 0;
    v0 = local_15c;
    if (_bc_v0_164) { goto update_frmstrm0xe48; }

    /* fragment 165: MemoryAccess */
    s2 = *(uint32_t *)((char *)v0 + 252);
    s0 = *(uint32_t *)((char *)s2 + 8);
    t9 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 166: Branch */
    v0 = local_200;
    if (t9 == 0) { goto update_frmstrm0xde8; }

    /* fragment 167: CallSetup */
    /* unmatched fragment 167 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: d8224:	8e050004 	lw	a1,4(s0) */
    /* asm: d8228:	0320f809 	jalr	t9 */
    /* asm: d822c:	8e040000 	lw	a0,0(s0) */

    /* fragment 168: CallSetup */
    gp = local_68;
    v0 = local_200;

update_frmstrm0xde8:
    /* fragment 169: CallSetup */
    *(uint8_t *)((char *)s0 + 0) = 0;
    *(uint8_t *)((char *)s0 + 1) = 0;
    *(uint8_t *)((char *)s0 + 2) = 0;
    *(uint8_t *)((char *)s0 + 3) = 0;
    *(uint8_t *)((char *)s0 + 4) = 0;
    *(uint8_t *)((char *)s0 + 5) = 0;
    *(uint8_t *)((char *)s0 + 6) = 0;
    *(uint8_t *)((char *)s0 + 7) = 0;
    *(uint8_t *)((char *)s0 + 8) = 0;
    *(uint8_t *)((char *)s0 + 9) = 0;
    *(uint8_t *)((char *)s0 + 10) = 0;
    *(uint8_t *)((char *)s0 + 11) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_imp_video_push_queue_tail)(*(uint32_t *)((char *)(v0) + 5352), (*(uint32_t *)((char *)(v0) + 5352)) + 24, s2); /* jalr target resolved by relocation */

    /* fragment 170: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_200 + 5304); /* jalr target resolved by relocation */

    /* fragment 171: StackAccess */
    gp = local_68;

update_frmstrm0xe48:
    /* fragment 172: StackAccess */
    a0 = local_164;
    v0 = a0 < 11;

    /* fragment 173: Branch */
    t4 = local_15c;
    if (v0 == 0) { goto update_frmstrm0x1bb0; }

    /* fragment 174: MemoryAccess */
    s5 = *(uint32_t *)((char *)t4 + 368);
    s2 = s5 - 16;

    /* fragment 175: Branch */
    v1 = local_200;
    if (s2 == 0) { goto update_frmstrm0x1c34; }

    /* fragment 176: Arithmetic */
    v0 = t4;
    a1 = t4 + 624;
    v1 = v1 + 4160;

update_frmstrm0xe74:
    /* fragment 177: MemoryAccess */
    t2 = *(uint32_t *)((char *)v0 + 0);
    t0 = *(uint32_t *)((char *)v0 + 4);
    a3 = *(uint32_t *)((char *)v0 + 8);
    a2 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t2;
    *(uint32_t *)((char *)v1 + 4) = t0;
    *(uint32_t *)((char *)v1 + 8) = a3;
    *(uint32_t *)((char *)v1 + 12) = a2;

    /* fragment 178: Branch */
    v1 = v1 + 16;
    if (v0 != a1) { goto update_frmstrm0xe74; }

    /* fragment 179: MemoryAccess */
    v1 = *(uint32_t *)((char *)t4 + 16);
    v0 = *(uint32_t *)((char *)t4 + 256);
    *(uint32_t *)((char *)s5 + 8) = a0;
    *(uint32_t *)((char *)s5 + -4) = v1;

    /* fragment 180: Branch */
    *(uint32_t *)((char *)s5 + 336) = v0;
    if (a0 <= 0) { goto update_frmstrm0x1b14; }

    /* fragment 181: StackAccess */
    v0 = local_158;
    a2 = 268435456;
    t0 = a2 + 1;
    a1 = *(uint32_t *)((char *)v0 + 16);
    a0 = *(uint32_t *)((char *)v0 + 12);
    v1 = *(uint32_t *)((char *)v0 + 24);
    *(uint32_t *)((char *)s5 + 20) = a1;

    /* fragment 182: Branch */
    *(uint32_t *)((char *)s5 + 24) = a0;
    if (v1 == t0) { goto update_frmstrm0x14fc; }

    /* fragment 183: Arithmetic */
    t2 = a2 + 2;

    /* fragment 184: Branch */
    a2 = a2 + 16;
    if (v1 == t2) { goto update_frmstrm0x1620; }

    /* fragment 185: Branch */
    t3 = -1;
    if (v1 == a2) { goto update_frmstrm0x1740; }

    /* fragment 186: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 4);
    s8 = s5 + 40;
    *(uint32_t *)((char *)s8 + 4) = v0;
    v0 = *(uint32_t *)((char *)t4 + 32);
    s4 = 0;
    a1 = 0;
    s3 = 0;
    s7 = t2;
    s6 = a2;
    s0 = s8;

    /* fragment 187: Branch */
    v1 = *(uint32_t *)((char *)(t4) + 36);
    if (v0 == t3) { goto update_frmstrm0xf98; }

update_frmstrm0xf20:
    /* fragment 188: MemoryAccess */
    *(uint32_t *)((char *)s0 + -8) = v0;
    v0 = local_164;
    *(uint32_t *)((char *)s0 + -4) = v1;
    v1 = v0 - 1;

    /* fragment 189: Branch */
    int _bc_v1_189 = v1 == s3;
    v1 = local_158;
    if (_bc_v1_189) { goto update_frmstrm0xfe4; }

update_frmstrm0xf38:
    /* fragment 190: Arithmetic */
    s3 = s3 + 1;
    v0 = s3 < v0;

    /* fragment 191: Branch */
    *(uint8_t *)((char *)s0 + 0) = 0;
    if (v0 == 0) { goto update_frmstrm0x1010; }

update_frmstrm0xf48:
    /* fragment 192: StackAccess */
    v0 = local_158;
    a1 = a1 + 32;
    v0 = v0 + a1;
    t4 = *(uint32_t *)((char *)v0 + 16);
    a0 = *(uint32_t *)((char *)v0 + 12);
    v1 = *(uint32_t *)((char *)v0 + 24);
    *(uint32_t *)((char *)s0 + 12) = t4;

    /* fragment 193: Branch */
    *(uint32_t *)((char *)s0 + 16) = a0;
    if (v1 == t0) { goto update_frmstrm0x14fc; }

    /* fragment 194: Branch */
    if (v1 == s7) { goto update_frmstrm0x1620; }

    /* fragment 195: Branch */
    s8 = s8 + 32;
    if (v1 == s6) { goto update_frmstrm0x1740; }

    /* fragment 196: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 4);
    t4 = local_15c;
    s0 = s8;
    *(uint32_t *)((char *)s8 + 4) = v0;
    v0 = *(uint32_t *)((char *)t4 + 32);

    /* fragment 197: Branch */
    v1 = *(uint32_t *)((char *)(t4) + 36);
    if (v0 != t3) { goto update_frmstrm0xf20; }

update_frmstrm0xf98:
    /* fragment 198: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30436);
    if (v1 != t3) { goto update_frmstrm0xf20; }

    /* fragment 199: CallSetup */
    local_190 = t0;
    local_18c = t3;
    local_188 = a1;
    local_184 = t4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)system_gettime)(4, a1); /* jalr target resolved by relocation */

    /* fragment 200: StackAccess */
    t4 = local_184;
    gp = local_68;
    a1 = local_188;
    *(uint32_t *)((char *)t4 + 32) = v0;
    v0 = local_164;
    *(uint32_t *)((char *)t4 + 36) = v1;
    t3 = local_18c;
    v1 = v0 - 1;

    /* fragment 201: Branch */
    t0 = local_190;
    if (v1 != s3) { goto update_frmstrm0xf38; }

    /* fragment 202: StackAccess */
    v1 = local_158;

update_frmstrm0xfe4:
    /* fragment 203: MemoryAccess */
    a3 = *(uint32_t *)((char *)s5 + 0);
    s3 = s3 + 1;
    v1 = v1 + a1;
    a0 = *(uint32_t *)((char *)v1 + 16);
    t4 = *(uint32_t *)((char *)v1 + 12);
    v1 = 1;
    *(uint8_t *)((char *)s0 + 0) = v1;
    v0 = s3 < v0;
    v1 = a0 - a3;

    /* fragment 204: Branch */
    s4 = v1 + t4;
    if (v0 != 0) { goto update_frmstrm0xf48; }

update_frmstrm0x1010:
    /* fragment 205: StackAccess */
    v0 = local_200;
    v1 = *(uint32_t *)((char *)v0 + 5636);
    v0 = 1;

    /* fragment 206: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v1 != v0) { goto update_frmstrm0x1048; }

    /* fragment 207: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 8);
    v1 = 5;
    v0 = v0 - 1;
    v0 = v0 << 5;
    v0 = s5 + v0;
    v0 = *(uint32_t *)((char *)v0 + 44);

    /* fragment 208: Branch */
    int _bc_v0_208 = v0 != v1;
    v0 = local_200;
    if (_bc_v0_208) { goto update_frmstrm0x1a44; }

    /* fragment 209: CallSetup */
    *(uint32_t *)((char *)v0 + 5636) = 0;

update_frmstrm0x1048:
    /* fragment 210: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 211: CallSetup */
    gp = local_68;
    *(uint32_t *)((char *)local_200 + 5600) = ((*(uint32_t *)((char *)(local_200) + 5600)) + s4);
    *(uint32_t *)((char *)local_200 + 5604) = ((*(uint32_t *)((char *)(local_200) + 5604)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(local_200); /* jalr target resolved by relocation */

    /* fragment 212: StackAccess */
    a0 = local_200;
    gp = local_68;
    a1 = *(uint32_t *)((char *)a0 + 5628);

    /* fragment 213: Branch */
    a0 = *(uint32_t *)((char *)(a0) + 5624);
    if (a1 <= 0) { goto update_frmstrm0x1af4; }

update_frmstrm0x1090:
    /* fragment 214: Arithmetic */
    a0 = v0 - a0;
    a2 = a0 < 4000;

    /* fragment 215: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32672);
    if (a2 != 0) { goto update_frmstrm0x1138; }

    /* fragment 216: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__floatdidf)(a0); /* jalr target resolved by relocation */

    /* fragment 217: StackAccess */
    v0 = local_1b0;
    v1 = local_200;
    gp = local_68;

    /* fragment 218: Unknown */
    /* unmatched fragment 218 (Unknown): no deterministic matcher for Unknown */
    /* asm: d850c:	d44277c0 	ldc1	$f2,30656(v0) */

    /* fragment 219: StackAccess */
    v0 = local_200;
    a0 = v1;

    /* fragment 220: Unknown */
    /* unmatched fragment 220 (Unknown): no deterministic matcher for Unknown */
    /* asm: d8518:	46220203 	div.d	$f8,$f0,$f2 */

    /* fragment 221: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 5600);
    local_1b4 = v0;
    v0 = local_1a4;

    /* fragment 222: Unknown */
    /* unmatched fragment 222 (Unknown): no deterministic matcher for Unknown */
    /* asm: d8528:	c7a201b4 	lwc1	$f2,436(sp) */

    /* fragment 223: Unknown */
    /* unmatched fragment 223 (Unknown): no deterministic matcher for Unknown */
    /* asm: d852c:	d44677b0 	ldc1	$f6,30640(v0) */

    /* fragment 224: Unknown */
    /* unmatched fragment 224 (Unknown): no deterministic matcher for Unknown */
    /* asm: d8530:	46801121 	cvt.d.w	$f4,$f2 */

    /* fragment 225: StackAccess */
    v0 = local_1a8;

    /* fragment 226: Unknown */
    /* unmatched fragment 226 (Unknown): no deterministic matcher for Unknown */
    /* asm: d8538:	46262102 	mul.d	$f4,$f4,$f6 */

    /* fragment 227: Unknown */
    /* unmatched fragment 227 (Unknown): no deterministic matcher for Unknown */
    /* asm: d853c:	d4425c10 	ldc1	$f2,23568(v0) */

    /* fragment 228: CallSetup */
    v0 = local_1ac;
    v0 = local_200;
    v0 = *(uint32_t *)((char *)v0 + 5604);
    *(uint32_t *)((char *)v1 + 5600) = 0;
    *(uint32_t *)((char *)v1 + 5604) = 0;
    v1 = 0;
    v0 = 0;
    *(uint32_t *)((char *)a0 + 5624) = v0;
    *(uint32_t *)((char *)a0 + 5628) = v1;

update_frmstrm0x1138:
    /* fragment 229: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 230: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 520, s2, -1); /* jalr target resolved by relocation */

    /* fragment 231: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_release_bitstream)(*(uint32_t *)((char *)(local_200) + 3528), local_154, local_150); /* jalr target resolved by relocation */

    /* fragment 232: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 233: CallSetup */
    gp = local_68;
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 29568;
    v0 = (uintptr_t)mark_filled_framestream_isra_8(local_200);

    /* fragment 234: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 235: CallSetup */
    gp = local_68;
    *(uint32_t *)((char *)local_200 + 208) = (*(uint32_t *)((char *)(s5) + 8));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(local_200 + 352, &local_14c); /* jalr target resolved by relocation */

    /* fragment 236: CallSetup */
    gp = local_68;
    *(uint32_t *)((char *)local_200 + 200) = ((*(uint32_t *)((char *)(local_200) + 12)) - s4);
    *(uint32_t *)((char *)local_200 + 204) = local_14c;
    *(uint32_t *)((char *)local_200 + 5760) = 6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 237: Branch */
    gp = local_68;
    goto update_frmstrm0x61c;

update_frmstrm0x1210:
    /* fragment 238: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 239: CallSetup */
    gp = local_68;
    *(uint32_t *)((char *)local_200 + 5636) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 240: CallSetup */
    gp = local_68;
    t9 = *(uint32_t *)((char *)gp + -31428);

update_frmstrm0x1238:
    /* fragment 241: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 242: CallSetup */
    gp = local_68;
    *(uint32_t *)((char *)local_200 + 5600) = ((*(uint32_t *)((char *)(local_200) + 5600)) + s4);
    *(uint32_t *)((char *)local_200 + 5604) = ((*(uint32_t *)((char *)(local_200) + 5604)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(local_200); /* jalr target resolved by relocation */

    /* fragment 243: StackAccess */
    a0 = local_200;
    gp = local_68;
    a1 = *(uint32_t *)((char *)a0 + 5628);

    /* fragment 244: Branch */
    a0 = *(uint32_t *)((char *)(a0) + 5624);
    if (a1 <= 0) { goto update_frmstrm0x1860; }

update_frmstrm0x1280:
    /* fragment 245: Arithmetic */
    a0 = v0 - a0;
    a2 = a0 < 4000;

    /* fragment 246: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32672);
    if (a2 != 0) { goto update_frmstrm0x130c; }

    /* fragment 247: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__floatdidf)(a0); /* jalr target resolved by relocation */

    /* fragment 248: Unknown */
    /* unmatched fragment 248 (Unknown): no deterministic matcher for Unknown */
    /* asm: d86f0:	46340183 	div.d	$f6,$f0,$f20 */

    /* fragment 249: StackAccess */
    v0 = local_200;
    gp = local_68;
    v1 = 0;
    v0 = *(uint32_t *)((char *)v0 + 5600);
    local_19c = v0;

    /* fragment 250: Unknown */
    /* unmatched fragment 250 (Unknown): no deterministic matcher for Unknown */
    /* asm: d8708:	c7a2019c 	lwc1	$f2,412(sp) */

    /* fragment 251: StackAccess */
    v0 = local_200;

    /* fragment 252: Unknown */
    /* unmatched fragment 252 (Unknown): no deterministic matcher for Unknown */
    /* asm: d8710:	468010a1 	cvt.d.w	$f2,$f2 */

    /* fragment 253: CallSetup */
    v0 = *(uint32_t *)((char *)v0 + 5604);
    local_1a0 = v0;
    v0 = local_200;
    *(uint32_t *)((char *)v0 + 5600) = 0;
    *(uint32_t *)((char *)v0 + 5604) = 0;
    a0 = v0;
    v0 = 0;
    *(uint32_t *)((char *)a0 + 5624) = v0;
    *(uint32_t *)((char *)a0 + 5628) = v1;

update_frmstrm0x130c:
    /* fragment 254: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 255: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 520, s3, -1); /* jalr target resolved by relocation */

    /* fragment 256: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_release_bitstream)(*(uint32_t *)((char *)(local_200) + 1504), local_138, local_134); /* jalr target resolved by relocation */

    /* fragment 257: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 258: CallSetup */
    gp = local_68;
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 29568;
    v0 = (uintptr_t)mark_filled_framestream_isra_8(local_200);

    /* fragment 259: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 260: CallSetup */
    gp = local_68;
    *(uint32_t *)((char *)local_200 + 208) = (*(uint32_t *)((char *)(s5) + 8));
    *(uint32_t *)((char *)local_200 + 2640) = (*(uint32_t *)((char *)(local_140) + 16));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(local_200 + 352, &local_130); /* jalr target resolved by relocation */

    /* fragment 261: CallSetup */
    gp = local_68;
    *(uint32_t *)((char *)local_200 + 200) = ((*(uint32_t *)((char *)(local_200) + 12)) - s4);
    *(uint32_t *)((char *)local_200 + 204) = local_130;
    *(uint32_t *)((char *)local_200 + 5760) = 6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 262: Branch */
    gp = local_68;
    goto update_frmstrm0x61c;

update_frmstrm0x13f0:
    /* fragment 263: StackAccess */
    v0 = local_200;
    v0 = *(uint32_t *)((char *)v0 + 1504);
    local_198 = v0;

    /* fragment 264: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -27912);
    goto update_frmstrm0x13c;

update_frmstrm0x1404:
    /* fragment 265: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 266: StackAccess */
    v1 = local_15c;
    a2 = local_200;
    a0 = local_200;
    t1 = *(uint32_t *)((char *)v1 + 480);
    t4 = *(uint32_t *)((char *)a2 + 5568);
    a2 = *(uint32_t *)((char *)v1 + 488);
    t2 = *(uint32_t *)((char *)v1 + 492);
    t0 = *(uint32_t *)((char *)v1 + 484);
    a1 = *(uint32_t *)((char *)a0 + 5564);
    t3 = a2 - t1;
    a0 = *(uint32_t *)((char *)a0 + 5560);
    a3 = local_160;
    t5 = a2 < t3;
    v1 = t2 - t0;
    v1 = v1 - t5;
    local_58 = t4;
    local_50 = t3;
    local_54 = v1;
    local_60 = a0;
    local_64 = a1;
    a0 = *(uint32_t *)((char *)a3 + 496);
    a1 = *(uint32_t *)((char *)a3 + 500);
    v1 = local_200;
    local_44 = t2;
    local_38 = t1;
    local_3c = t0;
    local_40 = a2;
    local_48 = a0;
    local_4c = a1;
    gp = local_68;

    /* fragment 267: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 20);
    a0 = *(uint32_t *)((char *)a3 + 472);
    a1 = *(uint32_t *)((char *)a3 + 476);
    a3 = *(uint32_t *)((char *)v1 + 24);
    v1 = *(uint32_t *)((char *)v1 + 0);
    local_30 = a0;
    local_34 = a1;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_28 = a3;
    a3 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 13800;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_24 = a2;
    v1 = v1 + 30008;
    local_18 = v1;
    v1 = 2504;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = a3 - 368;
    a2 = 2;
    v1 = v1 - 284;
    local_10 = v1;
    a1 = v0;

    /* fragment 268: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 269: Branch */
    gp = local_68;
    goto update_frmstrm0xd80;

update_frmstrm0x14fc:
    /* fragment 270: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_release_bitstream)(*(uint32_t *)((char *)(local_200) + 3528), local_154, local_150); /* jalr target resolved by relocation */

    /* fragment 271: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 556, s2, -1); /* jalr target resolved by relocation */

    /* fragment 272: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_200 + 336); /* jalr target resolved by relocation */

    /* fragment 273: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 274: StackAccess */
    v1 = local_200;
    v0 = local_200;
    gp = local_68;
    a1 = *(uint32_t *)((char *)v1 + 288);
    a0 = *(uint32_t *)((char *)v1 + 312);
    v0 = *(uint32_t *)((char *)v0 + 280);
    t4 = *(uint32_t *)((char *)v1 + 284);
    t3 = *(uint32_t *)((char *)v1 + 292);
    v1 = *(uint32_t *)((char *)v1 + 316);
    t1 = local_200;
    t0 = v0 + 1;
    a3 = a1 + 1;
    a2 = a0 + 1;
    a0 = a2 < a0;
    v0 = t0 < v0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    a1 = a3 < a1;
    v1 = a0 + v1;
    t2 = 1;
    a1 = a1 + t3;
    v0 = v0 + t4;
    a0 = s1;
    *(uint32_t *)((char *)t1 + 292) = a1;
    *(uint32_t *)((char *)t1 + 316) = v1;
    *(uint32_t *)((char *)t1 + 332) = t2;
    *(uint32_t *)((char *)t1 + 5636) = t2;
    *(uint32_t *)((char *)t1 + 280) = t0;
    *(uint32_t *)((char *)t1 + 284) = v0;
    *(uint32_t *)((char *)t1 + 288) = a3;

    /* fragment 275: CallSetup */
    *(uint32_t *)((char *)t1 + 312) = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 276: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 277: StackAccess */
    gp = local_68;
    a1 = v0;
    v1 = local_200;
    v0 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)s5 + -4);
    v1 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 + 13992;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 + 30008;
    local_18 = v0;
    local_20 = v1;

    /* fragment 278: Branch */
    v0 = 2556;
    goto update_frmstrm0x870;

update_frmstrm0x1620:
    /* fragment 279: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_release_bitstream)(*(uint32_t *)((char *)(local_200) + 3528), local_154, local_150); /* jalr target resolved by relocation */

    /* fragment 280: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 556, s2, -1); /* jalr target resolved by relocation */

    /* fragment 281: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_200 + 336); /* jalr target resolved by relocation */

    /* fragment 282: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 283: StackAccess */
    v0 = local_200;
    gp = local_68;
    t3 = 1;
    a1 = *(uint32_t *)((char *)v0 + 304);
    a0 = *(uint32_t *)((char *)v0 + 280);
    v1 = *(uint32_t *)((char *)v0 + 288);
    t4 = *(uint32_t *)((char *)v0 + 292);
    a2 = *(uint32_t *)((char *)v0 + 284);
    v0 = *(uint32_t *)((char *)v0 + 308);
    a3 = a1 + 1;
    a1 = a3 < a1;
    t2 = a0 + 1;
    t0 = v1 + 1;
    v0 = a1 + v0;
    a1 = local_200;
    a0 = t2 < a0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    v1 = t0 < v1;
    a2 = a0 + a2;
    v1 = v1 + t4;
    *(uint32_t *)((char *)a1 + 292) = v1;
    a0 = s1;
    *(uint32_t *)((char *)a1 + 332) = t3;
    *(uint32_t *)((char *)a1 + 5636) = t3;
    *(uint32_t *)((char *)a1 + 280) = t2;
    *(uint32_t *)((char *)a1 + 284) = a2;
    *(uint32_t *)((char *)a1 + 288) = t0;
    *(uint32_t *)((char *)a1 + 304) = a3;

    /* fragment 284: CallSetup */
    *(uint32_t *)((char *)a1 + 308) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 285: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 286: StackAccess */
    gp = local_68;
    a1 = v0;
    v1 = local_200;
    v0 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)s5 + -4);
    v1 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 + 14020;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 + 30008;
    local_18 = v0;
    local_20 = v1;

    /* fragment 287: Branch */
    v0 = 2571;
    goto update_frmstrm0x870;

update_frmstrm0x1740:
    /* fragment 288: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_release_bitstream)(*(uint32_t *)((char *)(local_200) + 3528), local_154, local_150); /* jalr target resolved by relocation */

    /* fragment 289: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 556, s2, -1); /* jalr target resolved by relocation */

    /* fragment 290: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_200 + 336); /* jalr target resolved by relocation */

    /* fragment 291: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 292: StackAccess */
    v0 = local_200;
    gp = local_68;
    t3 = 1;
    a1 = *(uint32_t *)((char *)v0 + 320);
    a0 = *(uint32_t *)((char *)v0 + 280);
    v1 = *(uint32_t *)((char *)v0 + 288);
    t4 = *(uint32_t *)((char *)v0 + 292);
    a2 = *(uint32_t *)((char *)v0 + 284);
    v0 = *(uint32_t *)((char *)v0 + 324);
    a3 = a1 + 1;
    a1 = a3 < a1;
    t2 = a0 + 1;
    t0 = v1 + 1;
    v0 = a1 + v0;
    a1 = local_200;
    a0 = t2 < a0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    v1 = t0 < v1;
    a2 = a0 + a2;
    v1 = v1 + t4;
    *(uint32_t *)((char *)a1 + 292) = v1;
    a0 = s1;
    *(uint32_t *)((char *)a1 + 332) = t3;
    *(uint32_t *)((char *)a1 + 5636) = t3;
    *(uint32_t *)((char *)a1 + 280) = t2;
    *(uint32_t *)((char *)a1 + 284) = a2;
    *(uint32_t *)((char *)a1 + 288) = t0;
    *(uint32_t *)((char *)a1 + 320) = a3;

    /* fragment 293: CallSetup */
    *(uint32_t *)((char *)a1 + 324) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 294: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 295: StackAccess */
    gp = local_68;
    a1 = v0;
    v1 = local_200;
    v0 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)s5 + -4);
    v1 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 + 14056;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 + 30008;
    local_18 = v0;
    local_20 = v1;

    /* fragment 296: Branch */
    v0 = 2586;
    goto update_frmstrm0x870;

update_frmstrm0x1860:
    /* fragment 297: Branch */
    if (a1 != 0) { goto update_frmstrm0x1870; }

    /* fragment 298: Branch */
    if (a0 != 0) { goto update_frmstrm0x1280; }

update_frmstrm0x1870:
    /* fragment 299: StackAccess */
    a0 = local_200;
    *(uint32_t *)((char *)a0 + 5624) = v0;

    /* fragment 300: Branch */
    *(uint32_t *)((char *)a0 + 5628) = v1;
    goto update_frmstrm0x130c;

update_frmstrm0x1880:
    /* fragment 301: StackAccess */
    v0 = local_200;
    v0 = *(uint32_t *)((char *)v0 + 600);

    /* fragment 302: Branch */
    int _bc_v0_302 = v0 != 0;
    v0 = local_200;
    if (_bc_v0_302) { goto update_frmstrm0xdb4; }

    /* fragment 303: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 604);

    /* fragment 304: Branch */
    int _bc_v0_304 = v0 != 0;
    v0 = local_200;
    if (_bc_v0_304) { goto update_frmstrm0xdb4; }

    /* fragment 305: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 5644);

    /* fragment 306: Branch */
    int _bc_v0_306 = v0 != 0;
    v0 = local_200;
    if (_bc_v0_306) { goto update_frmstrm0xdb4; }

    /* fragment 307: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByVaddr)(*(uint32_t *)((char *)(local_160) + 96)); /* jalr target resolved by relocation */

    /* fragment 308: Branch */
    gp = local_68;
    goto update_frmstrm0xdb0;

update_frmstrm0x18c0:
    /* fragment 309: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 310: StackAccess */
    gp = local_68;
    v1 = local_200;
    a2 = 2;
    a3 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)v1 + 8);
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_24 = a0;
    v1 = v1 + 30032;
    local_20 = v1;
    local_18 = v1;
    v1 = 2929;
    a0 = *(uint32_t *)((char *)gp + -32716);
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = a0 + 14272;
    local_1c = a0;
    v1 = v1 - 284;
    local_10 = v1;
    a3 = a3 - 368;
    a1 = v0;

    /* fragment 311: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 312: Branch */
    gp = local_68;
    goto update_frmstrm0x63c;

update_frmstrm0x1930:
    /* fragment 313: Branch */
    s4 = 0;
    goto update_frmstrm0x528;

update_frmstrm0x1938:
    /* fragment 314: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 315: Arithmetic */
    v1 = 10;

    /* fragment 316: StackAccess */
    gp = local_68;
    local_24 = v1;
    v1 = local_148;
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = a3 - 368;
    a2 = 2;
    v1 = v1 + 14116;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a1 = v0;
    a0 = 6;
    v1 = v1 + 29984;
    local_18 = v1;
    v1 = 2724;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 284;

    /* fragment 317: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 318: CallSetup */
    gp = local_68;

update_frmstrm0x19a4:
    /* fragment 319: CallSetup */
    v0 = local_200;
    a2 = local_134;
    a1 = local_138;
    a0 = *(uint32_t *)((char *)v0 + 1504);
    t9 = *(uint32_t *)((char *)gp + -29792);

update_frmstrm0x19b8:
    /* fragment 320: CallSetup */
    /* unmatched fragment 320 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: d8e08:	0320f809 	jalr	t9 */
    /* asm: d8e0c:	00000000 	nop */

    /* fragment 321: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 322: StackAccess */
    gp = local_68;

    /* fragment 323: Branch */
    v0 = -1;
    goto update_frmstrm0x620;

update_frmstrm0x19e0:
    /* fragment 324: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 325: CallSetup */
    gp = local_68;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 14088;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 29984;
    local_18 = v1;
    v1 = 2694;

update_frmstrm0x1a10:
    /* fragment 326: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 327: StackAccess */
    gp = local_68;

    /* fragment 328: Branch */
    v0 = -1;
    goto update_frmstrm0x620;

update_frmstrm0x1a44:
    /* fragment 329: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_release_bitstream)(*(uint32_t *)((char *)(v0) + 3528), local_154, local_150); /* jalr target resolved by relocation */

    /* fragment 330: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_200 + 556, s2, -1); /* jalr target resolved by relocation */

    /* fragment 331: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_200 + 336); /* jalr target resolved by relocation */

    /* fragment 332: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 333: StackAccess */
    v0 = local_200;
    a0 = local_200;
    gp = local_68;
    v1 = *(uint32_t *)((char *)v0 + 280);
    v0 = *(uint32_t *)((char *)v0 + 288);
    a3 = *(uint32_t *)((char *)a0 + 284);
    a0 = *(uint32_t *)((char *)a0 + 292);
    a2 = v1 + 1;
    a1 = v0 + 1;
    v1 = a2 < v1;
    v0 = a1 < v0;
    v0 = v0 + a0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    v1 = v1 + a3;

    /* fragment 334: Branch */
    a0 = s1;
    goto update_frmstrm0x5ec;

update_frmstrm0x1ad8:
    /* fragment 335: CallSetup */
    /* unmatched fragment 335 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: d8f28:	8fb90194 	lw	t9,404(sp) */
    /* asm: d8f2c:	0320f809 	jalr	t9 */
    /* asm: d8f30:	8fa40198 	lw	a0,408(sp) */

    /* fragment 336: CallSetup */
    gp = local_68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_unwind_next)(&local_70); /* jalr target resolved by relocation */

update_frmstrm0x1af4:
    /* fragment 337: Branch */
    if (a1 != 0) { goto update_frmstrm0x1b04; }

    /* fragment 338: Branch */
    if (a0 != 0) { goto update_frmstrm0x1090; }

update_frmstrm0x1b04:
    /* fragment 339: StackAccess */
    a0 = local_200;
    *(uint32_t *)((char *)a0 + 5624) = v0;

    /* fragment 340: Branch */
    *(uint32_t *)((char *)a0 + 5628) = v1;
    goto update_frmstrm0x1138;

update_frmstrm0x1b14:
    /* fragment 341: Branch */
    s4 = 0;
    goto update_frmstrm0x1010;

update_frmstrm0x1b1c:
    /* fragment 342: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 343: CallSetup */
    gp = local_68;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 13968;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 29984;
    local_14 = 2730;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 344: Branch */
    gp = local_68;
    goto update_frmstrm0x19a4;

update_frmstrm0x1b7c:
    /* fragment 345: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 346: StackAccess */
    gp = local_68;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 13772;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30008;
    local_18 = v1;

    /* fragment 347: Branch */
    v1 = 2480;
    goto update_frmstrm0x1a10;

update_frmstrm0x1bb0:
    /* fragment 348: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 349: Arithmetic */
    v1 = 10;

    /* fragment 350: StackAccess */
    gp = local_68;
    local_24 = v1;
    v1 = local_164;
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = a3 - 368;
    a2 = 2;
    v1 = v1 + 13936;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a1 = v0;
    a0 = 6;
    v1 = v1 + 30008;
    local_18 = v1;
    v1 = 2526;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 284;

    /* fragment 351: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 352: StackAccess */
    gp = local_68;

update_frmstrm0x1c1c:
    /* fragment 353: StackAccess */
    v0 = local_200;
    a2 = local_150;
    a1 = local_154;
    a0 = *(uint32_t *)((char *)v0 + 3528);

    /* fragment 354: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27468);
    goto update_frmstrm0x19b8;

update_frmstrm0x1c34:
    /* fragment 355: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 356: CallSetup */
    gp = local_68;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 13968;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30008;
    local_14 = 2532;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 357: Branch */
    gp = local_68;
    goto update_frmstrm0x1c1c;

mark_filled_framestream_isra_8:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
