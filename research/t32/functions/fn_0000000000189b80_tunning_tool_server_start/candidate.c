
int64_t tunning_tool_server_start(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    char local_30[120];
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 524288;
    gp = gp - 224;
    gp = gp + t9;
    s0 = a0;
    local_20 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 29680); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_20;
    s4 = (*(uint32_t *)((char *)(gp) + -32724)) - 28720;
    local_28 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32724)) + -28720);
    local_2c = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_30, 0, 120); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_20;
    if (s0 == 0) { goto tunning_tool_server_start0x4cc; }

    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 16);

    /* fragment 4: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -32724);
    if (s0 == 0) { goto tunning_tool_server_start0x46c; }

    /* fragment 5: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    s3 = s0 + 28;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(a0 - 29576, *(uint32_t *)((char *)(s0) + 16), *(uint32_t *)((char *)(s0) + 20), *(uint32_t *)((char *)(s0) + 24)); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    s1 = *(uint32_t *)((char *)s2 + 25204);

    /* fragment 7: Branch */
    gp = local_20;
    if (s1 == 0) { goto tunning_tool_server_start0x140; }

    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 16);
    v0 = 1;

    /* fragment 9: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -29492);
    if (v1 == v0) { goto tunning_tool_server_start0x3c4; }

    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)s2 + 25204) = 0;

tunning_tool_server_start0xd0:
    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 0);

    /* fragment 12: Branch */
    v1 = 1;
    if (v0 == 0) { goto tunning_tool_server_start0x1e4; }

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32364);
    if (v0 == v1) { goto tunning_tool_server_start0x3b4; }

tunning_tool_server_start0xe4:
    /* fragment 14: CallSetup */
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_vic_cfg_deinit)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)func_socket_release_listenfd)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(*(uint32_t *)((char *)(gp) + -28268)); /* jalr target resolved by relocation */

tunning_tool_server_start0x114:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

tunning_tool_server_start0x118:
    /* fragment 18: Arithmetic */
    v0 = s1;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

tunning_tool_server_start0x140:
    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 16);
    v1 = 1;

    /* fragment 21: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -29492);
    if (v0 != v1) { goto tunning_tool_server_start0x1a8; }

    /* fragment 22: MemoryAccess */
    s6 = *(uint32_t *)((char *)s0 + 20);

    /* fragment 23: Branch */
    int _bc_s6_23 = s6 == 0;
    *(uint32_t *)((char *)s5 + 0) = s6;
    if (_bc_s6_23) { goto tunning_tool_server_start0x1f8; }

    /* fragment 24: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -32724);
    if (s6 == v0) { goto tunning_tool_server_start0x300; }

tunning_tool_server_start0x164:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_detach)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -28268)) + 0)); /* jalr target resolved by relocation */

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 27: Arithmetic */
    v0 = 1;

    /* fragment 28: MemoryAccess */
    *(uint32_t *)((char *)s2 + 25204) = v0;
    s6 = local_c0;
    v0 = s1;
    s5 = local_bc;
    s4 = local_b8;
    s3 = local_b4;
    s2 = local_b0;
    s1 = local_ac;
    s0 = local_a8;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

tunning_tool_server_start0x1a8:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 29236); /* jalr target resolved by relocation */

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 32: Arithmetic */
    v0 = s1;

    /* fragment 33: Epilogue */
    /* function epilogue: restore registers and return */

tunning_tool_server_start0x1e4:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)func_socket_release_port)(a0); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_20;
    goto tunning_tool_server_start0xe4;

tunning_tool_server_start0x1f8:
    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 29516); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3, s4); /* jalr target resolved by relocation */

    /* fragment 38: Branch */
    gp = local_20;
    if (v0 == 0) { goto tunning_tool_server_start0x2d0; }

    /* fragment 39: CallSetup */
    s4 = (uintptr_t)&local_28;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_28, 128, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32716)) + 13768), s3); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_20;

