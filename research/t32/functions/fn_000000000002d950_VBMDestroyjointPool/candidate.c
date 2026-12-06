
int32_t VBMDestroyjointPool(uint32_t a0, uintptr_t a1)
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
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 16048;
    gp = gp + t9;
    local_10 = gp;
    s4 = a1;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMGetInstance)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    a1 = *(uint32_t *)((char *)s4 + 1048);
    s0 = s0 << 2;
    s0 = v0 + s0;
    v0 = *(uint8_t *)((char *)a1 + 13);
    gp = local_10;

    /* fragment 2: Branch */
    s3 = *(uint32_t *)((char *)(s0) + 0);
    if (v0 == 0) { goto VBMDestroyjointPool0x100; }

    /* fragment 3: MemoryAccess */
    s5 = *(uint32_t *)((char *)gp + -31152);
    a2 = *(uint32_t *)((char *)s3 + 212);
    s2 = 0;
    s1 = s5 + 8;
    s5 = s5 + 1208;

VBMDestroyjointPool0x74:
    /* fragment 4: Branch */
    if (a2 <= 0) { goto VBMDestroyjointPool0xec; }

    /* fragment 5: Arithmetic */
    s0 = s2 + 6;
    s6 = 0;
    s0 = s0 << 4;
    v1 = s6 << 4;

VBMDestroyjointPool0x8c:
    /* fragment 6: Arithmetic */
    v0 = s6 << 2;
    v0 = v1 - v0;
    v0 = a1 + v0;
    a0 = a1 + s0;

    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 388);
    a0 = *(uint32_t *)((char *)a0 + 4);
    v0 = s1;

    /* fragment 8: Branch */
    a0 = v1 + a0;
    goto VBMDestroyjointPool0xb8;

VBMDestroyjointPool0xb0:
    /* fragment 9: Branch */
    if (s5 == v0) { goto VBMDestroyjointPool0xdc; }

VBMDestroyjointPool0xb8:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 11: Branch */
    v0 = v0 + 40;
    if (a0 != v1) { goto VBMDestroyjointPool0xb0; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByPaddr)(a0); /* jalr target resolved by relocation */

    /* fragment 13: StackAccess */
    gp = local_10;
    a1 = *(uint32_t *)((char *)s4 + 1048);
    a2 = *(uint32_t *)((char *)s3 + 212);

VBMDestroyjointPool0xdc:
    /* fragment 14: Arithmetic */
    s6 = s6 + 1;
    v0 = s6 < a2;

    /* fragment 15: Branch */
    v1 = s6 << 4;
    if (v0 != 0) { goto VBMDestroyjointPool0x8c; }

VBMDestroyjointPool0xec:
    /* fragment 16: MemoryAccess */
    v0 = *(uint8_t *)((char *)a1 + 13);
    s2 = s2 + 1;
    v0 = s2 < v0;

    /* fragment 17: Branch */
    if (v0 != 0) { goto VBMDestroyjointPool0x74; }

VBMDestroyjointPool0x100:
    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = 0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
