
int32_t I265eRatectrl_hrdFullness(uintptr_t a0, uint32_t a1, uintptr_t a2, uintptr_t a3)
{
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
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x185184;

    /* fragment 1: CallSetup */
    s2 = *(uint32_t *)((char *)(a2) + 204);
    s1 = a2;
    s5 = a1;
    s3 = a3;
    s2 = s2 << ((*(uint32_t *)((char *)(a2) + 184)) + 6);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__fixdfdi)(a0); /* jalr target resolved by relocation */

    /* fragment 2: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 188);
    a3 = *(uint32_t *)((char *)s1 + 208);
    s7 = v1;
    a0 = s0 + 4;
    a1 = a3 >> 1;
    v1 = ~(0 | a0);
    a2 = a0 & 32;
    s0 = a3 << a0;
    a1 = a1 >> v1;
    gp = local_20;
    s6 = a1;
    s4 = v0;

    /* fragment 3: Branch */
    if (s7 < 0) { goto I265eRatectrl_hrdFullness0x1b4; }

    /* fragment 4: Arithmetic */
    v0 = a1 < s7;

    /* fragment 5: Branch */
    if (v0 == 0) { goto I265eRatectrl_hrdFullness0x19c; }

I265eRatectrl_hrdFullness0xa8:
    /* fragment 6: CallSetup */
    s1 = *(uint32_t *)((char *)gp + -32704);
    s1 = s1 + 32756;

I265eRatectrl_hrdFullness0xb0:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__floatdisf)(s0, s6); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__floatdisf)(s4, s7); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s5, 1, (*(uint32_t *)((char *)(gp) + -32716)) - 32768, s1); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;

I265eRatectrl_hrdFullness0x108:
    /* fragment 11: CallSetup */
    s1 = 65536;
    s1 = s1 + 24464;

I265eRatectrl_hrdFullness0x110:
    /* fragment 12: CallSetup */
    s4 = (int32_t)s2 >> 31;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__divdi3)(a0, (s1 * s7) + a1, s2, (int32_t)s2 >> 31); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_20;
    s0 = v0;
    *(uint32_t *)((char *)s3 + 16) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__divdi3)(a0, (s6 * s1) + a1, s2, s4); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = v0 - s0;

    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)s3 + 20) = v0;
    s7 = local_48;
    s6 = local_44;
    s5 = local_40;
    s4 = local_3c;
    s3 = local_38;
    s2 = local_34;
    s1 = local_30;
    s0 = local_2c;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

I265eRatectrl_hrdFullness0x19c:
    /* fragment 18: Branch */
    v0 = s0 < s4;
    if (s7 != a1) { goto I265eRatectrl_hrdFullness0x108; }

    /* fragment 19: Branch */
    s1 = 65536;
    if (v0 != 0) { goto I265eRatectrl_hrdFullness0xa8; }

    /* fragment 20: Branch */
    s1 = s1 + 24464;
    goto I265eRatectrl_hrdFullness0x110;

I265eRatectrl_hrdFullness0x1b4:
    /* fragment 21: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 22: Branch */
    s1 = s1 + 32744;
    goto I265eRatectrl_hrdFullness0xb0;

    return (int32_t)v0;
}
