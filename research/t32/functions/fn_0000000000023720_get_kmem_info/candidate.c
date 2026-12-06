
int64_t get_kmem_info(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    char local_34[4092];
    uint32_t local_102f = 0;
    uint32_t local_1030 = 0;
    char local_1034[508];
    char local_1230[64];
    char local_1270[64];
    uint32_t local_12b0 = 0;
    uint32_t local_12b4 = 0;
    uint32_t local_12b8 = 0;
    uint32_t local_12bc = 0;
    uint32_t local_12c0 = 0;
    uint32_t local_12c4 = 0;
    uint32_t local_12c8 = 0;
    uint32_t local_12cc = 0;
    uint32_t local_12d0 = 0;
    uint32_t local_12d4 = 0;
    uint32_t local_12d8 = 0;
    uint32_t local_12dc = 0;
    uint32_t local_12e0 = 0;
    uint32_t local_12e4 = 0;
    uint32_t local_12e8 = 0;
    uint32_t local_12ec = 0;
    uint32_t local_12f0 = 0;
    uint32_t local_12f4 = 0;
    uint32_t local_12f8 = 0;
    uint32_t local_12fc = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 25472;
    gp = gp + t9;
    local_28 = gp;
    local_30 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_34, 0, 4092); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    local_1030 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_1034, 0, 508); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_28;
    local_12bc = (uintptr_t)&local_1270;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_1270, 0, 64); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_28;
    local_12c0 = (uintptr_t)&local_1230;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_1230, 0, 64); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_28;
    local_12c8 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32720)) + 20852, (*(uint32_t *)((char *)(gp) + -32696)) - 24128); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_28;
    if (v0 == 0) { goto get_kmem_info0x52c; }

    /* fragment 6: CallSetup */
    s0 = v0;
    local_12c4 = (uintptr_t)&local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(&local_30, 1, 4096, s0); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_28;
    if (v0 <= 0) { goto get_kmem_info0x4bc; }

    /* fragment 8: CallSetup */
    s0 = (uintptr_t)&local_1030;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    s1 = local_12c4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sscanf)(s1, (*(uint32_t *)((char *)(gp) + -32720)) + 24752, s0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    s0 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s1, s0, 4095); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    local_102f = 0;
    s7 = (uintptr_t)&local_12b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_cpu_id)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    s6 = *(uint32_t *)((char *)(gp) + -32708);
    local_12cc = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_jz_get_ddr_size)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    s2 = local_12c0;
    s4 = local_12bc;
    s5 = *(uint32_t *)((char *)gp + -32720);
    local_12d0 = v0;
    a0 = s0;
    v0 = s5 + 24760;
    s1 = s2;
    s8 = s4;
    s0 = 0;
    local_12b8 = v0;

get_kmem_info0x1a4:
    /* fragment 14: CallSetup */
    s3 = s6 + 13920;
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)a0, (const char *)(uintptr_t)local_12b8); /* jalr target resolved by relocation */

    /* fragment 15: Arithmetic */
    s5 = v0;

    /* fragment 16: StackAccess */
    gp = local_28;
    a1 = s7;

    /* fragment 17: Branch */
    a0 = v0 + 4;
    if (v0 == 0) { goto get_kmem_info0x25c; }

    /* fragment 18: Arithmetic */
    v0 = 16;

    /* fragment 19: Branch */
    t9 = s3;
    if (s0 == v0) { goto get_kmem_info0x228; }

    /* fragment 20: CallSetup */
    s0 = s0 + 1;
    v0 = (uintptr_t)memparse((const char *)(uintptr_t)a0, (void *)(uintptr_t)a1);

    /* fragment 21: StackAccess */
    a0 = local_12b4;
    gp = local_28;
    *(uint32_t *)((char *)s2 + 0) = v0;
    v0 = *(uint8_t *)((char *)a0 + 0);
    v1 = 64;

    /* fragment 22: Branch */
    s2 = s2 + 4;
    if (v0 == v1) { goto get_kmem_info0x204; }

    /* fragment 23: Arithmetic */
    a0 = s5 + 3;

    /* fragment 24: Branch */
    s4 = s4 + 4;
    goto get_kmem_info0x1a4;

