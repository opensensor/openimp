
int64_t i265e_encode(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18b8dc;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 892);
    local_20 = gp;
    v1 = v0 < -1;
    local_48 = s7;
    local_38 = s3;
    local_4c = ra;
    s3 = a0;
    local_44 = s6;
    local_40 = s5;
    local_3c = s4;
    local_34 = s2;
    local_30 = s1;
    local_2c = s0;
    s7 = a1;

    /* fragment 2: Branch */
    a0 = *(uint32_t *)((char *)(a0) + 888);
    if (v1 != 0) { goto i265e_encode0x20c; }

    /* fragment 3: Arithmetic */
    v1 = -1;

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 == v1;
    v1 = a0 < -1;
    if (_bc_v0_4) { goto i265e_encode0x204; }

    /* fragment 5: CallSetup */
    v1 = a0 + 1;

i265e_encode0x60:
    /* fragment 6: CallSetup */
    a0 = v1 < a0;
    a0 = a0 + v0;
    *(uint32_t *)((char *)s3 + 888) = v1;
    *(uint32_t *)((char *)s3 + 892) = a0;

i265e_encode0x70:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265e_recvPic)(s3, s7); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_20;
    if (v0 < 0) { goto i265e_encode0x25c; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_decTypeAndRef)(s3); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_20;
    if (v0 < 0) { goto i265e_encode0x244; }

    /* fragment 11: MemoryAccess */
    s0 = *(uint32_t *)((char *)s3 + 3352);
    s1 = *(uint32_t *)((char *)s3 + 952);
    s4 = *(uint32_t *)((char *)gp + -32668);
    s0 = s0 + 704;
    s1 = s1 + 8964;
    s6 = 10000;
    s5 = 1;

    /* fragment 12: Branch */
    s4 = s4 - 15784;
    goto i265e_encode0xcc;

i265e_encode0xc0:
    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + -4);

    /* fragment 14: Branch */
    if (v0 == 0) { goto i265e_encode0x138; }

i265e_encode0xcc:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkQueue_getQueueHead)(s0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_20;
    s2 = *(uint32_t *)((char *)(v0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkQueue_getQueueHead)(s0); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_20;

    /* fragment 18: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31968);
    if (s2 == v0) { goto i265e_encode0x120; }

    /* fragment 19: CallSetup */
    local_10 = *(uint32_t *)((char *)(s1) + -4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)CKWorkQueue_waitList)(s0, s2, 0, s4); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_20;

i265e_encode0x120:
    /* fragment 21: CallSetup */
    s1 = s1 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkQueue_getQueueHead)(s0); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_20;
    if (s2 != v0) { goto i265e_encode0xc0; }

i265e_encode0x138:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_updateRefAndDec)(s3); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_reconfig)(s3); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_20;
    if (v0 < 0) { goto i265e_encode0x2a4; }

    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_rcStart)(s3); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    gp = local_20;
    if (v0 < 0) { goto i265e_encode0x28c; }

    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_sliceInit)(s3); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_20;
    if (v0 < 0) { goto i265e_encode0x274; }

    /* fragment 30: CallSetup */
    *(uint32_t *)((char *)s3 + 920) = ((*(uint32_t *)((char *)(gp) + -32704)) + 30588);
    *(uint32_t *)((char *)s3 + 928) = (*(uint32_t *)((char *)(s7) + 8));
    *(uint32_t *)((char *)s3 + 940) = 560;
    *(uint32_t *)((char *)s3 + 932) = (*(uint32_t *)((char *)(s7) + 12));
    *(uint32_t *)((char *)s3 + 944) = (*(uint32_t *)((char *)(gp) + -29236));
    *(uint32_t *)((char *)s3 + 936) = s7;
    *(uint32_t *)((char *)s3 + 948) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)CKWorkTaskPool_workReceive)(*(uint32_t *)((char *)(s3) + 3352), s3 + 912, (*(uint32_t *)((char *)(gp) + -32668)) - 15916, s3); /* jalr target resolved by relocation */

    /* fragment 31: Arithmetic */
    v0 = 0;

i265e_encode0x1d8:
    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

i265e_encode0x204:
    /* fragment 33: Branch */
    int _bc_v1_33 = v1 == 0;
    v1 = a0 + 1;
    if (_bc_v1_33) { goto i265e_encode0x60; }

i265e_encode0x20c:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__moddi3)(a0); /* jalr target resolved by relocation */

    /* fragment 35: Arithmetic */
    a0 = v0 + 1;
    v0 = a0 < v0;
    v0 = v0 + v1;

    /* fragment 36: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)s3 + 888) = a0;

    /* fragment 37: Branch */
    *(uint32_t *)((char *)s3 + 892) = v0;
    goto i265e_encode0x70;

i265e_encode0x244:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) + 30516); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    v0 = -1;
    goto i265e_encode0x1d8;

i265e_encode0x25c:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) + 30500); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    v0 = -1;
    goto i265e_encode0x1d8;

i265e_encode0x274:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) + 30568); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    v0 = -1;
    goto i265e_encode0x1d8;

i265e_encode0x28c:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) + 30552); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    v0 = -1;
    goto i265e_encode0x1d8;

i265e_encode0x2a4:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) + 30536); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    v0 = -1;
    goto i265e_encode0x1d8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
