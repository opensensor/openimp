
int64_t EncoderInit(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1245184;
    gp = gp - 1248;
    gp = gp + t9;
    local_28 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32636);

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 != 0;
    *(uint32_t *)((char *)v1 + 20760) = v0;
    if (_bc_v0_2) { goto EncoderInit0x510; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -30580);
    v0 = *(uint32_t *)((char *)gp + -32740);
    a0 = 6;
    *(uint32_t *)((char *)v1 + 0) = a0;
    v0 = *(uint8_t *)((char *)v0 + 2288);
    v1 = *(uint32_t *)((char *)gp + -32740);

    /* fragment 4: Branch */
    *(uint8_t *)((char *)v1 + 2272) = 0;
    if (v0 != 0) { goto EncoderInit0x578; }

    /* fragment 5: CallSetup */
    s2 = *(uint32_t *)((char *)gp + -32740);

EncoderInit0x78:
    /* fragment 6: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -29088);
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s5 = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    local_20 = *(uint32_t *)((char *)(s2) + 2260);
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 14708;
    s0 = s0 + 30608;
    s3 = s3 - 284;
    local_14 = 389;
    local_18 = s0;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s1, 0, 148); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    local_38 = *(uint32_t *)((char *)(s2) + 2260);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s1, *(uint32_t *)((char *)(s2) + 2260), (*(uint32_t *)((char *)(gp) + -32720)) + 22312, 0); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_28;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 < 0) { goto EncoderInit0x6e8; }

    /* fragment 12: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32740);
    s2 = *(uint32_t *)((char *)(gp) + -31728);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_20 = *(uint32_t *)((char *)(s6) + 2256);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 14780;
    local_14 = 395;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s2, 0, 148); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    local_38 = *(uint32_t *)((char *)(s6) + 2256);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s2, *(uint32_t *)((char *)(s6) + 2256), (*(uint32_t *)((char *)(gp) + -32716)) + 14816, 0); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_28;
    if (v0 < 0) { goto EncoderInit0x744; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(*(uint32_t *)((char *)(gp) + -28764), 0, 1); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(*(uint32_t *)((char *)(gp) + -32080), 0, 1); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(*(uint32_t *)((char *)(gp) + -27592), 0, 1); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)alloc_device)(s4 - 368, 716); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_28;
    if (v0 == 0) { goto EncoderInit0x81c; }

    /* fragment 22: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    s0 = v0 + 88;
    *(uint32_t *)((char *)v0 + 36) = 12;
    *(uint32_t *)((char *)v0 + 32) = 1;
    *(uint32_t *)((char *)v0 + 88) = v0;
    *(uint32_t *)((char *)s1 + 20764) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(16, 5784); /* jalr target resolved by relocation */

    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)s2 + 20768) = v0;

    /* fragment 24: Branch */
    gp = local_28;
    if (v0 == 0) { goto EncoderInit0x8cc; }

    /* fragment 25: Arithmetic */
    v1 = s0;
    s7 = 0;
    s0 = 0;
    s6 = -1;

    /* fragment 26: Branch */
    s5 = 16;
    goto EncoderInit0x288;

EncoderInit0x280:
    /* fragment 27: CallSetup */
    v0 = *(uint32_t *)((char *)s2 + 20768);
    v1 = *(uint32_t *)((char *)s1 + 20764);

