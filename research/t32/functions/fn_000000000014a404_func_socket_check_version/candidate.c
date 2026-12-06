
int32_t func_socket_check_version(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1a = 0;
    uint32_t local_2b = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 2404;
    gp = gp + t9;
    local_10 = gp;
    s2 = a0;
    s1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -28072)) + 0)) + 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 == 0) { goto func_socket_check_version0xb4; }

    /* fragment 2: Arithmetic */
    v1 = 1;

    /* fragment 3: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == v1) { goto func_socket_check_version0x10c; }

func_socket_check_version0x54:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s1, 1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)v0 + 0) = s3;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ComSockSend)(s2, v0, s1); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v0 = 0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_check_version0xb4:
    /* fragment 10: CallSetup */
    a1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -29724);
    s0 = (uintptr_t)&local_18;
    a0 = s0;
    a2 = 19;
    a1 = a1 - 3580;

func_socket_check_version0xcc:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strncpy)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    local_2b = 0;
    v0 = (uintptr_t)memmove((void *)(uintptr_t)s0, (void *)(uintptr_t)&local_1a, 9); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)atoi)(s0); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    s3 = v0;

    /* fragment 15: Branch */
    gp = local_10;
    goto func_socket_check_version0x54;

func_socket_check_version0x10c:
    /* fragment 16: Arithmetic */
    s0 = (uintptr_t)&local_18;

    /* fragment 17: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29724);
    a0 = s0;
    a2 = 19;

    /* fragment 18: Branch */
    a1 = a1 - 3568;
    goto func_socket_check_version0xcc;

    return (int32_t)v0;
}
