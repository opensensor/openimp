
int32_t _adec_g726_2pcm(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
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
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa218c;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_40 = s3;
    local_34 = s0;
    local_44 = ra;
    local_3c = s2;
    local_38 = s1;
    s0 = a0;

    /* fragment 2: Branch */
    s3 = a1;
    if (a0 == 0) { goto _adec_g726_2pcm0xa8; }

    /* fragment 3: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);

_adec_g726_2pcm0x38:
    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 24140);

    /* fragment 5: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    if (v0 == 0) { goto _adec_g726_2pcm0x7c; }

_adec_g726_2pcm0x44:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)g726_decode)(s2 + 24064, s3, s0, a2); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = v0 << 1;

_adec_g726_2pcm0x60:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

_adec_g726_2pcm0x7c:
    /* fragment 9: CallSetup */
    local_28 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)g726_init)(s2 + 24064, 32000, a2); /* jalr target resolved by relocation */

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 24140);
    gp = local_20;
    a2 = local_28;
    v0 = v0 + 1;

    /* fragment 11: Branch */
    *(uint32_t *)((char *)s1 + 24140) = v0;
    goto _adec_g726_2pcm0x44;

_adec_g726_2pcm0xa8:
    /* fragment 12: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (a1 != 0) { goto _adec_g726_2pcm0x38; }

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a2 != 0) { goto _adec_g726_2pcm0x38; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 14164;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 15400;
    local_14 = 78;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 14888;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 14880); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto _adec_g726_2pcm0x60;

    return (int32_t)v0;
}
