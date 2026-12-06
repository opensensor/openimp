
int64_t IMP_AI_EnableAecRefFrame(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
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
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp + 2368;
    gp = gp + t9;
    local_30 = gp;
    s0 = a0;
    s2 = a1;
    s1 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_30;
    local_2c = s1;
    local_28 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    s4 = *(uint32_t *)((char *)gp + -32696);
    s3 = *(uint32_t *)((char *)gp + -32696);
    a0 = v1;
    local_44 = v1;
    v1 = s4 + 328;
    a1 = v1;
    local_40 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    s3 = s3 + 7988;
    v1 = v1 + 5056;
    local_1c = v1;
    v1 = 3225;
    local_10 = a1;
    a3 = a0 + 292;
    a1 = v0;
    local_24 = s2;
    local_20 = s0;
    local_18 = s3;
    local_14 = v1;
    a2 = 2;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(4); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    v0 = s0 < 2;

    /* fragment 4: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_AI_EnableAecRefFrame0x240; }

    /* fragment 5: Branch */
    s5 = s0 << 4;
    if (s2 > 0) { goto IMP_AI_EnableAecRefFrame0x294; }

    /* fragment 6: Arithmetic */
    s1 = s0 << 7;
    s0 = s1 - s5;

    /* fragment 7: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -28856);
    v0 = s0 << 3;
    v0 = v0 - s0;
    s8 = s6 + v0;
    s7 = s2 << 7;
    s4 = s2 << 9;
    a0 = s7 + s4;
    a1 = *(uint32_t *)((char *)s8 + 4);
    v0 = a0 + v0;
    a2 = v0 + 56;

    /* fragment 8: Branch */
    a2 = s6 + a2;
    if (a1 == 0) { goto IMP_AI_EnableAecRefFrame0x2e8; }

    /* fragment 9: Arithmetic */
    s0 = s6 + v0;

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 60);

    /* fragment 11: Branch */
    t0 = 1;
    if (v0 == 0) { goto IMP_AI_EnableAecRefFrame0x344; }

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 368);

    /* fragment 13: Branch */
    a1 = a2;
    if (v0 == t0) { goto IMP_AI_EnableAecRefFrame0x39c; }

    /* fragment 14: CallSetup */
    local_3c = t0;
    local_38 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ai_ref_enable)(s8); /* jalr target resolved by relocation */

    /* fragment 15: StackAccess */
    gp = local_30;
    a2 = local_38;

    /* fragment 16: Branch */
    t0 = local_3c;
    if (v0 != 0) { goto IMP_AI_EnableAecRefFrame0x370; }

    /* fragment 17: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 44);

    /* fragment 18: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32612);
    if (v0 == t0) { goto IMP_AI_EnableAecRefFrame0x1a8; }

IMP_AI_EnableAecRefFrame0x154:
    /* fragment 19: Arithmetic */
    s0 = s1 - s5;
    v0 = s0 << 3;
    v1 = s7 + s4;
    v0 = v0 - s0;
    v0 = v1 + v0;
    v0 = s6 + v0;
    v1 = 1;

    /* fragment 20: MemoryAccess */
    *(uint32_t *)((char *)v0 + 352) = v1;
    v0 = 0;

IMP_AI_EnableAecRefFrame0x178:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_EnableAecRefFrame0x1a8:
    /* fragment 22: CallSetup */
    t9 = t9 - 2428;
    v0 = (uintptr_t)_ai_set_tmpbuf_size(s8, a2);

    /* fragment 23: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_AI_EnableAecRefFrame0x3c8; }

    /* fragment 24: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32612);
    t9 = t9 - 1528;
    v0 = (uintptr_t)_ai_alloc_tmpbuf(*(uint32_t *)((char *)(s0) + 628));

    /* fragment 25: StackAccess */
    gp = local_30;

    /* fragment 26: Branch */
    int _bc_v0_26 = v0 == 0;
    *(uint32_t *)((char *)s0 + 624) = v0;
    if (_bc_v0_26) { goto IMP_AI_EnableAecRefFrame0x420; }

    /* fragment 27: MemoryAccess */
    a1 = *(uint32_t *)((char *)s8 + 20);
    a0 = 16;

    /* fragment 28: Branch */
    int _bc_a1_28 = a1 == a0;
    a1 = s1 - s5;
    if (_bc_a1_28) { goto IMP_AI_EnableAecRefFrame0x2c0; }

    /* fragment 29: Arithmetic */
    a0 = a1 << 3;
    a1 = a0 - a1;
    a0 = s6 + a1;

    /* fragment 30: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 40);
    a0 = s7 + s4;
    a0 = a0 + a1;
    a0 = s6 + a0;
    a1 = a2 << 2;
    *(uint32_t *)((char *)a0 + 616) = a1;

IMP_AI_EnableAecRefFrame0x210:
    /* fragment 31: Arithmetic */
    a1 = s2 + 1;
    a2 = s1 - s5;
    a0 = a1 << 7;
    t0 = a2 << 3;
    a1 = a1 << 9;
    a1 = a0 + a1;
    a2 = t0 - a2;
    a1 = a1 + a2;
    a1 = s6 + a1;

    /* fragment 32: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = v0;

    /* fragment 33: Branch */
    *(uint32_t *)((char *)a1 + 4) = 0;
    goto IMP_AI_EnableAecRefFrame0x154;

