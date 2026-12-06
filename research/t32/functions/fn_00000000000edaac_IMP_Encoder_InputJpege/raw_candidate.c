
int32_t IMP_Encoder_InputJpege(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uintptr_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_188 = 0;
    uint32_t local_194 = 0;
    uint32_t local_198 = 0;
    uint32_t local_19c = 0;
    uint32_t local_1a0 = 0;
    uint32_t local_1ac = 0;
    uint32_t local_1b0 = 0;
    uint32_t local_1cc = 0;
    uint32_t local_1d0 = 0;
    uint32_t local_2e0 = 0;
    uint32_t local_2e4 = 0;
    uint32_t local_2e8 = 0;
    uint32_t local_2ec = 0;
    uint32_t local_2f0 = 0;
    uint32_t local_2fc = 0;
    uint32_t local_300 = 0;
    uint32_t local_304 = 0;
    uint32_t local_314 = 0;
    uint32_t local_318 = 0;
    uint32_t local_31c = 0;
    uint32_t local_320 = 0;
    uint32_t local_324 = 0;
    uint32_t local_328 = 0;
    uint32_t local_335 = 0;
    uint32_t local_336 = 0;
    uint32_t local_338 = 0;
    uint32_t local_33c = 0;
    uint32_t local_340 = 0;
    uint32_t local_348 = 0;
    uint32_t local_34c = 0;
    uint32_t local_350 = 0;
    uint32_t local_354 = 0;
    uint32_t local_358 = 0;
    uint32_t local_360 = 0;
    uint32_t local_364 = 0;
    uint32_t local_368 = 0;
    uint32_t local_36c = 0;
    uint32_t local_370 = 0;
    uint32_t local_374 = 0;
    uint32_t local_378 = 0;
    uint32_t local_37c = 0;
    uint32_t local_380 = 0;
    uint32_t local_384 = 0;
    uint32_t local_398 = 0;
    uint32_t local_39c = 0;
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
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x11bff4;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_360 = s0;
    local_384 = ra;
    local_380 = s8;
    local_37c = s7;
    local_378 = s6;
    local_374 = s5;
    local_370 = s4;
    local_36c = s3;
    local_368 = s2;
    local_364 = s1;

    /* fragment 2: Branch */
    s0 = local_398;
    if (v0 != 0) { goto IMP_Encoder_InputJpege0x368; }

    /* fragment 3: Arithmetic */
    v0 = a3 & 1;

    /* fragment 4: Branch */
    s3 = a3;
    if (v0 != 0) { goto IMP_Encoder_InputJpege0x368; }

    /* fragment 5: CallSetup */
    s4 = (uintptr_t)&local_2e0;
    s1 = a0;
    s2 = a2;
    s6 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_param_default)(&local_2e0); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_28;
    a0 = 7;
    local_2fc = s2;
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_300 = s3;
    v1 = *(uint32_t *)((char *)v0 + 20760);
    v0 = -2;
    local_2e0 = v0;
    v0 = 6;

    /* fragment 7: Branch */
    local_2e4 = v0;
    if (s0 < 0) { goto IMP_Encoder_InputJpege0x360; }

    /* fragment 8: Arithmetic */
    v0 = s0 < 101;
    v1 = 98;
    s0 = s0 & 255;
    if (v0 == 0) { s0 = v1; }

IMP_Encoder_InputJpege0xb0:
    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -27292);
    v0 = *(uint32_t *)((char *)gp + -32740);
    local_335 = s0;
    local_314 = a0;
    a0 = *(uint32_t *)((char *)gp + -28612);
    v1 = *(uint8_t *)((char *)v0 + 2272);
    v0 = 1;
    local_318 = a0;
    a0 = *(uint32_t *)((char *)gp + -27220);
    local_2e8 = 0;
    local_2ec = v0;
    local_31c = a0;
    a0 = *(uint32_t *)((char *)gp + -30760);
    local_320 = a0;
    a0 = 4;

    /* fragment 10: Branch */
    local_304 = a0;
    if (v1 != 0) { goto IMP_Encoder_InputJpege0x34c; }

    /* fragment 11: CallSetup */
    local_324 = v0;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)v0 + 2256);
    local_328 = v0;

