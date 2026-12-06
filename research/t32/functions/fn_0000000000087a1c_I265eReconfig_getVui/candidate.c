
int32_t I265eReconfig_getVui(uint32_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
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
    gp = gp + 8324;
    gp = gp + t9;
    local_10 = gp;
    s1 = a1;
    s0 = a2;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_acquire)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 480);
    gp = local_10;
    v1 = 255;
    v0 = 0 < v0;
    *(uint8_t *)((char *)s0 + 0) = v0;
    v0 = *(uint8_t *)((char *)s1 + 480);
    *(uint8_t *)((char *)s0 + 1) = v0;
    a0 = *(uint8_t *)((char *)s1 + 492);
    *(uint8_t *)((char *)s0 + 2) = a0;
    a0 = *(uint8_t *)((char *)s1 + 493);

    /* fragment 2: Branch */
    *(uint8_t *)((char *)s0 + 3) = a0;
    if (v0 == v1) { goto I265eReconfig_getVui0xf4; }

    /* fragment 3: MemoryAccess */
    *(uint16_t *)((char *)s0 + 4) = 0;
    *(uint16_t *)((char *)s0 + 6) = 0;

I265eReconfig_getVui0x70:
    /* fragment 4: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 580);
    t9 = *(uint32_t *)((char *)gp + -27476);
    a0 = s2;
    *(uint8_t *)((char *)s0 + 8) = v0;
    v0 = *(uint8_t *)((char *)s1 + 494);
    a1 = *(uint32_t *)((char *)s1 + 28);
    v1 = *(uint32_t *)((char *)s1 + 24);
    *(uint8_t *)((char *)s0 + 24) = v0;
    v0 = *(uint32_t *)((char *)s1 + 496);
    *(uint32_t *)((char *)s0 + 12) = a1;
    *(uint32_t *)((char *)s0 + 16) = v1;
    *(uint8_t *)((char *)s0 + 25) = v0;
    v0 = *(uint8_t *)((char *)s1 + 500);
    *(uint32_t *)((char *)s0 + 20) = 0;
    *(uint8_t *)((char *)s0 + 26) = v0;
    v0 = *(uint8_t *)((char *)s1 + 501);
    *(uint8_t *)((char *)s0 + 27) = v0;
    v0 = *(uint32_t *)((char *)s1 + 504);
    *(uint8_t *)((char *)s0 + 28) = v0;
    v0 = *(uint32_t *)((char *)s1 + 508);
    *(uint8_t *)((char *)s0 + 29) = v0;
    v0 = *(uint32_t *)((char *)s1 + 512);
    *(uint8_t *)((char *)s0 + 30) = v0;
    v0 = *(uint8_t *)((char *)s1 + 548);

    /* fragment 5: CallSetup */
    *(uint8_t *)((char *)s0 + 31) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_release)(a0); /* jalr target resolved by relocation */

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = 0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

I265eReconfig_getVui0xf4:
    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 484);
    v0 = *(uint32_t *)((char *)s1 + 488);
    *(uint16_t *)((char *)s0 + 4) = v1;

    /* fragment 10: Branch */
    *(uint16_t *)((char *)s0 + 6) = v0;
    goto I265eReconfig_getVui0x70;

    return (int32_t)v0;
}
