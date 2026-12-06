
void __jz_alloc_CheckPid(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x13bcd8;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -31016);
    v0 = v1 - 904;
    a0 = *(uint32_t *)((char *)v0 + 8);
    a3 = *(uint32_t *)((char *)v1 + -904);
    a2 = *(uint32_t *)((char *)v0 + 4);
    v1 = *(uint32_t *)((char *)v0 + 12);
    v0 = *(uint32_t *)((char *)v0 + 16);
    a1 = (uintptr_t)&local_58;
    local_10 = gp;
    local_b0 = s6;
    local_ac = s5;
    local_a8 = s4;
    local_a4 = s3;
    local_a0 = s2;
    local_9c = s1;
    local_60 = a0;
    local_b4 = ra;
    local_98 = s0;
    local_58 = a3;
    local_5c = a2;
    local_64 = v1;
    local_68 = v0;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)prctl)(15); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    s4 = 65536;
    s2 = (uintptr_t)&local_18;
    s5 = *(uint32_t *)((char *)gp + -32740);
    s1 = *(uint32_t *)((char *)gp + -32740);
    s3 = *(uint32_t *)((char *)gp + -32716);
    s6 = *(uint32_t *)((char *)gp + -32740);
    s5 = s5 + 22852;
    s1 = s1 + 22980;
    s3 = s3 - 1696;
    s4 = s4 | 34464;

__jz_alloc_CheckPid0xa0:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 22848);
    gp = local_10;

    /* fragment 6: Branch */
    s0 = s5;
    if (v0 != 0) { goto __jz_alloc_CheckPid0xd4; }

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32404);
    goto __jz_alloc_CheckPid0x140;

__jz_alloc_CheckPid0xc8:
    /* fragment 8: Arithmetic */
    s0 = s0 + 8;

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32404);
    if (s0 == s1) { goto __jz_alloc_CheckPid0x140; }

__jz_alloc_CheckPid0xd4:
    /* fragment 10: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (a3 == 0) { goto __jz_alloc_CheckPid0xc8; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s2, 64, (const char *)(uintptr_t)s3, a3); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(s2, 0); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_10;
    if (v0 == 0) { goto __jz_alloc_CheckPid0xc8; }

    /* fragment 15: CallSetup */
    s0 = s0 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_VbmP2V)(*(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_VbmFree)(v0); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + -8) = 0;

    /* fragment 18: Branch */
    *(uint32_t *)((char *)s0 + -4) = 0;
    if (s0 != s1) { goto __jz_alloc_CheckPid0xd4; }

    /* fragment 19: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -32404);

__jz_alloc_CheckPid0x140:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(s4); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_10;
    goto __jz_alloc_CheckPid0xa0;

}
