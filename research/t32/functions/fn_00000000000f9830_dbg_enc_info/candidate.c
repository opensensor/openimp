
int64_t dbg_enc_info(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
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
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a8 = 0;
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
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t local_e0 = 0;
    uint32_t local_e4 = 0;
    uint32_t local_e8 = 0;
    uint32_t local_ec = 0;
    uint32_t local_f0 = 0;
    uint32_t local_f4 = 0;
    uint32_t local_f8 = 0;
    uint32_t local_100 = 0;
    uint32_t local_104 = 0;
    uint32_t local_108 = 0;
    uint32_t local_10c = 0;
    uint32_t local_110 = 0;
    uint32_t local_114 = 0;
    uint32_t local_118 = 0;
    uint32_t local_11c = 0;
    uint32_t local_120 = 0;
    uint32_t local_124 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x110270;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_a8 = gp;
    v1 = *(uint32_t *)((char *)v0 + 20764);
    local_124 = ra;
    local_120 = s8;
    local_11c = s7;
    local_118 = s6;
    local_114 = s5;
    local_110 = s4;
    local_10c = s3;
    local_108 = s2;
    local_104 = s1;
    local_100 = s0;

    /* fragment 2: Branch */
    local_f0 = v0;
    if (v1 == 0) { goto dbg_enc_info0x54c; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12);
    v0 = v0 < 4;

    /* fragment 4: Branch */
    local_d0 = 0;
    if (v0 == 0) { goto dbg_enc_info0x538; }

dbg_enc_info0x5c:
    /* fragment 5: MemoryAccess */
    s5 = *(uint32_t *)((char *)v1 + 0);
    t1 = a0 + 24;
    s3 = a1;
    v0 = *(uint32_t *)((char *)s5 + 36);
    local_f8 = a0;
    local_b4 = t1;

    /* fragment 6: Branch */
    int _bc_v0_6 = v0 <= 0;
    local_e8 = v0;
    if (_bc_v0_6) { goto dbg_enc_info0x544; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);
    s8 = 0;
    s6 = s8;
    local_f4 = v0;
    v0 = *(uint32_t *)((char *)gp + -32740);
    s5 = s5 + 40;
    local_bc = 0;
    local_dc = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    s4 = 0;
    s8 = t1;
    v0 = v0 + 26296;
    local_e0 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    local_b8 = a1;
    v0 = v0 + 26664;
    local_e4 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 + 26716;
    local_ec = v0;

dbg_enc_info0xcc:
    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 0);

    /* fragment 9: Branch */
    int _bc_v0_9 = v0 == 0;
    v0 = local_f4;
    if (_bc_v0_9) { goto dbg_enc_info0x3c8; }

    /* fragment 10: CallSetup */
    s0 = *(uint32_t *)((char *)(local_f0) + 20764);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, local_b8, (const char *)(uintptr_t)(v0 + 26284), s4); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    t1 = local_b4;
    gp = local_a8;
    s6 = s6 + v0;
    s8 = t1 + v0;
    v1 = *(uint32_t *)((char *)gp + -32740);
    v0 = local_bc;
    local_d8 = s5;
    local_cc = v1;
    local_b4 = s8;
    s7 = s0 + v0;
    s3 = 3;
    local_d4 = s4;
    s5 = s6;

dbg_enc_info0x12c:
    /* fragment 12: MemoryAccess */
    s0 = *(uint32_t *)((char *)s7 + 12);

    /* fragment 13: Branch */
    v0 = -1;
    if (s0 == 0) { goto dbg_enc_info0x3b0; }

    /* fragment 14: MemoryAccess */
    s4 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 15: Branch */
    v1 = 3000;
    if (s4 == v0) { goto dbg_enc_info0x3b0; }

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 328);
    local_b0 = v1;
    s6 = *(uint32_t *)((char *)s0 + 20);

    /* fragment 17: Branch */
    t2 = *(uint32_t *)((char *)(s0) + 24);
    if (v0 == 0) { goto dbg_enc_info0x4b0; }

    /* fragment 18: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32716);
    v1 = 1;
    v0 = s1 + 26244;
    local_c4 = v0;
    v0 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 19: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 == v1) { goto dbg_enc_info0x4d0; }

    /* fragment 20: Arithmetic */
    v1 = 2;

dbg_enc_info0x178:
    /* fragment 21: Branch */
    if (v0 == v1) { goto dbg_enc_info0x4dc; }

    /* fragment 22: CallSetup */
    s2 = *(uint32_t *)((char *)gp + -32716);
    v0 = s2 + 26260;
    local_c8 = v0;