tunning_tool_server_start0x248:
    /* fragment 41: CallSetup */
    s0 = *(uint32_t *)((char *)(s0) + 24);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    gp = local_20;
    if (v0 == 0) { goto tunning_tool_server_start0x3e0; }

    /* fragment 43: Arithmetic */
    v1 = 1;

    /* fragment 44: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == v1) { goto tunning_tool_server_start0x444; }

tunning_tool_server_start0x268:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)func_socket_server_init)(s4, s0); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    gp = local_20;
    if (v0 < 0) { goto tunning_tool_server_start0x408; }

    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_server_init)(a0); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    gp = local_20;
    if (v0 != 0) { goto tunning_tool_server_start0x39c; }

    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(*(uint32_t *)((char *)(gp) + -28268), 0, *(uint32_t *)((char *)(gp) + -32180), 0); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    gp = local_20;
    if (v0 == 0) { goto tunning_tool_server_start0x164; }

    /* fragment 51: CallSetup */
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 29360); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    goto tunning_tool_server_start0x118;

tunning_tool_server_start0x2d0:
    /* fragment 53: CallSetup */
    s4 = (uintptr_t)&local_28;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_28, 0, 128); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)func_get_local_ip_ipv4)(s4); /* jalr target resolved by relocation */

    /* fragment 55: Branch */
    gp = local_20;
    goto tunning_tool_server_start0x248;

tunning_tool_server_start0x300:
    /* fragment 56: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)(a0 - 29324); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 58: Branch */
    gp = local_20;
    if (v0 == 0) { goto tunning_tool_server_start0x424; }

    /* fragment 59: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == s6) { goto tunning_tool_server_start0x450; }

tunning_tool_server_start0x32c:
    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_usb_ctrl_init)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_usb_get_maxpacket_size)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_server_init)(a0); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    gp = local_20;
    if (v0 != 0) { goto tunning_tool_server_start0x39c; }

    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(*(uint32_t *)((char *)(gp) + -28268), 0, *(uint32_t *)((char *)(gp) + -31704), 0); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    gp = local_20;
    if (v0 == 0) { goto tunning_tool_server_start0x164; }

    /* fragment 66: CallSetup */
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 29268); /* jalr target resolved by relocation */

    /* fragment 67: Branch */
    goto tunning_tool_server_start0x118;

tunning_tool_server_start0x39c:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 29388); /* jalr target resolved by relocation */

    /* fragment 69: Branch */
    gp = local_20;
    goto tunning_tool_server_start0xd0;

tunning_tool_server_start0x3b4:
    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_usb_ctrl_deinit)(a0); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    gp = local_20;
    goto tunning_tool_server_start0xe4;

tunning_tool_server_start0x3c4:
    /* fragment 72: CallSetup */
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 29184); /* jalr target resolved by relocation */

    /* fragment 73: Branch */
    goto tunning_tool_server_start0x118;

tunning_tool_server_start0x3e0:
    /* fragment 74: CallSetup */
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = a3 - 3580;

tunning_tool_server_start0x3ec:
    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29480, s4, s0); /* jalr target resolved by relocation */

    /* fragment 76: Branch */
    gp = local_20;
    goto tunning_tool_server_start0x268;

tunning_tool_server_start0x408:
    /* fragment 77: CallSetup */
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 29440); /* jalr target resolved by relocation */

    /* fragment 78: Branch */
    goto tunning_tool_server_start0x118;

tunning_tool_server_start0x424:
    /* fragment 79: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29284, (*(uint32_t *)((char *)(gp) + -32696)) - 3580); /* jalr target resolved by relocation */

    /* fragment 80: Branch */
    gp = local_20;
    goto tunning_tool_server_start0x32c;

tunning_tool_server_start0x444:
    /* fragment 81: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);

    /* fragment 82: Branch */
    a3 = a3 - 3568;
    goto tunning_tool_server_start0x3ec;

tunning_tool_server_start0x450:
    /* fragment 83: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29284, a1 - 3568); /* jalr target resolved by relocation */

    /* fragment 84: Branch */
    gp = local_20;
    goto tunning_tool_server_start0x32c;

tunning_tool_server_start0x46c:
    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 26764;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32724);
    v1 = v1 - 28480;
    local_18 = v1;
    v1 = 92;

tunning_tool_server_start0x49c:
    /* fragment 87: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 29640;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 29648); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    s1 = -1;
    goto tunning_tool_server_start0x114;

tunning_tool_server_start0x4cc:
    /* fragment 89: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 90: StackAccess */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 26780;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32724);
    v1 = v1 - 28480;
    local_18 = v1;

    /* fragment 91: Branch */
    v1 = 86;
    goto tunning_tool_server_start0x49c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