get_kmem_info0x204:
    /* fragment 25: CallSetup */
    t9 = s3;
    v0 = (uintptr_t)memparse((const char *)(uintptr_t)(a0 + 1), (void *)(uintptr_t)0);

    /* fragment 26: Arithmetic */
    s4 = s4 + 4;

    /* fragment 27: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s4 + -4) = v0;

    /* fragment 28: Branch */
    a0 = s5 + 3;
    goto get_kmem_info0x1a4;

get_kmem_info0x228:
    /* fragment 29: Arithmetic */
    v0 = -1;

get_kmem_info0x22c:
    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

get_kmem_info0x25c:
    /* fragment 31: Arithmetic */
    t4 = s0 - 1;

    /* fragment 32: Branch */
    t1 = t4;
    if (t4 <= 0) { goto get_kmem_info0x2bc; }

    /* fragment 33: StackAccess */
    v0 = local_12bc;

get_kmem_info0x26c:
    /* fragment 34: StackAccess */
    v1 = local_12c0;
    a0 = 0;

get_kmem_info0x274:
    /* fragment 35: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 0);
    a2 = *(uint32_t *)((char *)v0 + 4);
    a0 = a0 + 1;
    t0 = a2 < a1;

    /* fragment 36: Branch */
    a3 = a0 < t1;
    if (t0 == 0) { goto get_kmem_info0x2a4; }

    /* fragment 37: MemoryAccess */
    t0 = *(uint32_t *)((char *)v1 + 0);
    t3 = *(uint32_t *)((char *)v1 + 4);
    *(uint32_t *)((char *)v0 + 0) = a2;
    *(uint32_t *)((char *)v0 + 4) = a1;
    *(uint32_t *)((char *)v1 + 0) = t3;
    *(uint32_t *)((char *)v1 + 4) = t0;

get_kmem_info0x2a4:
    /* fragment 38: Arithmetic */
    v0 = v0 + 4;

    /* fragment 39: Branch */
    v1 = v1 + 4;
    if (a3 != 0) { goto get_kmem_info0x274; }

    /* fragment 40: Arithmetic */
    t1 = t1 - 1;

    /* fragment 41: Branch */
    v0 = local_12bc;
    if (t1 != 0) { goto get_kmem_info0x26c; }

get_kmem_info0x2bc:
    /* fragment 42: Arithmetic */
    v1 = 1;

    /* fragment 43: Branch */
    a1 = 0;
    if (s0 == 0) { goto get_kmem_info0x3a8; }

    /* fragment 44: Arithmetic */
    t3 = 267386880;
    t1 = 3;

    /* fragment 45: Branch */
    t0 = 15;
    goto get_kmem_info0x2ec;

get_kmem_info0x2d8:
    /* fragment 46: Arithmetic */
    a0 = a0 < s0;
    s1 = s1 + 4;
    v1 = v1 + 1;

    /* fragment 47: Branch */
    s8 = s8 + 4;
    if (a0 == 0) { goto get_kmem_info0x3a8; }

get_kmem_info0x2ec:
    /* fragment 48: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);
    a0 = v1 - 1;
    a0 = a0 < t4;

    /* fragment 49: Branch */
    a1 = a1 + v0;
    if (a0 == 0) { goto get_kmem_info0x570; }

    /* fragment 50: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 0);
    a2 = *(uint32_t *)((char *)s8 + 4);
    v0 = v0 + a3;
    v0 = a2 < v0;

    /* fragment 51: Branch */
    a0 = v1;
    if (v0 == 0) { goto get_kmem_info0x2d8; }

    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_28;
    a0 = 134;
    local_20 = a0;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24764;

get_kmem_info0x33c:
    /* fragment 54: CallSetup */
    local_1c = v1;
    local_14 = a0;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24564;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 24648;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 24608); /* jalr target resolved by relocation */

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 56: Arithmetic */
    v0 = -1;

    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

get_kmem_info0x3a8:
    /* fragment 58: CallSetup */
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)local_12c4, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 24860)); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    gp = local_28;
    if (v0 == 0) { goto get_kmem_info0x5d4; }

    /* fragment 60: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32708);
    s0 = s0 + 13920;
    t9 = s0;
    v0 = (uintptr_t)memparse((const char *)(uintptr_t)(v0 + 5), (void *)(uintptr_t)&local_12b0);

    /* fragment 61: StackAccess */
    a0 = local_12b0;
    s1 = v0;
    v1 = 64;
    v0 = *(uint8_t *)((char *)a0 + 0);

    /* fragment 62: Branch */
    gp = local_28;
    if (v0 == v1) { goto get_kmem_info0x4a0; }

