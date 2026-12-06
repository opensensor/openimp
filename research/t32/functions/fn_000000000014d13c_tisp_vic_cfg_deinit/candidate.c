
void tisp_vic_cfg_deinit(void)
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

    /* fragment 0: ConstantLoad */
    gp = 0xbc964;

    /* fragment 1: StackAccess */
    local_18 = s0;
    s0 = *(uint32_t *)((char *)gp + -32636);
    local_10 = gp;
    local_1c = ra;
    a0 = *(uint32_t *)((char *)s0 + 22128);

    /* fragment 2: Branch */
    if (a0 == 0) { goto tisp_vic_cfg_deinit0x40; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(a0); /* jalr target resolved by relocation */

    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)s0 + 22128) = 0;
    ra = local_1c;

tisp_vic_cfg_deinit0x40:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

}
