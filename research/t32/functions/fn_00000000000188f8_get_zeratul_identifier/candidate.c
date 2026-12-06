
int64_t get_zeratul_identifier(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1f11a8;

    /* fragment 1: StackAccess */
    local_34 = s0;
    s0 = *(uint32_t *)((char *)gp + -32740);
    local_20 = gp;
    local_3c = ra;
    v0 = *(uint32_t *)((char *)s0 + 12964);
    local_38 = s1;

    /* fragment 2: Branch */
    if (v0 == 0) { goto get_zeratul_identifier0x48; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    s1 = local_38;
    s0 = local_34;
    v0 = *(uint8_t *)((char *)v0 + 12968);

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

get_zeratul_identifier0x48:
    /* fragment 5: CallSetup */
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 15872, 2); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    s1 = v0;

    /* fragment 7: Branch */
    gp = local_20;
    if (v0 < 0) { goto get_zeratul_identifier0xa8; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(v0, 1074003968 + 23041, &local_28); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_20;
    if (v0 < 0) { goto get_zeratul_identifier0x1b4; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s1); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = 1;

    /* fragment 13: Branch */
    gp = local_20;
    if (s1 == v0) { goto get_zeratul_identifier0x12c; }

get_zeratul_identifier0xa8:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 15948;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 15968;
    local_14 = 788;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 15580;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 15536); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    gp = local_20;
    v0 = 0;
    v1 = *(uint32_t *)((char *)gp + -32740);
    *(uint8_t *)((char *)v1 + 12968) = 0;
    v1 = 1;
    *(uint32_t *)((char *)s0 + 12964) = v1;

get_zeratul_identifier0x118:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

get_zeratul_identifier0x12c:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)chip_verify)(a0); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_20;
    if (v0 != 0) { goto get_zeratul_identifier0xa8; }

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 15928;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 15968;
    local_14 = 785;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 15580;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 15536); /* jalr target resolved by relocation */

    /* fragment 22: StackAccess */
    gp = local_20;
    v0 = 1;
    v1 = *(uint32_t *)((char *)gp + -32740);
    *(uint8_t *)((char *)v1 + 12968) = s1;
    v1 = 1;

    /* fragment 23: Branch */
    *(uint32_t *)((char *)s0 + 12964) = v1;
    goto get_zeratul_identifier0x118;

get_zeratul_identifier0x1b4:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)perror)((*(uint32_t *)((char *)(gp) + -32720)) + 15896); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s1); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    gp = local_20;
    goto get_zeratul_identifier0xa8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