get_kmem_info0x3f4:
    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: StackAccess */
    gp = local_28;
    s0 = local_12d4;
    local_20 = s1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24868;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_24 = s0;
    a1 = v0;
    v1 = v1 + 24564;
    local_18 = v1;
    v1 = 162;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a3 = a3 + 24608;
    a2 = 2;
    v1 = v1 + 24648;
    local_10 = v1;

    /* fragment 65: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 66: StackAccess */
    gp = local_28;
    ra = local_12fc;
    s8 = local_12f8;
    v1 = *(uint32_t *)((char *)gp + -32740);
    s7 = local_12f4;
    s6 = local_12f0;
    *(uint32_t *)((char *)v1 + 21940) = s0;
    v1 = *(uint32_t *)((char *)gp + -32740);
    s5 = local_12ec;
    s4 = local_12e8;
    s3 = local_12e4;
    s2 = local_12e0;
    s0 = local_12d8;
    v0 = 0;
    *(uint32_t *)((char *)v1 + 21936) = s1;
    s1 = local_12dc;

    /* fragment 67: Epilogue */
    /* function epilogue: restore registers and return */

get_kmem_info0x4a0:
    /* fragment 68: CallSetup */
    t9 = s0;
    v0 = (uintptr_t)memparse((const char *)(uintptr_t)(a0 + 1), (void *)(uintptr_t)0);

    /* fragment 69: StackAccess */
    local_12d4 = v0;

    /* fragment 70: Branch */
    gp = local_28;
    goto get_kmem_info0x3f4;

get_kmem_info0x4bc:
    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 72: StackAccess */
    a0 = local_12c8;
    gp = local_28;
    a0 = a0 + 20852;
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24564;
    a0 = a0 + 24728;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 90;

get_kmem_info0x4fc:
    /* fragment 73: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 24648;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 24608); /* jalr target resolved by relocation */

    /* fragment 74: Branch */
    v0 = -1;
    goto get_kmem_info0x22c;

get_kmem_info0x52c:
    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 76: StackAccess */
    a0 = local_12c8;
    gp = local_28;
    a0 = a0 + 20852;
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 24564;
    local_20 = v1;
    a0 = a0 + 24620;
    local_18 = v1;
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_1c = a0;

    /* fragment 77: Branch */
    v1 = 84;
    goto get_kmem_info0x4fc;

get_kmem_info0x570:
    /* fragment 78: StackAccess */
    t2 = local_12d0;

    /* fragment 79: Branch */
    a2 = t2 < a1;
    if (t2 == t3) { goto get_kmem_info0x3a8; }

    /* fragment 80: StackAccess */
    a0 = local_12cc;

    /* fragment 81: Branch */
    if (a0 == t1) { goto get_kmem_info0x3a8; }

    /* fragment 82: Branch */
    if (a0 == t0) { goto get_kmem_info0x3a8; }

    /* fragment 83: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 0);
    v0 = v0 + a3;
    v0 = t2 < v0;

    /* fragment 84: Branch */
    a0 = v1;
    if (v0 != 0) { goto get_kmem_info0x5ac; }

    /* fragment 85: Branch */
    if (a2 == 0) { goto get_kmem_info0x2d8; }

get_kmem_info0x5ac:
    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 87: StackAccess */
    gp = local_28;
    a0 = 143;
    local_20 = a0;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 88: Branch */
    v1 = v1 + 24812;
    goto get_kmem_info0x33c;

get_kmem_info0x5d4:
    /* fragment 89: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 90: StackAccess */
    v1 = local_12c8;
    gp = local_28;
    v1 = v1 + 20852;
    a0 = *(uint32_t *)((char *)gp + -32720);
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = a0 + 24564;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24728;
    local_1c = v1;
    local_20 = a0;
    local_18 = a0;

    /* fragment 91: Branch */
    v1 = 152;
    goto get_kmem_info0x4fc;

memparse:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