IMP_Encoder_InputJpege0x104:
    /* fragment 12: CallSetup */
    local_2f0 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_init)(s4); /* jalr target resolved by relocation */

    /* fragment 13: Arithmetic */
    s0 = v0;

    /* fragment 14: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Encoder_InputJpege0x43c; }

    /* fragment 15: Arithmetic */
    a3 = s2 * s3;

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);
    s4 = *(uint32_t *)((char *)gp + -32716);
    s2 = *(uint32_t *)((char *)gp + -32716);
    local_350 = v0;
    v0 = s4 - 284;
    local_348 = v0;
    v0 = (uintptr_t)&local_30;
    local_354 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    s5 = 268435456;
    s2 = s2 + 27748;
    v0 = v0 + 23236;
    local_358 = v0;
    s4 = (uintptr_t)&local_188;
    s8 = (uintptr_t)&local_340;
    s7 = (uintptr_t)&local_33c;
    v0 = a3 << 1;
    a3 = v0 + a3;
    v0 = a3 >> 31;
    a3 = v0 + a3;
    v0 = (int32_t)a3 >> 1;
    s3 = -16;
    s5 = s5 + 4;

    /* fragment 17: Branch */
    local_34c = v0;
    goto IMP_Encoder_InputJpege0x1f8;

IMP_Encoder_InputJpege0x18c:
    /* fragment 18: CallSetup */
    *(uint8_t *)((char *)s0 + 85) = ((*(uint8_t *)((char *)(s0) + 85)) + 5);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    local_24 = *(uint8_t *)((char *)(s0) + 85);
    local_1c = local_358;
    local_14 = 9496;
    local_10 = local_348;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, local_350 - 368); /* jalr target resolved by relocation */

    /* fragment 20: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 85);
    v0 = v0 < 99;

    /* fragment 21: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Encoder_InputJpege0x3f8; }

IMP_Encoder_InputJpege0x1f8:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s4, 0, 344); /* jalr target resolved by relocation */

    /* fragment 23: StackAccess */
    v1 = local_2fc;
    v0 = local_300;
    gp = local_28;
    t4 = local_304;
    a0 = v1 * v0;
    v0 = v0 + 15;
    v0 = v0 & s3;
    t9 = *(uint32_t *)((char *)gp + -30260);
    a1 = local_34c;
    v1 = v1 + 15;
    v1 = v1 & s3;
    t3 = (int32_t)v0 >> 1;
    t0 = 2;
    local_1a0 = v1;
    local_19c = v1;
    a2 = 1;
    local_194 = t4;
    local_198 = t0;
    local_1b0 = t3;
    *(uint32_t *)((char *)s0 + 1364) = s6;
    local_1ac = v0;
    a3 = a0 + s1;
    local_1d0 = a3;
    a0 = s1;

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_FlushCache)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    local_10 = local_354;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_encode)(s0, s7, s8, s4); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    v0 = local_33c;
    v1 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 27: Branch */
    gp = local_28;
    if (v1 == s5) { goto IMP_Encoder_InputJpege0x18c; }

    /* fragment 28: CallSetup */
    *(uint32_t *)((char *)local_39c + 0) = (*(uint32_t *)((char *)(v0) + 0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_deinit)(s0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_28;
    local_24 = 9508;
    local_14 = 9508;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22840;
    local_10 = local_348;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, local_350 - 368); /* jalr target resolved by relocation */

    /* fragment 31: Arithmetic */
    v0 = 0;

IMP_Encoder_InputJpege0x31c:
    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_InputJpege0x34c:
    /* fragment 33: StackAccess */
    local_336 = v0;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)v0 + 2268);

    /* fragment 34: Branch */
    local_338 = v0;
    goto IMP_Encoder_InputJpege0x104;

IMP_Encoder_InputJpege0x360:
    /* fragment 35: Branch */
    s0 = 10;
    goto IMP_Encoder_InputJpege0xb0;

IMP_Encoder_InputJpege0x368:
    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22708;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27748;
    local_14 = 9433;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 39: Arithmetic */
    v0 = 2147745792;

    /* fragment 40: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 41: Arithmetic */
    v0 = v0 + 2;

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_InputJpege0x3f8:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32716)) + 14608); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_deinit)(s0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32724)) - 27164, local_348, 9500, (*(uint32_t *)((char *)(gp) + -32716)) + 27724); /* jalr target resolved by relocation */

IMP_Encoder_InputJpege0x43c:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 23208;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27748;
    local_14 = 9462;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 48: Arithmetic */
    v0 = 2147745792;

    /* fragment 49: Branch */
    v0 = v0 | 32768;
    goto IMP_Encoder_InputJpege0x31c;

    return (int32_t)v0;
}
