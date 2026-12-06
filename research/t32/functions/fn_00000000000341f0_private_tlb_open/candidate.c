
int32_t private_tlb_open(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_38 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d58b0;

    /* fragment 1: StackAccess */
    local_44 = s0;
    s0 = *(uint32_t *)((char *)gp + -32740);
    local_10 = gp;
    v1 = 1;
    v0 = *(uint32_t *)((char *)s0 + 22288);
    local_4c = ra;
    local_48 = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30080);
    if (v0 == v1) { goto private_tlb_open0xcc; }

    /* fragment 3: Branch */
    s1 = a0;
    if (a2 == 0) { goto private_tlb_open0xe4; }

    /* fragment 4: Branch */
    t1 = a2 + 4096;
    if (a3 == 0) { goto private_tlb_open0xe4; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    t0 = a3 + 4096;
    *(uint32_t *)((char *)v0 + 22304) = a2;
    v0 = *(uint32_t *)((char *)gp + -32740);
    a0 = *(uint32_t *)((char *)a0 + 192);
    *(uint32_t *)((char *)v0 + 22300) = t1;
    v0 = *(uint32_t *)((char *)gp + -32740);
    *(uint32_t *)((char *)v0 + 22296) = t0;
    v0 = *(uint32_t *)((char *)gp + -32740);

    /* fragment 6: Branch */
    *(uint32_t *)((char *)v0 + 22292) = a3;
    if (a0 <= 0) { goto private_tlb_open0xac; }

    /* fragment 7: CallSetup */
    local_18 = *(uint32_t *)((char *)(s1 + (a1 << 3) + (a1 << 6)) + 13660);
    local_20 = a3;
    local_38 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ioctl)(a0); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_10;
    if (v0 < 0) { goto private_tlb_open0x104; }

private_tlb_open0xac:
    /* fragment 9: Arithmetic */
    v0 = 1;

    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)s0 + 22288) = v0;
    v0 = 0;

private_tlb_open0xb8:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

private_tlb_open0xcc:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_log)(a0); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    v0 = 0;
    goto private_tlb_open0xb8;

private_tlb_open0xe4:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s1, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 32208); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    v0 = -1;
    goto private_tlb_open0xb8;

private_tlb_open0x104:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s1, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 32172); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    v0 = -1;
    goto private_tlb_open0xb8;

    return (int32_t)v0;
}