dbg_enc_info0x18c:
    /* fragment 23: CallSetup */
    local_c0 = t2;
    s1 = *(uint32_t *)((char *)(s0) + 5548);
    s2 = *(uint32_t *)((char *)(s0) + 5544);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 24: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 5760);
    t5 = *(uint32_t *)((char *)s0 + 264);
    t6 = *(uint32_t *)((char *)s0 + 268);
    local_a0 = a0;
    a1 = *(uint32_t *)((char *)s0 + 5768);
    a0 = *(uint32_t *)((char *)s0 + 5772);
    gp = local_a8;
    a1 = t5 - a1;
    a2 = t5 < a1;
    a0 = t6 - a0;
    a0 = a0 - a2;
    local_98 = a1;
    local_9c = a0;
    a1 = local_dc;
    a0 = local_cc;

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: f9a0c:	d60015e8 	ldc1	$f0,5608(s0) */

    /* fragment 26: MemoryAccess */
    t7 = *(uint32_t *)((char *)a1 + 2280);
    a0 = *(uint32_t *)((char *)a0 + 2276);

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: f9a18:	f7a00090 	sdc1	$f0,144(sp) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: f9a1c:	d60015f0 	ldc1	$f0,5616(s0) */

    /* fragment 29: Arithmetic */
    t7 = t7 * a0;

    /* fragment 30: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32680);

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: f9a28:	f7a00088 	sdc1	$f0,136(sp) */

    /* fragment 32: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 5596);
    a2 = 1000;
    a3 = 0;
    local_84 = a0;
    a0 = *(uint32_t *)((char *)s0 + 5592);
    local_80 = a0;
    a0 = *(uint32_t *)((char *)s0 + 5576);
    a1 = *(uint32_t *)((char *)s0 + 5580);
    local_78 = a0;
    local_7c = a1;
    local_74 = t7;
    a0 = *(uint32_t *)((char *)s0 + 5568);
    local_70 = a0;
    a1 = *(uint32_t *)((char *)s0 + 324);
    a0 = *(uint32_t *)((char *)s0 + 320);
    local_6c = a1;
    local_68 = a0;
    a0 = *(uint32_t *)((char *)s0 + 304);
    a1 = *(uint32_t *)((char *)s0 + 308);
    local_60 = a0;
    local_64 = a1;
    a0 = *(uint32_t *)((char *)s0 + 312);
    a1 = *(uint32_t *)((char *)s0 + 316);
    local_58 = a0;
    local_5c = a1;
    a0 = *(uint32_t *)((char *)s0 + 296);
    a1 = *(uint32_t *)((char *)s0 + 300);
    local_50 = a0;
    local_54 = a1;
    a0 = *(uint32_t *)((char *)s0 + 288);

    /* fragment 33: CallSetup */
    local_48 = a0;
    local_4c = *(uint32_t *)((char *)(s0) + 292);
    local_40 = *(uint32_t *)((char *)(s0) + 280);
    local_44 = *(uint32_t *)((char *)(s0) + 284);
    local_30 = t5;
    local_34 = t6;
    local_3c = *(uint32_t *)((char *)(s0) + 276);
    local_38 = *(uint32_t *)((char *)(s0) + 272);
    t0 = *(uint32_t *)((char *)(s0) + 5556);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__divdi3)(v0 - (*(uint32_t *)((char *)(s0) + 5552)), (v1 - (*(uint32_t *)((char *)(s0) + 5556))) - (v0 < (v0 - (*(uint32_t *)((char *)(s0) + 5552))))); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    local_28 = v0;
    gp = local_a8;
    t2 = local_c0;
    local_18 = local_c8;
    local_2c = v1;
    local_10 = t2;
    local_14 = local_c4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sprintf)(s8, local_e0, s4, s6); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_a8;
    s1 = v0 + s5;
    local_b4 = local_b4 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(local_b4 + v0), local_b8 - s1, (const char *)(uintptr_t)local_e4, a3); /* jalr target resolved by relocation */

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 37: Arithmetic */
    s5 = s1 + v0;

    /* fragment 38: StackAccess */
    gp = local_a8;
    s8 = s8 + v0;
    v0 = local_d0;

    /* fragment 39: Branch */
    if (v0 != 0) { goto dbg_enc_info0x3b0; }

    /* fragment 40: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    a3 = *(uint32_t *)((char *)s0 + 0);
    t9 = *(uint32_t *)((char *)gp + -27552);
    a0 = s8;

    /* fragment 41: Branch */
    a2 = local_ec;
    if (v0 != 0) { goto dbg_enc_info0x4ec; }

    /* fragment 42: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, local_b8 - s5, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_a8;
    local_b4 = local_b4 + v0;
    s0 = s5 + v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderHelixAttr)(&local_b4, &local_b0, s0); /* jalr target resolved by relocation */

    /* fragment 44: StackAccess */
    t0 = local_b0;
    gp = local_a8;
    s8 = local_b4;
    t0 = s0 - t0;
    s5 = t0 + 3000;

