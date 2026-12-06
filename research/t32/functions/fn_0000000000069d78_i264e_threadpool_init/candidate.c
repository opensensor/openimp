
int32_t i264e_threadpool_init(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x19fd28;

    /* fragment 1: StackAccess */
    local_18 = gp;
    local_44 = ra;
    local_40 = s6;
    local_3c = s5;
    local_38 = s4;
    local_34 = s3;
    local_30 = s2;
    local_2c = s1;
    local_28 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (a1 <= 0) { goto i264e_threadpool_init0x37c; }

    /* fragment 3: CallSetup */
    s1 = a1;
    s4 = a0;
    s3 = a2;
    s2 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(432, 1); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s0 = v0;

    /* fragment 5: Branch */
    gp = local_18;
    if (v0 == 0) { goto i264e_threadpool_init0x3dc; }

    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)s4 + 0) = v0;
    *(uint32_t *)((char *)v0 + 12) = s3;
    *(uint32_t *)((char *)v0 + 16) = s2;
    *(uint32_t *)((char *)v0 + 4) = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s1 << 2, 1); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)s0 + 8) = v0;

    /* fragment 8: Branch */
    gp = local_18;
    if (v0 == 0) { goto i264e_threadpool_init0x3ac; }

    /* fragment 9: CallSetup */
    s2 = s0 + 24;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_sync_elem_list_init)(s0 + 24, s1); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_18;
    if (v0 != 0) { goto i264e_threadpool_init0x2ec; }

    /* fragment 11: CallSetup */
    s3 = s0 + 160;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_sync_elem_list_init)(s0 + 160, *(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    gp = local_18;
    if (v0 != 0) { goto i264e_threadpool_init0x31c; }

    /* fragment 13: CallSetup */
    s4 = s0 + 296;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_sync_elem_list_init)(s0 + 296, *(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    s5 = v0;

    /* fragment 15: Branch */
    gp = local_18;
    if (v0 != 0) { goto i264e_threadpool_init0x34c; }

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    s1 = 0;

    /* fragment 17: Branch */
    s6 = *(uint32_t *)((char *)(gp) + -31668);
    if (v0 > 0) { goto i264e_threadpool_init0x120; }

    /* fragment 18: Branch */
    goto i264e_threadpool_init0x1c8;

i264e_threadpool_init0x100:
    /* fragment 19: CallSetup */
    local_20 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_sync_elem_list_push)(a0); /* jalr target resolved by relocation */

    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    s1 = s1 + 1;
    v1 = s1 < v0;

    /* fragment 21: Branch */
    gp = local_18;
    if (v1 == 0) { goto i264e_threadpool_init0x1f0; }

i264e_threadpool_init0x120:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(12); /* jalr target resolved by relocation */

    /* fragment 23: StackAccess */
    gp = local_18;
    a0 = s2;
    a1 = v0;
    a2 = *(uint32_t *)((char *)gp + -31668);

    /* fragment 24: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27140);
    if (v0 != 0) { goto i264e_threadpool_init0x100; }

    /* fragment 25: CallSetup */
    local_10 = 215;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 18268, (*(uint32_t *)((char *)(gp) + -32704)) + 18440); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_18;

i264e_threadpool_init0x174:
    /* fragment 27: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30684);

i264e_threadpool_init0x178:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_sync_elem_list_delete)(s4); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_18;

i264e_threadpool_init0x184:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_sync_elem_list_delete)(s3); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_18;

i264e_threadpool_init0x194:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_sync_elem_list_delete)(s2); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_18;

i264e_threadpool_init0x1a4:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_18;

i264e_threadpool_init0x1b4:
    /* fragment 36: CallSetup */
    s5 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

i264e_threadpool_init0x1c4:
    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

i264e_threadpool_init0x1c8:
    /* fragment 38: Arithmetic */
    v0 = s5;

    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

i264e_threadpool_init0x1f0:
    /* fragment 40: Branch */
    s6 = *(uint32_t *)((char *)(gp) + -32676);
    if (v0 <= 0) { goto i264e_threadpool_init0x1c4; }

    /* fragment 41: Arithmetic */
    s1 = 0;

    /* fragment 42: Branch */
    s6 = s6 - 25836;
    goto i264e_threadpool_init0x218;

i264e_threadpool_init0x204:
    /* fragment 43: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    s1 = s1 + 1;
    v0 = s1 < v0;

    /* fragment 44: Branch */
    if (v0 == 0) { goto i264e_threadpool_init0x1c8; }

i264e_threadpool_init0x218:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)((*(uint32_t *)((char *)(s0) + 8)) + (s1 << 2), 0, s6, s0); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    gp = local_18;
    if (v0 == 0) { goto i264e_threadpool_init0x204; }

    /* fragment 47: CallSetup */
    local_10 = 225;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 18308, (*(uint32_t *)((char *)(gp) + -32704)) + 18440); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_18;
    s5 = s0 + 172;
    s1 = s1 - 1;
    s6 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 172); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 0) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_broadcast)(s0 + 200); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_18;
    s5 = s1 << 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s5); /* jalr target resolved by relocation */

    /* fragment 51: Branch */
    gp = local_18;
    if (s1 < 0) { goto i264e_threadpool_init0x174; }

i264e_threadpool_init0x2bc:
    /* fragment 52: CallSetup */
    s1 = s1 - 1;
    s5 = s5 - 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)((*(uint32_t *)((char *)(s0) + 8)) + s5) + 0), 0); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    gp = local_18;
    if (s1 != s6) { goto i264e_threadpool_init0x2bc; }

    /* fragment 54: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30684);
    goto i264e_threadpool_init0x178;

i264e_threadpool_init0x2ec:
    /* fragment 55: CallSetup */
    local_10 = 194;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 18156, (*(uint32_t *)((char *)(gp) + -32704)) + 18440); /* jalr target resolved by relocation */

    /* fragment 56: Branch */
    gp = local_18;
    goto i264e_threadpool_init0x1a4;

i264e_threadpool_init0x31c:
    /* fragment 57: CallSetup */
    local_10 = 200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 18196, (*(uint32_t *)((char *)(gp) + -32704)) + 18440); /* jalr target resolved by relocation */

    /* fragment 58: Branch */
    gp = local_18;
    goto i264e_threadpool_init0x194;

i264e_threadpool_init0x34c:
    /* fragment 59: CallSetup */
    local_10 = 206;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 18232, (*(uint32_t *)((char *)(gp) + -32704)) + 18440); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    gp = local_18;
    goto i264e_threadpool_init0x184;

i264e_threadpool_init0x37c:
    /* fragment 61: CallSetup */
    a3 = *(uint32_t *)((char *)gp + -32704);
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -27452);
    v0 = 168;
    local_10 = v0;
    a3 = a3 + 18440;
    a2 = a2 + 18072;

i264e_threadpool_init0x398:
    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    s5 = -1;
    goto i264e_threadpool_init0x1c4;

i264e_threadpool_init0x3ac:
    /* fragment 64: CallSetup */
    local_10 = 187;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 18116, (*(uint32_t *)((char *)(gp) + -32704)) + 18440); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    gp = local_18;
    goto i264e_threadpool_init0x1b4;

i264e_threadpool_init0x3dc:
    /* fragment 66: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32704);
    a2 = *(uint32_t *)((char *)gp + -32704);
    v0 = 175;
    t9 = *(uint32_t *)((char *)gp + -27452);
    local_10 = v0;
    a3 = a3 + 18440;

    /* fragment 67: Branch */
    a2 = a2 + 18116;
    goto i264e_threadpool_init0x398;

    return (int32_t)v0;
}
