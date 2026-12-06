
int32_t func_socker_server_process(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 5048;
    gp = gp + t9;
    s1 = (uintptr_t)&local_18;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_attr_init)(&local_18); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_attr_setdetachstate)(s1, 1); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(16); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)v0 + 12) = 0;
    *(uint32_t *)((char *)v0 + 8) = 0;
    s5 = *(uint32_t *)((char *)(gp) + -32224);
    *(uint32_t *)((char *)s5 + 0) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s2 + 21704, 0); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 != 0) { goto func_socker_server_process0x230; }

    /* fragment 5: CallSetup */
    s6 = *(uint32_t *)((char *)gp + -32696);
    s3 = *(uint32_t *)((char *)gp + -27864);
    s4 = -1;
    s7 = 9;
    s6 = s6 - 2928;
    s8 = (uintptr_t)&local_3c;

func_socker_server_process0xb8:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcanceltype)(0, 0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)accept)(*(uint32_t *)((char *)(s3) + 0), 0, 0); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    local_3c = v0;

    /* fragment 10: Branch */
    gp = local_10;
    if (v0 != s4) { goto func_socker_server_process0x134; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 13: Branch */
    gp = local_10;
    if (v0 == s7) { goto func_socker_server_process0x1ec; }

    /* fragment 14: Arithmetic */
    v1 = 4;

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29148);
    if (v0 == v1) { goto func_socker_server_process0x1ec; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)perror)(s6); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_10;
    goto func_socker_server_process0xb8;

func_socker_server_process0x134:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 21704); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(16); /* jalr target resolved by relocation */

    /* fragment 20: StackAccess */
    v1 = local_3c;
    gp = local_10;
    *(uint32_t *)((char *)v0 + 12) = 0;
    *(uint32_t *)((char *)v0 + 8) = v1;

    /* fragment 21: Branch */
    s0 = *(uint32_t *)((char *)(s5) + 0);
    goto func_socker_server_process0x16c;

func_socker_server_process0x168:
    /* fragment 22: Arithmetic */
    s0 = v1;

func_socker_server_process0x16c:
    /* fragment 23: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 24: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v1 != 0) { goto func_socker_server_process0x168; }

    /* fragment 25: CallSetup */
    *(uint32_t *)((char *)s0 + 12) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2 + 21704); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(s0 + 4, s1, *(uint32_t *)((char *)(gp) + -30980), s8); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    gp = local_10;
    if (v0 != 0) { goto func_socker_server_process0x28c; }

    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_detach)(*(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(s0, s1, *(uint32_t *)((char *)(gp) + -32348), s8); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_10;
    if (v0 != 0) { goto func_socker_server_process0x274; }

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_detach)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_10;
    goto func_socker_server_process0xb8;

func_socker_server_process0x1ec:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) - 2976); /* jalr target resolved by relocation */

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

func_socker_server_process0x200:
    /* fragment 35: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 36: Arithmetic */
    v0 = 0;

    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

func_socker_server_process0x230:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) - 3000); /* jalr target resolved by relocation */

    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 40: Arithmetic */
    v0 = 0;

    /* fragment 41: Epilogue */
    /* function epilogue: restore registers and return */

func_socker_server_process0x274:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) - 2884); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    goto func_socker_server_process0x200;

func_socker_server_process0x28c:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) - 2920); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    goto func_socker_server_process0x200;

    return (int32_t)v0;
}