EncoderInit0x288:
    /* fragment 28: CallSetup */
    *(uint32_t *)((char *)(v0 + s7) + 0) = s6;
    *(uint32_t *)((char *)(v0 + s7) + 5632) = s6;
    *(uint32_t *)((char *)(v0 + s7) + 5780) = s6;
    *(uint32_t *)((char *)(v0 + s7) + 500) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((v1 + (s0 << 5) - (s0 << 3)) + 332, 0); /* jalr target resolved by relocation */

    /* fragment 29: Arithmetic */
    s0 = s0 + 1;

    /* fragment 30: Branch */
    gp = local_28;
    if (v0 < 0) { goto EncoderInit0x5b0; }

    /* fragment 31: Branch */
    s7 = s7 + 5784;
    if (s0 != s5) { goto EncoderInit0x280; }

    /* fragment 32: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 20764);
    a0 = -1;
    v0 = s0 + 4;
    v1 = s0 + 292;

EncoderInit0x2e0:
    /* fragment 33: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;
    v0 = v0 + 24;

    /* fragment 34: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28776);
    if (v1 != v0) { goto EncoderInit0x2e0; }

    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 21008, 0); /* jalr target resolved by relocation */

    /* fragment 36: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 20764);
    gp = local_28;
    *(uint32_t *)((char *)s0 + 300) = v0;
    a0 = *(uint32_t *)((char *)a2 + 300);

    /* fragment 37: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32636);
    if (a0 < 0) { goto EncoderInit0x778; }

    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ioctl)(a0); /* jalr target resolved by relocation */

    /* fragment 39: Arithmetic */
    s0 = v0;

    /* fragment 40: Branch */
    gp = local_28;
    if (v0 < 0) { goto EncoderInit0x7ac; }

    /* fragment 41: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -31868)) + 0) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s5) + 20764)) + 296));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    local_20 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(s5) + 20764)) + 296);
    s2 = s2 + 30624;
    local_18 = s2;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 14932;
    local_14 = 2194;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 43: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 20764);
    v1 = *(uint32_t *)((char *)v0 + 296);

    /* fragment 44: Branch */
    gp = local_28;
    if (v1 != 0) { goto EncoderInit0x658; }

EncoderInit0x3ac:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)dsys_func_share_mem_register)(2, 0, (*(uint32_t *)((char *)(gp) + -32716)) + 14980, *(uint32_t *)((char *)(gp) + -29800)); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)dsys_func_share_mem_register)(2, 1, (*(uint32_t *)((char *)(gp) + -32716)) + 14992, *(uint32_t *)((char *)(gp) + -29884)); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)dsys_func_share_mem_register)(2, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 15004, *(uint32_t *)((char *)(gp) + -31884)); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)dsys_func_share_mem_register)(2, 3, (*(uint32_t *)((char *)(gp) + -32716)) + 15020, *(uint32_t *)((char *)(gp) + -27940)); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_28;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_get_rc_version)(a0); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15036;
    local_14 = 2222;
    local_20 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, s1, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_28;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_get_rc_version)(a0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15072;
    local_14 = 2223;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, s1, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 55: Arithmetic */
    v0 = s0;

EncoderInit0x4e4:
    /* fragment 56: Epilogue */
    /* function epilogue: restore registers and return */

EncoderInit0x510:
    /* fragment 57: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = *(uint32_t *)((char *)gp + -30580);
    a0 = 7;
    v0 = *(uint8_t *)((char *)v0 + 2288);

    /* fragment 58: Branch */
    *(uint32_t *)((char *)v1 + 0) = a0;
    if (v0 == 0) { goto EncoderInit0x5a0; }

    /* fragment 59: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    a0 = *(uint32_t *)((char *)gp + -32740);
    s2 = *(uint32_t *)((char *)gp + -32740);
    v1 = *(uint8_t *)((char *)v0 + 2272);
    v0 = *(uint32_t *)((char *)gp + -32740);
    a0 = *(uint32_t *)((char *)a0 + 2276);
    v0 = *(uint32_t *)((char *)v0 + 2280);
    v0 = v0 << 10;
    v0 = v0 * a0;
    *(uint32_t *)((char *)s2 + 2260) = v0;

EncoderInit0x550:
    /* fragment 60: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32740);
    if (v1 == 0) { goto EncoderInit0x78; }

    /* fragment 61: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)v0 + 2268);
    v1 = *(uint32_t *)((char *)v1 + 2264);
    v0 = v0 << 10;
    v0 = v0 * v1;
    v1 = *(uint32_t *)((char *)gp + -32740);

    /* fragment 62: Branch */
    *(uint32_t *)((char *)v1 + 2256) = v0;
    goto EncoderInit0x78;

EncoderInit0x578:
    /* fragment 63: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    a0 = *(uint32_t *)((char *)gp + -32740);
    s2 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)v0 + 2280);
    a0 = *(uint32_t *)((char *)a0 + 2276);
    v1 = 0;
    v0 = v0 << 10;
    v0 = v0 * a0;

    /* fragment 64: Branch */
    *(uint32_t *)((char *)s2 + 2260) = v0;
    goto EncoderInit0x550;

EncoderInit0x5a0:
    /* fragment 65: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    s2 = *(uint32_t *)((char *)gp + -32740);

    /* fragment 66: Branch */
    v1 = *(uint8_t *)((char *)(v0) + 2272);
    goto EncoderInit0x550;

EncoderInit0x5b0:
    /* fragment 67: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 14908;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30624;
    local_18 = v1;
    v1 = 2176;

EncoderInit0x5e0:
    /* fragment 69: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_28;

EncoderInit0x600:
    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s2) + 20768)); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s2 + 20768) = 0;

EncoderInit0x614:
    /* fragment 73: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 20384;
    v0 = (uintptr_t)free_encoder(*(uint32_t *)((char *)(s1) + 20764));

    /* fragment 74: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 75: MemoryAccess */
    *(uint32_t *)((char *)s1 + 20764) = 0;
    v0 = -1;
    s1 = local_48;

    /* fragment 76: Epilogue */
    /* function epilogue: restore registers and return */

EncoderInit0x658:
    /* fragment 77: CallSetup */
    *(uint32_t *)((char *)v0 + 292) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ivdc_mmap)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)cpm_mmap)(a0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_zeratul_identifier)(a0); /* jalr target resolved by relocation */

    /* fragment 80: Branch */
    gp = local_28;
    if (v0 == 0) { goto EncoderInit0x6a8; }

