
int64_t is_t32v_chip(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1f0fcc;

    /* fragment 1: StackAccess */
    local_18 = s0;
    s0 = *(uint32_t *)((char *)gp + -32740);
    local_10 = gp;
    local_1c = ra;
    v0 = *(uint32_t *)((char *)s0 + 12960);

    /* fragment 2: Branch */
    if (v0 == 0) { goto is_t32v_chip0x40; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    s0 = local_18;

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: CallSetup */
    v0 = *(uint8_t *)((char *)v0 + -19328);

is_t32v_chip0x40:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_cpu_id)(a0); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = v0 - 19;
    v0 = v0 < 2;

    /* fragment 8: Branch */
    gp = local_10;
    if (v0 != 0) { goto is_t32v_chip0x84; }

    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32740);
    a0 = 1;
    v0 = 1;
    *(uint8_t *)((char *)v1 + -19328) = a0;
    v1 = 1;
    *(uint32_t *)((char *)s0 + 12960) = v1;

is_t32v_chip0x74:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

is_t32v_chip0x84:
    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32740);
    v0 = 0;
    *(uint8_t *)((char *)v1 + -19328) = 0;
    v1 = 1;

    /* fragment 12: Branch */
    *(uint32_t *)((char *)s0 + 12960) = v1;
    goto is_t32v_chip0x74;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
