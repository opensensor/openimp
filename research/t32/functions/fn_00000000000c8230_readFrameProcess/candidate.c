
int64_t readFrameProcess(uintptr_t a0, uint32_t a1, uint32_t a2, uintptr_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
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
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x141870;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a3 + 16);
    v1 = -1;
    local_20 = gp;
    local_40 = s6;
    local_30 = s2;
    local_2c = s1;
    local_44 = ra;
    local_3c = s5;
    local_38 = s4;
    local_34 = s3;
    local_28 = s0;
    s2 = a3;
    s1 = *(uint32_t *)((char *)a0 + 76);

    /* fragment 2: Branch */
    s6 = *(uint32_t *)((char *)(a0) + 72);
    if (v0 == v1) { goto readFrameProcess0x120; }

readFrameProcess0x4c:
    /* fragment 3: Arithmetic */
    s3 = 0;

readFrameProcess0x50:
    /* fragment 4: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -32640);
    s1 = s1 + 704;
    s5 = 20000;

    /* fragment 5: Branch */
    s4 = s4 - 31852;
    goto readFrameProcess0x74;

readFrameProcess0x64:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKQueue_getQueueHead)(a0); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_20;
    if (s0 == v0) { goto readFrameProcess0xe0; }

readFrameProcess0x74:
    /* fragment 8: CallSetup */
    s0 = *(uint32_t *)((char *)(s2) + 44);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKQueue_getQueueHead)(s1); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_20;
    a0 = s1;
    a3 = s4;
    a2 = 0;
    a1 = s0;

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31376);
    if (s0 == v0) { goto readFrameProcess0xc4; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKQueue_waitList)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(10); /* jalr target resolved by relocation */

    /* fragment 13: StackAccess */
    gp = local_20;

readFrameProcess0xc4:
    /* fragment 14: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -30520);

    /* fragment 15: Branch */
    a0 = s1;
    if (s3 != 0) { goto readFrameProcess0x64; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)VideoInput_readFrame)(s6, *(uint32_t *)((char *)(s2) + 40)); /* jalr target resolved by relocation */

readFrameProcess0xe0:
    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 40);
    a0 = *(uint32_t *)((char *)s2 + 16);
    a1 = *(uint32_t *)((char *)s2 + 20);
    ra = local_44;
    *(uint32_t *)((char *)v0 + 8) = a0;
    *(uint32_t *)((char *)v0 + 12) = a1;
    s6 = local_40;
    s5 = local_3c;
    s4 = local_38;
    s3 = local_34;
    s2 = local_30;
    s1 = local_2c;
    s0 = local_28;
    v0 = 0;

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

readFrameProcess0x120:
    /* fragment 19: MemoryAccess */
    v1 = *(uint32_t *)((char *)a3 + 20);

    /* fragment 20: Branch */
    if (v1 != v0) { goto readFrameProcess0x4c; }

    /* fragment 21: CallSetup */
    s0 = *(uint32_t *)((char *)(a3) + 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 2896, v0); /* jalr target resolved by relocation */

    /* fragment 23: Arithmetic */
    s3 = v0 < 1;

    /* fragment 24: Branch */
    gp = local_20;
    goto readFrameProcess0x50;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
