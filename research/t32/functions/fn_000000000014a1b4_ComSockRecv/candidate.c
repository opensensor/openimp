
int32_t ComSockRecv(uint32_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbf8ec;

    /* fragment 1: StackAccess */
    local_28 = s2;
    local_18 = gp;
    s2 = a2 + 126;
    local_34 = s5;
    local_30 = s4;
    local_2c = s3;
    local_44 = ra;
    local_40 = s8;
    local_3c = s7;
    local_38 = s6;
    local_24 = s1;
    local_20 = s0;
    s5 = a2;
    s3 = a0;

    /* fragment 2: Branch */
    s4 = a1;
    if (a0 < 0) { goto ComSockRecv0x224; }

    /* fragment 3: Branch */
    int _bc_a1_3 = a1 == 0;
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (_bc_a1_3) { goto ComSockRecv0x228; }

    /* fragment 4: Branch */
    s2 = (int32_t)s2 >> 6;
    if (a2 == 0) { goto ComSockRecv0x228; }

    /* fragment 5: Arithmetic */
    s0 = 0;
    s1 = a2;
    s6 = 11;
    s7 = 4;

ComSockRecv0x7c:
    /* fragment 6: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28248);

ComSockRecv0x80:
    /* fragment 7: Arithmetic */
    a2 = s1;
    a1 = s4 + s0;
    a3 = 0;

    /* fragment 8: Branch */
    a0 = s3;
    if (s1 <= 0) { goto ComSockRecv0xd0; }

ComSockRecv0x94:
    /* fragment 9: Branch */
    v0 = s0;
    if (s2 <= 0) { goto ComSockRecv0xd4; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)recv)(a0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_18;
    if (v0 < 0) { goto ComSockRecv0x104; }

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28248);
    if (v0 == 0) { goto ComSockRecv0x1a0; }

    /* fragment 13: Arithmetic */
    s0 = s0 + v0;
    s1 = s5 - s0;
    a2 = s1;
    a1 = s4 + s0;
    a3 = 0;

    /* fragment 14: Branch */
    a0 = s3;
    if (s1 > 0) { goto ComSockRecv0x94; }

ComSockRecv0xd0:
    /* fragment 15: Arithmetic */
    v0 = s0;

ComSockRecv0xd4:
    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

ComSockRecv0x104:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 18: MemoryAccess */
    s8 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 19: Branch */
    gp = local_18;
    if (s8 == s6) { goto ComSockRecv0x198; }

    /* fragment 20: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28248);
    if (s8 == s7) { goto ComSockRecv0x80; }

    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(s8); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_18;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getpid)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_18;
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3684, s3, s8, s0); /* jalr target resolved by relocation */

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: Arithmetic */
    v0 = -1;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

ComSockRecv0x198:
    /* fragment 27: Branch */
    s2 = s2 - 1;
    goto ComSockRecv0x7c;

ComSockRecv0x1a0:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_18;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getpid)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_18;
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3640, s3, s0, s1); /* jalr target resolved by relocation */

    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 33: Arithmetic */
    v0 = 0;

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

ComSockRecv0x224:
    /* fragment 35: CallSetup */
    a1 = *(uint32_t *)((char *)gp + -32696);

ComSockRecv0x228:
    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3808, a1 - 2580, s3, s4); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    v0 = -1;
    goto ComSockRecv0xd4;

    return (int32_t)v0;
}
