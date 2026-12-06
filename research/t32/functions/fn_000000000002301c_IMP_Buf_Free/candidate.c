
int32_t IMP_Buf_Free(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e6a84;

    /* fragment 1: StackAccess */
    local_38 = s1;
    s1 = *(uint32_t *)((char *)gp + -32740);
    local_28 = gp;
    v0 = 2;
    v1 = *(uint32_t *)((char *)s1 + 21824);
    local_44 = ra;
    local_40 = s3;
    local_3c = s2;
    local_34 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 != v0) { goto IMP_Buf_Free0x1d4; }

    /* fragment 3: Branch */
    s3 = a1;
    if (a1 == 0) { goto IMP_Buf_Free0x234; }

    /* fragment 4: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32740);
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 21900); /* jalr target resolved by relocation */

    /* fragment 5: Arithmetic */
    s1 = s1 + 21824;

    /* fragment 6: Branch */
    gp = local_28;
    if (s0 == 0) { goto IMP_Buf_Free0x94; }

    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 72);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == 0) { goto IMP_Buf_Free0x98; }

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 64);
    v1 = v1 + 60;

    /* fragment 10: Branch */
    a0 = v0 - 52;
    if (v1 == v0) { goto IMP_Buf_Free0x98; }

IMP_Buf_Free0x80:
    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    if (a0 == s0) { goto IMP_Buf_Free0x150; }

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 56);

    /* fragment 13: Branch */
    a0 = v0 - 52;
    if (v1 != v0) { goto IMP_Buf_Free0x80; }

IMP_Buf_Free0x94:
    /* fragment 14: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

IMP_Buf_Free0x98:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23836;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24120;
    local_14 = 655;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 + 5008;
    v0 = (uintptr_t)find_bufunit_byaddr(*(uint32_t *)((char *)(s1) + 72), s3);

    /* fragment 18: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Buf_Free0x164; }

IMP_Buf_Free0x10c:
    /* fragment 19: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 + 8040;
    v0 = (uintptr_t)free_bufunit(v0);

    /* fragment 20: CallSetup */
    gp = local_28;
    s0 = v0;

IMP_Buf_Free0x124:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2 + 21900); /* jalr target resolved by relocation */

    /* fragment 22: Arithmetic */
    v0 = s0;

IMP_Buf_Free0x134:
    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Buf_Free0x150:
    /* fragment 24: CallSetup */
    t9 = t9 + 5008;
    v0 = (uintptr_t)find_bufunit_byaddr(a0);

    /* fragment 25: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Buf_Free0x10c; }

IMP_Buf_Free0x164:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23876;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24120;
    local_14 = 664;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 28: Arithmetic */
    v0 = 2148139008;

    /* fragment 29: StackAccess */
    gp = local_28;

    /* fragment 30: Branch */
    s0 = v0 + 19;
    goto IMP_Buf_Free0x124;

IMP_Buf_Free0x1d4:
    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20672;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24120;
    local_14 = 639;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 33: Arithmetic */
    v0 = 2148139008;

    /* fragment 34: Branch */
    v0 = v0 + 4;
    goto IMP_Buf_Free0x134;

IMP_Buf_Free0x234:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31920;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24120;
    local_14 = 644;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 37: Arithmetic */
    v0 = 2148139008;

    /* fragment 38: Branch */
    v0 = v0 + 19;
    goto IMP_Buf_Free0x134;

find_bufunit_byaddr:
    ;
free_bufunit:
    ;
    return (int32_t)v0;
}
