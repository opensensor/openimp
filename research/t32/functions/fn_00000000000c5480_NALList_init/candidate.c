
int32_t NALList_init(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x144620;

    /* fragment 1: CallSetup */
    s0 = a0;
    *(uint32_t *)((char *)a0 + 256) = 0;
    *(uint8_t *)((char *)a0 + 260) = 0;
    *(uint32_t *)((char *)a0 + 264) = 0;
    *(uint32_t *)((char *)a0 + 268) = 0;
    *(uint32_t *)((char *)a0 + 272) = 0;
    *(uint32_t *)((char *)a0 + 276) = 0;
    *(uint32_t *)((char *)a0 + 280) = 0;
    *(uint32_t *)((char *)a0 + 284) = 0;
    *(uint32_t *)((char *)a0 + 288) = 0;
    *(uint8_t *)((char *)a0 + 292) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32716)) - 5024, 0); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 != 0;
    v0 = 1;
    if (_bc_v0_2) { goto NALList_init0x6c; }

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)s0 + 288) = v0;

NALList_init0x6c:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
