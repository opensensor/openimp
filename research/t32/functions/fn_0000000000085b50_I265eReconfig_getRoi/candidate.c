
int32_t I265eReconfig_getRoi(uint32_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x183f50;

    /* fragment 1: StackAccess */
    local_1c = s1;
    local_10 = gp;
    local_24 = ra;
    local_20 = s2;
    local_18 = s0;
    a3 = *(uint8_t *)((char *)a2 + 1);
    v0 = a3 < 16;

    /* fragment 2: Branch */
    s1 = a1;
    if (v0 == 0) { goto I265eReconfig_getRoi0xac; }

    /* fragment 3: CallSetup */
    s0 = a2;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_acquire)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s0 + 8) = (*(uint8_t *)((char *)(s1 + (((*(uint8_t *)((char *)(s0) + 1)) << 3) + (*(uint8_t *)((char *)(s0) + 1)) + 272)) + 8));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKLock_release)(s2, s1 + (((*(uint8_t *)((char *)(s0) + 1)) << 3) + (*(uint8_t *)((char *)(s0) + 1)) + 272)); /* jalr target resolved by relocation */

    /* fragment 5: Arithmetic */
    v0 = 0;

I265eReconfig_getRoi0x94:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

I265eReconfig_getRoi0xac:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s1, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 32416); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    v0 = -1;
    goto I265eReconfig_getRoi0x94;

    return (int32_t)v0;
}