IMP_AI_EnableAecRefFrame0x240:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    local_18 = s3;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 1468;
    local_1c = v1;
    v1 = 3228;

IMP_AI_EnableAecRefFrame0x268:
    /* fragment 36: CallSetup */
    local_14 = v1;
    local_10 = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_44 + 292); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    v0 = -1;
    goto IMP_AI_EnableAecRefFrame0x178;

IMP_AI_EnableAecRefFrame0x294:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: StackAccess */
    gp = local_30;
    local_18 = s3;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 1492;
    local_1c = v1;

    /* fragment 40: Branch */
    v1 = 3232;
    goto IMP_AI_EnableAecRefFrame0x268;

IMP_AI_EnableAecRefFrame0x2c0:
    /* fragment 41: Arithmetic */
    a0 = a1 << 3;
    a1 = a0 - a1;
    a0 = s6 + a1;

    /* fragment 42: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 40);
    a0 = s7 + s4;
    a0 = a0 + a1;
    a0 = s6 + a0;
    a1 = a2 << 1;

    /* fragment 43: Branch */
    *(uint32_t *)((char *)a0 + 616) = a1;
    goto IMP_AI_EnableAecRefFrame0x210;

IMP_AI_EnableAecRefFrame0x2e8:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    a0 = 3238;
    local_24 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = s3;
    v1 = v1 + 1932;

IMP_AI_EnableAecRefFrame0x310:
    /* fragment 46: CallSetup */
    local_1c = v1;
    local_14 = a0;
    local_10 = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_44 + 292); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    v0 = -1;
    goto IMP_AI_EnableAecRefFrame0x178;

IMP_AI_EnableAecRefFrame0x344:
    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: StackAccess */
    gp = local_30;
    a0 = 3243;
    local_24 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = s3;

    /* fragment 50: Branch */
    v1 = v1 + 5136;
    goto IMP_AI_EnableAecRefFrame0x310;

IMP_AI_EnableAecRefFrame0x370:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: StackAccess */
    gp = local_30;
    a0 = 3253;
    local_24 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = s3;

    /* fragment 53: Branch */
    v1 = v1 + 5240;
    goto IMP_AI_EnableAecRefFrame0x310;

IMP_AI_EnableAecRefFrame0x39c:
    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: StackAccess */
    gp = local_30;
    a0 = 3248;
    local_24 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = s3;

    /* fragment 56: Branch */
    v1 = v1 + 5172;
    goto IMP_AI_EnableAecRefFrame0x310;

IMP_AI_EnableAecRefFrame0x3c8:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    a0 = 3259;
    local_20 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 4464;

IMP_AI_EnableAecRefFrame0x3ec:
    /* fragment 59: CallSetup */
    local_1c = v1;
    local_14 = a0;
    local_10 = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_44 + 292); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    v0 = -1;
    goto IMP_AI_EnableAecRefFrame0x178;

IMP_AI_EnableAecRefFrame0x420:
    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: StackAccess */
    gp = local_30;
    a0 = 3265;
    local_20 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 63: Branch */
    v1 = v1 + 4500;
    goto IMP_AI_EnableAecRefFrame0x3ec;

_ai_alloc_tmpbuf:
    ;
_ai_set_tmpbuf_size:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
