
int32_t tisp_server_init(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 13280;
    gp = gp + t9;
    local_10 = gp;
    s0 = *(uint32_t *)((char *)(gp) + -31216);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(20508); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)v0, 255, 20508); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32696)) - 1680, 2); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_10;
    v1 = *(uint32_t *)((char *)gp + -28020);

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 < 0;
    *(uint32_t *)((char *)v1 + 0) = v0;
    if (_bc_v0_4) { goto tisp_server_init0xcc; }

    /* fragment 5: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_version_check)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    s1 = *(uint32_t *)((char *)(s0) + 0);
    s1 = s1 + 27;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 + 27, s2 - 3568); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    s0 = v0;

    /* fragment 8: Branch */
    gp = local_10;
    if (v0 != 0) { goto tisp_server_init0x104; }

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

tisp_server_init0xb4:
    /* fragment 10: Arithmetic */
    v0 = s0;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

tisp_server_init0xcc:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 1668, (*(uint32_t *)((char *)(gp) + -32696)) - 1500, 37); /* jalr target resolved by relocation */

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = -1;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

tisp_server_init0x104:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 1628, s2 - 3568, s1); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    goto tisp_server_init0xb4;

    return (int32_t)v0;
}
