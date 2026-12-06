
int64_t OSD_mem_alloc(uintptr_t a0, uint32_t a1)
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
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x8a314;

    /* fragment 1: StackAccess */
    local_40 = gp;
    local_4c = s0;
    local_6c = ra;
    local_68 = s7;
    local_64 = s6;
    local_60 = s5;
    local_5c = s4;
    local_58 = s3;
    local_54 = s2;
    local_50 = s1;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(a0) + 8);
    if (v0 != 0) { goto OSD_mem_alloc0x2e8; }

    /* fragment 3: Arithmetic */
    s2 = a0;
    s3 = a1;

    /* fragment 4: Branch */
    s6 = *(uint32_t *)((char *)(a0) + 24);
    if (s0 == 0) { goto OSD_mem_alloc0x268; }

    /* fragment 5: Arithmetic */
    v1 = s0;
    v0 = s0;
    s1 = 0;
    s4 = 0;

    /* fragment 6: Branch */
    s5 = 0;
    goto OSD_mem_alloc0x80;

OSD_mem_alloc0x6c:
    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 24);
    v0 = *(uint32_t *)((char *)v0 + 4);
    s5 = s5 + a0;

    /* fragment 8: Branch */
    s1 = s1 + a0;
    if (v0 == 0) { goto OSD_mem_alloc0xa0; }

OSD_mem_alloc0x80:
    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 12);

    /* fragment 10: Branch */
    if (a0 != 0) { goto OSD_mem_alloc0x6c; }

    /* fragment 11: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 24);
    v0 = *(uint32_t *)((char *)v0 + 4);
    s4 = s4 + a0;

    /* fragment 12: Branch */
    s1 = s1 + a0;
    if (v0 != 0) { goto OSD_mem_alloc0x80; }

OSD_mem_alloc0xa0:
    /* fragment 13: Arithmetic */
    s6 = s6 - s1;
    v0 = s6 < s3;

    /* fragment 14: Branch */
    int _bc_v0_14 = v0 == 0;
    v0 = s4 + s6;
    if (_bc_v0_14) { goto OSD_mem_alloc0x21c; }

    /* fragment 15: Arithmetic */
    v0 = v0 < s3;

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto OSD_mem_alloc0x37c; }

    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    s1 = s2 + 4;

OSD_mem_alloc0xc4:
    /* fragment 18: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29132);
    if (v0 == 0) { goto OSD_mem_alloc0xe4; }

OSD_mem_alloc0xcc:
    /* fragment 19: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 4);

    /* fragment 20: Branch */
    if (v1 == 0) { goto OSD_mem_alloc0x104; }

    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29132);
    if (v0 != 0) { goto OSD_mem_alloc0xcc; }

OSD_mem_alloc0xe4:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)OSD_mem_del_unusednode)(s1); /* jalr target resolved by relocation */

    /* fragment 24: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 8);
    gp = local_40;

    /* fragment 25: Branch */
    v1 = s0;
    if (s0 == 0) { goto OSD_mem_alloc0x2e0; }

    /* fragment 26: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 12);
    goto OSD_mem_alloc0xc4;

OSD_mem_alloc0x104:
    /* fragment 27: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    if (s0 == 0) { goto OSD_mem_alloc0x2e0; }

    /* fragment 28: MemoryAccess */
    s7 = *(uint32_t *)((char *)gp + -32696);
    s6 = *(uint32_t *)((char *)gp + -32696);
    s5 = *(uint32_t *)((char *)gp + -32696);
    s1 = 0;
    s4 = s4 + 30224;
    s7 = s7 + 30012;
    s6 = s6 + 29744;

    /* fragment 29: Branch */
    s5 = s5 + 29712;
    goto OSD_mem_alloc0x140;

OSD_mem_alloc0x130:
    /* fragment 30: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 24);
    s0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 31: Branch */
    s1 = s1 + v0;
    if (s0 == 0) { goto OSD_mem_alloc0x1b0; }

OSD_mem_alloc0x140:
    /* fragment 32: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto OSD_mem_alloc0x130; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_40;
    local_2c = *(uint32_t *)((char *)(s0) + 24);
    local_28 = *(uint32_t *)((char *)(s0) + 12);
    local_24 = 322;
    local_14 = 322;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5); /* jalr target resolved by relocation */

    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 24);
    s0 = *(uint32_t *)((char *)s0 + 4);
    gp = local_40;

    /* fragment 37: Branch */
    s1 = s1 + v0;
    if (s0 != 0) { goto OSD_mem_alloc0x140; }

OSD_mem_alloc0x1b0:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(28, 1); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    gp = local_40;
    if (v0 == 0) { goto OSD_mem_alloc0x470; }

