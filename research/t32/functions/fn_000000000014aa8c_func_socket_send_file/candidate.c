
int32_t func_socket_send_file(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbf014;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -28072);
    v1 = 32;
    v0 = *(uint32_t *)((char *)v0 + 0);
    local_18 = gp;
    local_24 = ra;
    a3 = *(uint32_t *)((char *)v0 + 4);
    t1 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 2: Branch */
    t0 = *(uint8_t *)((char *)(v0) + 20);
    if (a3 == v1) { goto func_socket_send_file0xc8; }

    /* fragment 3: Arithmetic */
    v1 = 33;

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28520);
    if (a3 == v1) { goto func_socket_send_file0x9c; }

    /* fragment 5: Arithmetic */
    v0 = 31;

    /* fragment 6: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (a3 == v0) { goto func_socket_send_file0x74; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3236, a1 - 2652, 388); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_send_file0x74:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)tisp_get_raw)(t0, t1, a0, 0); /* jalr target resolved by relocation */

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    v0 = 0;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_send_file0x9c:
    /* fragment 15: CallSetup */
    local_10 = *(uint32_t *)((char *)(v0) + 12);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)tisp_get_bin)(t0, t1, a0, 0); /* jalr target resolved by relocation */

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 17: Arithmetic */
    v0 = 0;

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_send_file0xc8:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)tisp_get_nv12)(t1, a0, 0, t0); /* jalr target resolved by relocation */

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    v0 = 0;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
