
int32_t nv12dump_continues(uintptr_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xcd248;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_7c = ra;
    local_78 = s1;
    local_74 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto nv12dump_continues0x11c; }

    /* fragment 3: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32696);
    if (a1 == 0) { goto nv12dump_continues0x11c; }

    /* fragment 4: CallSetup */
    s1 = (uintptr_t)&local_30;
    s0 = a0;
    local_10 = *(uint32_t *)((char *)(a0) + 4);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_30, 64, (const char *)(uintptr_t)(a2 - 13388), a1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(s1, 6); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_28;
    if (v0 == 0) { goto nv12dump_continues0x88; }

nv12dump_continues0x74:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

nv12dump_continues0x88:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(s1, 10); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    s1 = v0;

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 < 0) { goto nv12dump_continues0x74; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(s1, *(uint32_t *)((char *)(s0) + 28), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12))); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(s1, ((*(uint32_t *)((char *)(s0) + 12)) + 15) & (-16) * (*(uint32_t *)((char *)(s0) + 8)) + (*(uint32_t *)((char *)(s0) + 28)), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12)) >> 1, ((*(uint32_t *)((char *)(s0) + 12)) + 15) & (-16) * (*(uint32_t *)((char *)(s0) + 8))); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s1); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

nv12dump_continues0x11c:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    local_24 = 1108;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4116;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4116;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 13428;
    local_14 = 1108;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
