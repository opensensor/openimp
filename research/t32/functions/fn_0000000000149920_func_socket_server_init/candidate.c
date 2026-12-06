
int32_t func_socket_server_init(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint16_t local_22 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp + 384;
    gp = gp + t9;
    s1 = 1;
    local_18 = gp;
    s4 = a0;
    s2 = a1;
    local_38 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(24, 1); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_18;
    s0 = *(uint32_t *)((char *)(gp) + -27864);
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -28072)) + 0) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)socket)(2, 2, 0); /* jalr target resolved by relocation */

    /* fragment 2: Arithmetic */
    s3 = -1;

    /* fragment 3: StackAccess */
    gp = local_18;

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 == s3;
    *(uint32_t *)((char *)s0 + 0) = v0;
    if (_bc_v0_4) { goto func_socket_server_init0x168; }

    /* fragment 5: CallSetup */
    local_10 = 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)setsockopt)(v0, 65535, 4, &local_38); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_18;
    local_10 = 8;
    local_34 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)setsockopt)(*(uint32_t *)((char *)(s0) + 0), 65535, 128, &local_30); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_18;
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    local_2c = 0;
    local_20 = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)inet_addr)(s4); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_18;
    local_24 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)bind)(*(uint32_t *)((char *)(s0) + 0), &local_20, 16); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_18;
    if (v0 < 0) { goto func_socket_server_init0x1dc; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)listen)(*(uint32_t *)((char *)(s0) + 0), 10); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    s0 = v0;

    /* fragment 12: Branch */
    gp = local_18;
    if (v0 == s3) { goto func_socket_server_init0x230; }

    /* fragment 13: Arithmetic */
    s0 = 0;

func_socket_server_init0x144:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_server_init0x148:
    /* fragment 15: Arithmetic */
    v0 = s0;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_server_init0x168:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_18;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 4016, (*(uint32_t *)((char *)(gp) + -32696)) - 2532, 25, v0); /* jalr target resolved by relocation */

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    s0 = 0;
    v0 = s0;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_server_init0x1dc:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_18;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3964, (*(uint32_t *)((char *)(gp) + -32696)) - 2532, 47, v0); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    s0 = -1;
    goto func_socket_server_init0x144;

func_socket_server_init0x230:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_18;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s1) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3912, (*(uint32_t *)((char *)(gp) + -32696)) - 2532, 52, v0); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    goto func_socket_server_init0x148;

    return (int32_t)v0;
}