OSD_mem_alloc0x1c8:
    /* fragment 40: CallSetup */
    *(uint32_t *)((char *)v0 + 24) = s3;
    s1 = (*(uint32_t *)((char *)(s2) + 20)) + s1;
    *(uint32_t *)((char *)v0 + 20) = s1;
    *(uint32_t *)((char *)v0 + 16) = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)mem_node_add_busy)(s2 + 4, v0); /* jalr target resolved by relocation */

    /* fragment 41: Epilogue */
    /* function epilogue: restore registers and return */

OSD_mem_alloc0x1f0:
    /* fragment 42: Arithmetic */
    v0 = s1;

    /* fragment 43: Epilogue */
    /* function epilogue: restore registers and return */

OSD_mem_alloc0x21c:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(28, 1); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    gp = local_40;
    if (v0 != 0) { goto OSD_mem_alloc0x1c8; }

    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: StackAccess */
    gp = local_40;
    a1 = 285;
    t9 = *(uint32_t *)((char *)gp + -30712);

OSD_mem_alloc0x24c:
    /* fragment 48: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a1;
    v1 = v1 + 30224;
    local_20 = v1;

    /* fragment 49: Branch */
    a0 = a0 + 29720;
    goto OSD_mem_alloc0x318;

OSD_mem_alloc0x268:
    /* fragment 50: Arithmetic */
    v0 = s6 < a1;

    /* fragment 51: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (v0 != 0) { goto OSD_mem_alloc0x3f8; }

    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(28, 1); /* jalr target resolved by relocation */

    /* fragment 53: Arithmetic */
    s0 = v0;

    /* fragment 54: Branch */
    gp = local_40;
    if (v0 == 0) { goto OSD_mem_alloc0x48c; }

    /* fragment 55: CallSetup */
    *(uint32_t *)((char *)s0 + 24) = s3;
    *(uint32_t *)((char *)s0 + 20) = (*(uint32_t *)((char *)(s2) + 20));
    *(uint32_t *)((char *)s0 + 16) = (*(uint32_t *)((char *)(s2) + 20));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)mem_node_add_busy)(s2 + 4, s0); /* jalr target resolved by relocation */

    /* fragment 56: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 20);
    ra = local_6c;
    s7 = local_68;
    v0 = s1;
    s6 = local_64;
    s5 = local_60;
    s4 = local_5c;
    s3 = local_58;
    s2 = local_54;
    s1 = local_50;
    s0 = local_4c;

    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

OSD_mem_alloc0x2e0:
    /* fragment 58: Branch */
    s1 = 0;
    goto OSD_mem_alloc0x1b0;

OSD_mem_alloc0x2e8:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_40;
    a1 = 237;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 30224;
    local_20 = v1;
    a0 = a0 + 29876;

OSD_mem_alloc0x318:
    /* fragment 61: CallSetup */
    local_18 = v1;
    local_1c = a0;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 29744;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 29712); /* jalr target resolved by relocation */

    /* fragment 62: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 63: Arithmetic */
    s1 = 0;
    v0 = s1;

    /* fragment 64: Epilogue */
    /* function epilogue: restore registers and return */

OSD_mem_alloc0x37c:
    /* fragment 65: CallSetup */
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: StackAccess */
    gp = local_40;
    a0 = *(uint32_t *)((char *)s2 + 24);
    a1 = 348;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_38 = a0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 30224;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 30068;
    v1 = v1 + 29744;
    local_24 = a1;
    local_1c = a0;
    local_14 = a1;
    local_34 = s5;
    local_30 = s4;
    local_2c = s6;
    local_28 = s3;
    local_10 = v1;
    a3 = a3 + 29712;
    a2 = 2;
    a1 = v0;

    /* fragment 67: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 68: Branch */
    goto OSD_mem_alloc0x1f0;

OSD_mem_alloc0x3f8:
    /* fragment 69: CallSetup */
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: StackAccess */
    gp = local_40;
    a0 = *(uint32_t *)((char *)s2 + 24);
    a1 = 263;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_30 = a0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 30224;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 29944;
    v1 = v1 + 29744;
    local_24 = a1;
    local_1c = a0;
    local_14 = a1;
    local_2c = s6;
    local_28 = s3;
    local_10 = v1;
    a3 = a3 + 29712;
    a2 = 2;
    a1 = v0;

    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 72: Branch */
    goto OSD_mem_alloc0x1f0;

OSD_mem_alloc0x470:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: StackAccess */
    gp = local_40;
    a1 = 334;

    /* fragment 75: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto OSD_mem_alloc0x24c;

OSD_mem_alloc0x48c:
    /* fragment 76: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 77: StackAccess */
    gp = local_40;
    a1 = 249;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 30224;
    local_20 = v1;

    /* fragment 78: Branch */
    a0 = a0 + 29916;
    goto OSD_mem_alloc0x318;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
