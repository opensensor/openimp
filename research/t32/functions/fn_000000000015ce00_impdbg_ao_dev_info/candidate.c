
int32_t impdbg_ao_dev_info(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xacca0;

    /* fragment 1: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (a0 == 0) { goto impdbg_ao_dev_info0x100; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -32636);
    local_40 = s3;
    s0 = s0 + 22712;
    a2 = *(uint32_t *)((char *)s0 + 24);
    t1 = *(uint32_t *)((char *)s0 + 36);
    t0 = *(uint32_t *)((char *)s0 + 32);
    a3 = *(uint32_t *)((char *)s0 + 28);
    v1 = *(uint32_t *)((char *)s0 + 20);
    v0 = *(uint32_t *)((char *)s0 + 16);
    local_18 = a2;
    a2 = *(uint32_t *)((char *)gp + -32696);
    s3 = a0 + 24;
    local_44 = ra;
    local_3c = s2;
    local_38 = s1;
    local_28 = gp;
    s1 = a0;
    local_24 = t1;
    local_20 = t0;
    a0 = s3;
    local_1c = a3;
    local_14 = v1;
    local_10 = v0;
    a3 = 0;
    a2 = a2 + 9384;

    /* fragment 4: CallSetup */
    s2 = a1;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, a1, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    local_18 = *(uint32_t *)((char *)(s0) + 192);
    local_14 = *(uint32_t *)((char *)(s0) + 176);
    local_10 = *(uint32_t *)((char *)(s0) + 68);
    s0 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s3 + v0), s2 - v0, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) + 9500), *(uint32_t *)((char *)(s0) + 64)); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = s0 + v0;

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)s1 + 20) = v0;
    *(uint32_t *)((char *)s1 + 12) = 0;
    *(uint32_t *)((char *)s1 + 16) = 0;
    v1 = *(uint32_t *)((char *)s1 + 8);
    ra = local_44;
    s3 = local_40;
    v1 = v1 | 256;
    *(uint32_t *)((char *)s1 + 8) = v1;
    s2 = local_3c;
    s1 = local_38;
    s0 = local_34;
    v0 = 0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

impdbg_ao_dev_info0x100:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = -1;

    return (int32_t)v0;
}
