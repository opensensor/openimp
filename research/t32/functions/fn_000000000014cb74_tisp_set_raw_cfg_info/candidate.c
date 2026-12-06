
int32_t tisp_set_raw_cfg_info(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 12500;
    gp = gp + t9;
    s0 = *(uint32_t *)((char *)(gp) + -28380);
    local_10 = gp;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)s0, (void *)(uintptr_t)(a0 + 27), *(uint32_t *)((char *)(a0) + 4)); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s1 = (uintptr_t)&local_18;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_18, 64, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) - 1936), *(uint8_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 2: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 0);
    v0 = v0 < 3;

    /* fragment 3: Branch */
    gp = local_10;
    if (v0 == 0) { goto tisp_set_raw_cfg_info0x7c; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system)(s1); /* jalr target resolved by relocation */

tisp_set_raw_cfg_info0x7c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = 0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
