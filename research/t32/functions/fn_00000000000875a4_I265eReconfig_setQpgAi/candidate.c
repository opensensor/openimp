
int32_t I265eReconfig_setQpgAi(uintptr_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 9468;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    s2 = a1;
    s1 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_acquire)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 480);

    /* fragment 2: Branch */
    gp = local_10;
    if (a0 == 0) { goto I265eReconfig_setQpgAi0xe0; }

    /* fragment 3: CallSetup */
    v1 = *(uint32_t *)((char *)s1 + 4);
    a2 = *(uint32_t *)((char *)s1 + 8);
    a2 = v1 * a2;

I265eReconfig_setQpgAi0x50:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s1) + 0)), a2); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 484) = (*(uint32_t *)((char *)(s1) + 4));
    *(uint32_t *)((char *)s0 + 488) = (*(uint32_t *)((char *)(s1) + 8));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint8_t *)((char *)(s1) + 12), 0, 2); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s0 + 492) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint8_t *)((char *)(s1) + 13), 0, 3); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s0 + 493) = v0;
    *(uint32_t *)((char *)s0 + 28) = ((*(uint32_t *)((char *)(s0) + 28)) | 4194304);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_release)(s0); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = 0;

I265eReconfig_setQpgAi0xc8:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

I265eReconfig_setQpgAi0xe0:
    /* fragment 10: CallSetup */
    local_18 = (*(uint32_t *)((char *)(s1) + 4)) * (*(uint32_t *)((char *)(s1) + 8));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)((*(uint32_t *)((char *)(s1) + 4)) * (*(uint32_t *)((char *)(s1) + 8))); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_10;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    *(uint32_t *)((char *)s0 + 480) = v0;
    if (_bc_v0_12) { goto I265eReconfig_setQpgAi0x114; }

    /* fragment 13: Arithmetic */
    a0 = v0;

    /* fragment 14: Branch */
    a2 = local_18;
    goto I265eReconfig_setQpgAi0x50;

I265eReconfig_setQpgAi0x114:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s2, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 32220); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_release)(s0); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    v0 = -1;
    goto I265eReconfig_setQpgAi0xc8;

    return (int32_t)v0;
}
