
int32_t IMP_Buf_DestroyPool(uint32_t a0, uint32_t a1)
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e704c;

    /* fragment 1: StackAccess */
    local_2c = s1;
    s1 = *(uint32_t *)((char *)gp + -32740);
    local_20 = gp;
    v0 = 2;
    v1 = *(uint32_t *)((char *)s1 + 21824);
    local_3c = ra;
    local_38 = s4;
    local_34 = s3;
    local_30 = s2;
    local_28 = s0;

    /* fragment 2: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32740);
    if (v1 != v0) { goto IMP_Buf_DestroyPool0x170; }

    /* fragment 3: CallSetup */
    s0 = a0;
    s3 = s1 + 21824;
    s4 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 21900); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_20;

    /* fragment 5: Branch */
    a0 = *(uint32_t *)((char *)(s3) + 72);
    if (s0 == 0) { goto IMP_Buf_DestroyPool0x8c; }

    /* fragment 6: Branch */
    v1 = a0 + 60;
    if (a0 == 0) { goto IMP_Buf_DestroyPool0x8c; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 64);

    /* fragment 8: Branch */
    s1 = v0 - 52;
    if (v1 == v0) { goto IMP_Buf_DestroyPool0x8c; }

IMP_Buf_DestroyPool0x78:
    /* fragment 9: Branch */
    if (s1 == s0) { goto IMP_Buf_DestroyPool0xa8; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 56);

    /* fragment 11: Branch */
    s1 = v0 - 52;
    if (v1 != v0) { goto IMP_Buf_DestroyPool0x78; }

IMP_Buf_DestroyPool0x8c:
    /* fragment 12: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 + 5440;
    v0 = (uintptr_t)find_bufunit_byname(a0);

    /* fragment 13: Arithmetic */
    s1 = v0;

    /* fragment 14: Branch */
    gp = local_20;
    if (v0 == 0) { goto IMP_Buf_DestroyPool0x1d4; }

IMP_Buf_DestroyPool0xa8:
    /* fragment 15: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)s3 + 8);
    a0 = a0 + 21828;

    /* fragment 16: Branch */
    s0 = v0 - 148;
    if (v0 == a0) { goto IMP_Buf_DestroyPool0xec; }

    /* fragment 17: MemoryAccess */
    a1 = *(uint32_t *)((char *)s1 + 36);
    v0 = *(uint32_t *)((char *)v0 + -20);

    /* fragment 18: Branch */
    if (a1 != v0) { goto IMP_Buf_DestroyPool0xe0; }

    /* fragment 19: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 148);
    goto IMP_Buf_DestroyPool0x138;

IMP_Buf_DestroyPool0xd4:
    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + -20);

    /* fragment 21: Branch */
    if (v0 == a1) { goto IMP_Buf_DestroyPool0x134; }

IMP_Buf_DestroyPool0xe0:
    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 152);

    /* fragment 23: Branch */
    s0 = v1 - 148;
    if (v1 != a0) { goto IMP_Buf_DestroyPool0xd4; }

IMP_Buf_DestroyPool0xec:
    /* fragment 24: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 + 8040;
    v0 = (uintptr_t)free_bufunit(s1);

    /* fragment 25: CallSetup */
    gp = local_20;
    s0 = v0;

IMP_Buf_DestroyPool0x104:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2 + 21900); /* jalr target resolved by relocation */

    /* fragment 27: Arithmetic */
    v0 = s0;

IMP_Buf_DestroyPool0x114:
    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Buf_DestroyPool0x134:
    /* fragment 29: CallSetup */
    v0 = *(uint32_t *)((char *)s0 + 148);

IMP_Buf_DestroyPool0x138:
    /* fragment 30: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 152)) + 0) = v0;
    *(uint32_t *)((char *)v0 + 4) = (*(uint32_t *)((char *)(s0) + 152));
    *(uint32_t *)((char *)s0 + 152) = 0;
    *(uint32_t *)((char *)s0 + 148) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Free)(s0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_20;
    goto IMP_Buf_DestroyPool0xec;

IMP_Buf_DestroyPool0x170:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20672;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24184;
    local_14 = 554;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 35: Arithmetic */
    v0 = 2148139008;

    /* fragment 36: Branch */
    v0 = v0 + 4;
    goto IMP_Buf_DestroyPool0x114;

IMP_Buf_DestroyPool0x1d4:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23684;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24184;
    local_14 = 567;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 39: Arithmetic */
    v0 = 2148139008;

    /* fragment 40: StackAccess */
    gp = local_20;

    /* fragment 41: Branch */
    s0 = v0 + 19;
    goto IMP_Buf_DestroyPool0x104;

find_bufunit_byname:
    ;
free_bufunit:
    ;
    return (int32_t)v0;
}
