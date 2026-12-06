
int32_t i265e_clear_rc_memory(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18d178;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 952);
    local_18 = s0;
    s0 = *(uint32_t *)((char *)v0 + 9080);
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28900);
    if (s0 == 0) { goto i265e_clear_rc_memory0x60; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_pf_h265e_t32v_get_rc_memory_size)(*(uint32_t *)((char *)(a0) + 3388)); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, v0 - 8192); /* jalr target resolved by relocation */

    /* fragment 5: Arithmetic */
    v0 = 0;

i265e_clear_rc_memory0x50:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

i265e_clear_rc_memory0x60:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) + 21460); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    v0 = -1;
    goto i265e_clear_rc_memory0x50;

    return (int32_t)v0;
}
