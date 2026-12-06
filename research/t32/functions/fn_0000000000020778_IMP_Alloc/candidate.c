
int64_t IMP_Alloc(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e9328;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_3c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto IMP_Alloc0xd8; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32740);
    v0 = 1;
    v1 = *(uint32_t *)((char *)v1 + 21664);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    if (v1 == v0) { goto IMP_Alloc0x5c; }

    /* fragment 5: CallSetup */
    local_30 = a2;
    local_2c = a1;
    t9 = t9 - 10212;
    local_28 = a0;
    v0 = (uintptr_t)IMP_init_part_1(a0, a1, a2);

    /* fragment 6: StackAccess */
    gp = local_20;
    a0 = local_28;
    a1 = local_2c;

    /* fragment 7: Branch */
    a2 = local_30;
    if (v0 != 0) { goto IMP_Alloc0x78; }

IMP_Alloc0x5c:
    /* fragment 8: CallSetup */
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Alloc_direct)(a0); /* jalr target resolved by relocation */

IMP_Alloc0x6c:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Alloc0x78:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 20672;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22916;
    local_18 = v1;
    v1 = 963;

IMP_Alloc0xa8:
    /* fragment 12: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    v0 = -1;
    goto IMP_Alloc0x6c;

IMP_Alloc0xd8:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: StackAccess */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22104;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22916;
    local_18 = v1;

    /* fragment 16: Branch */
    v1 = 958;
    goto IMP_Alloc0xa8;

IMP_init_part_1:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
