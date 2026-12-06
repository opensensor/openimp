
int32_t I265e_icodecEncode(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1883a8;

    /* fragment 1: CallSetup */
    local_18 = s0;
    s0 = *(uint32_t *)((char *)a1 + 40);
    local_30 = s6;
    local_2c = s5;
    local_28 = s4;
    s5 = *(uint32_t *)((char *)s0 + 9028);
    s4 = *(uint32_t *)((char *)s0 + 0);
    s6 = *(uint32_t *)((char *)s0 + 9032);
    local_24 = s3;
    local_20 = s2;
    local_1c = s1;
    local_10 = gp;
    local_34 = ra;
    s1 = a1;
    s3 = s0 + 2008;
    s2 = s0 + 4;

I265e_icodecEncode0x50:
    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)Entropy_resetEntropy)(s3, s2); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_10;
    goto I265e_icodecEncode0x90;

I265e_icodecEncode0x68:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265eRatectrl_rc2passEncode)((*(uint32_t *)((char *)(s0) + 0)) + 8240); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_10;
    a0 = *(uint32_t *)((char *)gp + -32080);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31980);
    if (v0 <= 0) { goto I265e_icodecEncode0x108; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;

I265e_icodecEncode0x90:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)codec_enc)(s0); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_10;
    a1 = s1;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29928);
    if (v0 >= 0) { goto I265e_icodecEncode0x68; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s4, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 31700, v0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(*(uint32_t *)((char *)(gp) + -32080)); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    v0 = -1;

I265e_icodecEncode0xe0:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

I265e_icodecEncode0xe4:
    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

I265e_icodecEncode0x108:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_rcReEncode)((*(uint32_t *)((char *)(s0) + 0)) + 8240, s1); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_10;
    if (v0 <= 0) { goto I265e_icodecEncode0x13c; }

    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(*(uint32_t *)((char *)(gp) + -32080)); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_10;
    goto I265e_icodecEncode0x50;

I265e_icodecEncode0x13c:
    /* fragment 21: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 708);

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27112);
    if (a0 != 0) { goto I265e_icodecEncode0x170; }

I265e_icodecEncode0x148:
    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 704);

    /* fragment 24: Branch */
    if (v0 == 0) { goto I265e_icodecEncode0xe4; }

    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(v0, s6, *(uint32_t *)((char *)(s0) + 4384)); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    v0 = 0;
    goto I265e_icodecEncode0xe0;

I265e_icodecEncode0x170:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)write)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(*(uint32_t *)((char *)(s4) + 708), *(uint32_t *)((char *)(s5) + 36), (*(uint32_t *)((char *)(s5) + 44)) * (*(uint32_t *)((char *)(s5) + 52))); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_10;
    goto I265e_icodecEncode0x148;

    return (int32_t)v0;
}
