
int32_t* g726_init(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbacf4;

    /* fragment 1: Branch */
    int _bc_a1_1 = a1 == v0;
    v0 = 24000;
    if (_bc_a1_1) { goto g726_init0x30; }

    /* fragment 2: Branch */
    int _bc_a1_2 = a1 == v0;
    v0 = 32000;
    if (_bc_a1_2) { goto g726_init0x30; }

    /* fragment 3: Branch */
    int _bc_a1_3 = a1 == v0;
    v0 = 40000;
    if (_bc_a1_3) { goto g726_init0x30; }

    /* fragment 4: Branch */
    if (a1 != v0) { goto g726_init0x144; }

g726_init0x30:
    /* fragment 5: Arithmetic */
    v1 = 34816;
    v0 = 32;

    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)a0 + 8) = v1;
    v1 = 544;
    *(uint16_t *)((char *)a0 + 12) = v1;
    *(uint16_t *)((char *)a0 + 14) = 0;
    *(uint16_t *)((char *)a0 + 16) = 0;
    *(uint16_t *)((char *)a0 + 18) = 0;
    *(uint32_t *)((char *)a0 + 0) = a1;
    *(uint16_t *)((char *)a0 + 20) = 0;
    *(uint16_t *)((char *)a0 + 36) = 0;
    *(uint16_t *)((char *)a0 + 52) = v0;
    *(uint16_t *)((char *)a0 + 22) = 0;
    *(uint16_t *)((char *)a0 + 38) = 0;
    *(uint16_t *)((char *)a0 + 54) = v0;
    v1 = a0 + 24;
    a2 = a0 + 36;

g726_init0x74:
    /* fragment 7: MemoryAccess */
    *(uint16_t *)((char *)v1 + 0) = 0;
    *(uint16_t *)((char *)v1 + 16) = v0;
    v1 = v1 + 2;

    /* fragment 8: Branch */
    if (a2 != v1) { goto g726_init0x74; }

    /* fragment 9: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 10: Arithmetic */
    v0 = 24000;

    /* fragment 11: StackAccess */
    local_10 = gp;
    local_1c = ra;
    local_18 = s0;

    /* fragment 12: Branch */
    *(uint32_t *)((char *)a0 + 56) = 0;
    if (a1 == v0) { goto g726_init0x10c; }

    /* fragment 13: Arithmetic */
    v0 = 40000;

    /* fragment 14: Branch */
    int _bc_a1_14 = a1 == v0;
    v0 = 16000;
    if (_bc_a1_14) { goto g726_init0xf0; }

    /* fragment 15: Branch */
    int _bc_a1_15 = a1 == v0;
    v0 = *(uint32_t *)((char *)(gp) + -29544);
    if (_bc_a1_15) { goto g726_init0x128; }

    /* fragment 16: CallSetup */
    *(uint32_t *)((char *)a0 + 68) = v0;
    v0 = *(uint32_t *)((char *)gp + -27632);
    *(uint32_t *)((char *)a0 + 72) = v0;
    v0 = 4;
    *(uint32_t *)((char *)a0 + 4) = v0;

g726_init0xcc:
    /* fragment 17: CallSetup */
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)bitstream_init)(a0 + 60); /* jalr target resolved by relocation */

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = s0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

g726_init0xf0:
    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -30284);
    *(uint32_t *)((char *)a0 + 68) = v0;
    v0 = *(uint32_t *)((char *)gp + -27484);
    *(uint32_t *)((char *)a0 + 72) = v0;
    v0 = 5;

    /* fragment 22: Branch */
    *(uint32_t *)((char *)a0 + 4) = v0;
    goto g726_init0xcc;

g726_init0x10c:
    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -30448);
    *(uint32_t *)((char *)a0 + 68) = v0;
    v0 = *(uint32_t *)((char *)gp + -28228);
    *(uint32_t *)((char *)a0 + 72) = v0;
    v0 = 3;

    /* fragment 24: Branch */
    *(uint32_t *)((char *)a0 + 4) = v0;
    goto g726_init0xcc;

g726_init0x128:
    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -30476);
    *(uint32_t *)((char *)a0 + 68) = v0;
    v0 = *(uint32_t *)((char *)gp + -30876);
    *(uint32_t *)((char *)a0 + 72) = v0;
    v0 = 2;

    /* fragment 26: Branch */
    *(uint32_t *)((char *)a0 + 4) = v0;
    goto g726_init0xcc;

g726_init0x144:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: Arithmetic */
    v0 = 0;

    return (int32_t*)v0;
}