EncoderInit0x68c:
    /* fragment 81: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((*(uint32_t *)((char *)(s1) + 20764)) + 308, 0); /* jalr target resolved by relocation */

    /* fragment 82: Branch */
    gp = local_28;
    goto EncoderInit0x3ac;

EncoderInit0x6a8:
    /* fragment 83: CallSetup */
    local_30 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)cpm_regr)(268435456 + 40, &local_30); /* jalr target resolved by relocation */

    /* fragment 84: StackAccess */
    v0 = local_30;
    v0 = v0 & 8;

    /* fragment 85: Branch */
    gp = local_28;
    if (v0 != 0) { goto EncoderInit0x68c; }

    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)ivdc_regw)(319815680, 3); /* jalr target resolved by relocation */

    /* fragment 87: Branch */
    gp = local_28;
    goto EncoderInit0x68c;

EncoderInit0x6e8:
    /* fragment 88: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)s2 + 2260);
    local_18 = s0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 14744;
    local_1c = v1;
    v1 = 392;

EncoderInit0x714:
    /* fragment 90: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 91: StackAccess */
    gp = local_28;

EncoderInit0x734:
    /* fragment 92: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    v0 = -1;

    /* fragment 93: Branch */
    *(uint32_t *)((char *)v1 + 20764) = 0;
    goto EncoderInit0x4e4;

EncoderInit0x744:
    /* fragment 94: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 95: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)s6 + 2256);
    local_18 = s0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 14824;
    local_1c = v1;

    /* fragment 96: Branch */
    v1 = 398;
    goto EncoderInit0x714;

EncoderInit0x778:
    /* fragment 97: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 21056;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30624;
    local_18 = v1;

    /* fragment 99: Branch */
    v1 = 2185;
    goto EncoderInit0x5e0;

EncoderInit0x7ac:
    /* fragment 100: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_28;
    local_24 = 2190;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 30624;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 21080;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30624;
    local_14 = 2190;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 102: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s5) + 20764)) + 300)); /* jalr target resolved by relocation */

    /* fragment 103: Branch */
    gp = local_28;
    goto EncoderInit0x600;

EncoderInit0x81c:
    /* fragment 104: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 105: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 14860;
    local_14 = 410;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 106: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(*(uint32_t *)((char *)(gp) + -27592)); /* jalr target resolved by relocation */

    /* fragment 107: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(*(uint32_t *)((char *)(gp) + -32080)); /* jalr target resolved by relocation */

    /* fragment 108: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(*(uint32_t *)((char *)(gp) + -28764)); /* jalr target resolved by relocation */

    /* fragment 109: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Free)(s2, *(uint32_t *)((char *)(s2) + 128)); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Free)(s1, *(uint32_t *)((char *)(s1) + 128)); /* jalr target resolved by relocation */

    /* fragment 111: Branch */
    gp = local_28;
    goto EncoderInit0x734;

EncoderInit0x8cc:
    /* fragment 112: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 113: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 14880;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30624;
    local_14 = 2164;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 114: Branch */
    gp = local_28;
    goto EncoderInit0x614;

free_encoder:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
