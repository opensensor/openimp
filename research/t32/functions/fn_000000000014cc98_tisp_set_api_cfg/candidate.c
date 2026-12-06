
int32_t tisp_set_api_cfg(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbce08;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 8);
    v0 = 1;
    local_10 = gp;
    local_24 = ra;

    /* fragment 2: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (a3 != v0) { goto tisp_set_api_cfg0x5c; }

    /* fragment 3: CallSetup */
    local_18 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_Tuning_SetISPRunningMode)(*(uint8_t *)((char *)(a0) + 26), &local_18); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 != 0) { goto tisp_set_api_cfg0x80; }

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

tisp_set_api_cfg0x5c:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 1844, a1 - 1808, 227); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

tisp_set_api_cfg0x80:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 1896, (*(uint32_t *)((char *)(gp) + -32696)) - 1808, 221, v0); /* jalr target resolved by relocation */

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
