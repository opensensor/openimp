
int64_t update_mhi(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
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
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_58 = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x85668;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 8);
    t0 = *(uint32_t *)((char *)a0 + 16);
    v1 = v0 - 1;
    v1 = t0 < v1;
    local_58 = gp;
    local_9c = s2;
    local_98 = s1;
    local_94 = s0;
    s2 = a1;
    local_a4 = ra;
    local_a0 = s3;
    s0 = a0;
    a1 = a2;

    /* fragment 2: Branch */
    s1 = a3;
    if (v1 != 0) { goto update_mhi0x114; }

    /* fragment 3: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 36);
    v1 = *(uint32_t *)((char *)a0 + 32);
    a3 = *(uint32_t *)((char *)a0 + 28);

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 184490:	00c2001a 	div	zero,a2,v0 */

    /* fragment 5: Arithmetic */
    /* trap/BUG_ON check */
    a3 = t0 < a3;

    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)a0 + 36) = a2;

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1844a4:	0062001a 	div	zero,v1,v0 */

    /* fragment 8: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 9: Branch */
    *(uint32_t *)((char *)a0 + 32) = v1;
    if (a3 == 0) { goto update_mhi0xb8; }

    /* fragment 10: Arithmetic */
    t0 = t0 + 1;

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)a0 + 16) = t0;
    v0 = 1;

update_mhi0x8c:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    a2 = a2 + 1;
    v1 = v1 + 1;

    /* fragment 14: MemoryAccess */
    *(uint32_t *)((char *)s0 + 36) = a2;
    *(uint32_t *)((char *)s0 + 32) = v1;
    s3 = local_a0;
    s2 = local_9c;
    s1 = local_98;
    s0 = local_94;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

update_mhi0xb8:
    /* fragment 16: CallSetup */
    local_10 = *(uint32_t *)((char *)(a0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)resize)(a0); /* jalr target resolved by relocation */

    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 28);
    a0 = *(uint32_t *)((char *)s0 + 8);
    v1 = *(uint32_t *)((char *)s0 + 16);
    v0 = v0 + a0;
    v0 = v0 - 1;
    v0 = v1 < v0;

    /* fragment 18: Branch */
    gp = local_58;
    if (v0 == 0) { goto update_mhi0x184; }

    /* fragment 19: Arithmetic */
    v1 = v1 + 1;

    /* fragment 20: MemoryAccess */
    *(uint32_t *)((char *)s0 + 16) = v1;
    a2 = *(uint32_t *)((char *)s0 + 36);
    v1 = *(uint32_t *)((char *)s0 + 32);

    /* fragment 21: Branch */
    v0 = 1;
    goto update_mhi0x8c;

update_mhi0x114:
    /* fragment 22: CallSetup */
    t0 = t0 << 2;
    t0 = (*(uint32_t *)((char *)(a0) + 12)) + t0;
    local_10 = *(uint32_t *)((char *)(a0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)resize)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_58;
    *(uint32_t *)((char *)s0 + 16) = ((*(uint32_t *)((char *)(s0) + 16)) + 1);
    *(uint32_t *)((char *)s0 + 32) = ((*(uint32_t *)((char *)(s0) + 16)) + 1);
    v0 = (uintptr_t)memset((void *)(uintptr_t)s1, 0, (*(uint32_t *)((char *)(s0) + 20)) << 2); /* jalr target resolved by relocation */

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: Arithmetic */
    v0 = 0;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

update_mhi0x184:
    /* fragment 27: CallSetup */
    s3 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(s0) + 12)) + ((*(uint32_t *)((char *)(s0) + 36)) << 2)) + 0);
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)CreateImage)(&local_78, *(uint32_t *)((char *)((*(uint32_t *)((char *)(s0) + 12)) + ((*(uint32_t *)((char *)(s0) + 32)) << 2)) + 0), *(uint32_t *)((char *)(s0) + 4), *(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_58;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)CreateImage)(&local_60, s3, *(uint32_t *)((char *)(s0) + 4), *(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 29: StackAccess */
    v0 = local_74;
    t6 = *(uint32_t *)((char *)s0 + 24);
    t5 = *(uint32_t *)((char *)s0 + 44);
    t4 = *(uint32_t *)((char *)s0 + 40);
    gp = local_58;
    local_44 = v0;
    local_2c = v0;
    v0 = local_88;
    t3 = local_60;
    t2 = local_64;
    t1 = local_68;
    t0 = local_6c;
    v1 = local_70;
    a0 = local_78;
    t9 = *(uint32_t *)((char *)gp + -30232);
    a1 = local_7c;
    a2 = local_80;
    a3 = local_84;
    local_10 = v0;
    v0 = local_8c;
    local_50 = t6;
    local_4c = t5;
    local_48 = t4;
    local_30 = t3;
    local_34 = t2;
    local_38 = t1;
    local_3c = t0;
    local_40 = v1;
    local_18 = t3;
    local_1c = t2;

    /* fragment 30: CallSetup */
    local_20 = t1;
    local_24 = t0;
    local_28 = v1;
    local_14 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)move_detect)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_58;
    *(uint32_t *)((char *)s0 + 28) = (*(uint32_t *)((char *)(s2) + 216));
    *(uint32_t *)((char *)s0 + 16) = ((*(uint32_t *)((char *)(s0) + 8)) - 1);
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)s1, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 40)), (*(uint32_t *)((char *)(s0) + 20)) << 2); /* jalr target resolved by relocation */

    /* fragment 32: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 36);
    v1 = *(uint32_t *)((char *)s0 + 32);

    /* fragment 33: Branch */
    v0 = 0;
    goto update_mhi0x8c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
