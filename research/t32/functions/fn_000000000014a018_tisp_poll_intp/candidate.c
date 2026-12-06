
void tisp_poll_intp(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbfa88;

    /* fragment 1: StackAccess */
    local_c4 = s7;
    s7 = (uintptr_t)&local_20;
    local_18 = gp;
    local_cc = ra;
    local_c8 = s8;
    local_c0 = s6;
    local_bc = s5;
    local_b8 = s4;
    local_b4 = s3;
    local_b0 = s2;
    local_ac = s1;
    local_a8 = s0;
    v0 = s7;
    v1 = (uintptr_t)&local_a0;

tisp_poll_intp0x48:
    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;
    v0 = v0 + 4;

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (v1 != v0) { goto tisp_poll_intp0x48; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(4, 1); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_18;
    s2 = v0;
    s1 = 1;
    s6 = *(uint32_t *)((char *)gp + -32696);
    s4 = *(uint32_t *)((char *)gp + -32636);
    s0 = *(uint32_t *)((char *)gp + -28020);
    s3 = *(uint32_t *)((char *)gp + -27296);
    s5 = *(uint32_t *)((char *)gp + -32224);
    v0 = s6 - 3704;
    s4 = s4 + 21704;
    local_a0 = v0;

tisp_poll_intp0x90:
    /* fragment 6: CallSetup */
    a0 = *(uint32_t *)((char *)s0 + 0);
    v0 = a0 >> 5;
    v1 = v0 << 2;
    v1 = s7 + v1;
    a2 = *(uint32_t *)((char *)v1 + 0);
    v1 = a0 & 31;

tisp_poll_intp0xa8:
    /* fragment 7: CallSetup */
    local_10 = 0;
    *(uint32_t *)((char *)(s7 + (v0 << 2)) + 0) = ((s1 << v1) | a2);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)select)(a0 + 1, s7, 0, 0); /* jalr target resolved by relocation */

    /* fragment 8: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 0);
    v0 = a0 >> 5;
    v1 = v0 << 2;
    v1 = s7 + v1;
    a2 = *(uint32_t *)((char *)v1 + 0);
    v1 = a0 & 31;
    a1 = (int32_t)a2 >> v1;
    a1 = a1 & 1;

    /* fragment 9: Branch */
    gp = local_18;
    if (a1 == 0) { goto tisp_poll_intp0xa8; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)read)(a0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_18;
    if (v0 <= 0) { goto tisp_poll_intp0x188; }

    /* fragment 12: CallSetup */
    *(uint32_t *)((char *)s2 + 0) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s4); /* jalr target resolved by relocation */

    /* fragment 13: MemoryAccess */
    s8 = *(uint32_t *)((char *)s5 + 0);
    s6 = *(uint32_t *)((char *)s8 + 12);

    /* fragment 14: Branch */
    gp = local_18;
    if (s6 == 0) { goto tisp_poll_intp0x170; }

tisp_poll_intp0x140:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sleep)(1); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ComSockSend)(*(uint32_t *)((char *)(s6) + 8), s2, 4); /* jalr target resolved by relocation */

    /* fragment 17: MemoryAccess */
    s6 = *(uint32_t *)((char *)s6 + 12);

    /* fragment 18: Branch */
    gp = local_18;
    if (s6 != 0) { goto tisp_poll_intp0x140; }

tisp_poll_intp0x170:
    /* fragment 19: CallSetup */
    *(uint32_t *)((char *)s5 + 0) = s8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_18;
    goto tisp_poll_intp0x90;

tisp_poll_intp0x188:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)(local_a0); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_18;
    goto tisp_poll_intp0x90;

}