dbg_enc_info0x3b0:
    /* fragment 45: Arithmetic */
    s3 = s3 - 1;

    /* fragment 46: Branch */
    s7 = s7 + 4;
    if (s3 != 0) { goto dbg_enc_info0x12c; }

    /* fragment 47: Arithmetic */
    s6 = s5;

    /* fragment 48: Epilogue */
    /* function epilogue: restore registers and return */

dbg_enc_info0x3c8:
    /* fragment 49: StackAccess */
    v0 = local_bc;
    s4 = s4 + 1;
    v0 = v0 + 24;
    local_bc = v0;
    v0 = local_e8;

    /* fragment 50: Branch */
    s5 = s5 + 4;
    if (v0 != s4) { goto dbg_enc_info0xcc; }

    /* fragment 51: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 52: CallSetup */
    t1 = s8;
    s8 = s6;

dbg_enc_info0x3f0:
    /* fragment 53: CallSetup */
    s2 = *(uint32_t *)((char *)gp + -32716);
    s1 = *(uint32_t *)((char *)gp + -27312);
    s0 = 0;
    s2 = s2 + 26732;
    s4 = 15;
    a0 = t1;

dbg_enc_info0x408:
    /* fragment 54: CallSetup */
    local_10 = *(uint32_t *)((char *)(s1) + 0);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, s3 - s8, (const char *)(uintptr_t)s2, s0); /* jalr target resolved by relocation */

    /* fragment 55: StackAccess */
    a0 = local_b4;
    s0 = s0 + 1;
    gp = local_a8;
    a0 = a0 + v0;
    local_b4 = a0;
    s8 = s8 + v0;

    /* fragment 56: Branch */
    s1 = s1 + 4;
    if (s0 != s4) { goto dbg_enc_info0x408; }

    /* fragment 57: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, s3 - s8, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) + 31080), a3); /* jalr target resolved by relocation */

    /* fragment 58: StackAccess */
    a0 = local_f8;
    v0 = s8 + v0;
    v0 = v0 + 1;
    v1 = *(uint32_t *)((char *)a0 + 8);
    *(uint32_t *)((char *)a0 + 20) = v0;
    *(uint32_t *)((char *)a0 + 12) = 0;
    v1 = v1 | 256;
    *(uint32_t *)((char *)a0 + 8) = v1;
    *(uint32_t *)((char *)a0 + 16) = 0;
    v0 = 0;

dbg_enc_info0x480:
    /* fragment 59: Epilogue */
    /* function epilogue: restore registers and return */

dbg_enc_info0x4b0:
    /* fragment 60: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32716);
    v1 = 1;
    v0 = s1 + 26252;
    local_c4 = v0;
    v0 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 61: Branch */
    int _bc_v0_61 = v0 != v1;
    v1 = 2;
    if (_bc_v0_61) { goto dbg_enc_info0x178; }

    /* fragment 62: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32716);

dbg_enc_info0x4d0:
    /* fragment 63: Arithmetic */
    v0 = s2 + 26268;

    /* fragment 64: Branch */
    local_c8 = v0;
    goto dbg_enc_info0x18c;

dbg_enc_info0x4dc:
    /* fragment 65: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32716);
    v0 = s2 + 26276;

    /* fragment 66: Branch */
    local_c8 = v0;
    goto dbg_enc_info0x18c;

dbg_enc_info0x4ec:
    /* fragment 67: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, local_b8 - s5, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_a8;
    local_b4 = local_b4 + v0;
    s0 = s5 + v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderRcAttr)(&local_b4, &local_b0, s0); /* jalr target resolved by relocation */

    /* fragment 69: StackAccess */
    t0 = local_b0;
    gp = local_a8;
    s8 = local_b4;
    t0 = s0 - t0;

    /* fragment 70: Branch */
    s5 = t0 + 3000;
    goto dbg_enc_info0x3b0;

dbg_enc_info0x538:
    /* fragment 71: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 16);

    /* fragment 72: Branch */
    local_d0 = v0;
    goto dbg_enc_info0x5c;

dbg_enc_info0x544:
    /* fragment 73: Branch */
    s8 = 0;
    goto dbg_enc_info0x3f0;

dbg_enc_info0x54c:
    /* fragment 74: Arithmetic */
    v0 = -1;

    /* fragment 75: Branch */
    *(uint32_t *)((char *)a0 + 12) = v0;
    goto dbg_enc_info0x480;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
