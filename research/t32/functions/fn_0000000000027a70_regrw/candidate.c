
int64_t regrw(uint32_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e2030;

    /* fragment 1: CallSetup */
    s4 = a0;
    s3 = a1;
    s5 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 27384, 18); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_20;
    if (v0 < 0) { goto regrw0x23c; }

    /* fragment 3: CallSetup */
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getpagesize)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s1 = v0 - 1;
    s1 = s1 & s4;
    s0 = s1 + 32;
    s0 = v0 < s0;

    /* fragment 5: StackAccess */
    gp = local_20;

    /* fragment 6: Branch */
    s0 = v0 << s0;
    if (s5 != 0) { goto regrw0x11c; }

    /* fragment 7: CallSetup */
    local_14 = v0 & s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, s0, 1, 1); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v1 = -1;

    /* fragment 9: Branch */
    gp = local_20;
    if (v0 == v1) { goto regrw0x1dc; }

    /* fragment 10: CallSetup */
    s1 = v0 + s1;
    *(uint32_t *)((char *)s3 + 0) = (*(uint32_t *)((char *)(s1) + 0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(v0, s0); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    v1 = -1;

    /* fragment 12: StackAccess */
    gp = local_20;

    /* fragment 13: Branch */
    s0 = 0;
    if (v0 == v1) { goto regrw0x17c; }

regrw0xe8:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s2); /* jalr target resolved by relocation */

    /* fragment 15: Arithmetic */
    v0 = s0;

regrw0xf8:
    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

regrw0x11c:
    /* fragment 17: CallSetup */
    local_14 = v0 & s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, s0, 3, 1); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    v1 = -1;

    /* fragment 19: Branch */
    gp = local_20;
    if (v0 == v1) { goto regrw0x1dc; }

    /* fragment 20: CallSetup */
    s1 = v0 + s1;
    *(uint32_t *)((char *)s1 + 0) = (*(uint32_t *)((char *)(s3) + 0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(v0, s0); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    v1 = -1;

    /* fragment 22: StackAccess */
    gp = local_20;

    /* fragment 23: Branch */
    s0 = 0;
    if (v0 != v1) { goto regrw0xe8; }

regrw0x17c:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 27420;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 28636;
    local_14 = 526;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 27320;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 27296); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    gp = local_20;
    goto regrw0xe8;

regrw0x1dc:
    /* fragment 27: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 14228;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 28636;
    local_14 = 513;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 27320;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 27296); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_20;
    goto regrw0xe8;

regrw0x23c:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 27396;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 28636;
    local_14 = 495;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 27320;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 27296); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    v0 = -1;
    goto regrw0xf8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
