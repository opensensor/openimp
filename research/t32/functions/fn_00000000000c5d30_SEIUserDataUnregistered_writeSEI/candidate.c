
int32_t SEIUserDataUnregistered_writeSEI(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x143d70;

    /* fragment 1: StackAccess */
    local_20 = s2;
    s2 = *(uint32_t *)((char *)gp + -32044);
    local_10 = gp;
    local_1c = s1;
    local_18 = s0;
    local_24 = ra;
    s0 = s2 + 1;
    s1 = a0;
    a1 = 44;

    /* fragment 2: Branch */
    s2 = s2 + 16;
    goto SEIUserDataUnregistered_writeSEI0x44;

SEIUserDataUnregistered_writeSEI0x3c:
    /* fragment 3: CallSetup */
    a1 = *(uint8_t *)((char *)s0 + 0);
    s0 = s0 + 1;

SEIUserDataUnregistered_writeSEI0x44:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_10;
    if (s0 != s2) { goto SEIUserDataUnregistered_writeSEI0x3c; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 8);

    /* fragment 7: Branch */
    s0 = 0;
    if (v0 == 0) { goto SEIUserDataUnregistered_writeSEI0x98; }

SEIUserDataUnregistered_writeSEI0x68:
    /* fragment 8: CallSetup */
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, *(uint8_t *)((char *)((*(uint32_t *)((char *)(s1) + 12)) + s0) + 0), 8); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 8);
    v0 = s0 < v0;

    /* fragment 10: Branch */
    gp = local_10;
    if (v0 != 0) { goto SEIUserDataUnregistered_writeSEI0x68; }

SEIUserDataUnregistered_writeSEI0x98:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
