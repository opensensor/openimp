
int32_t fifo_clear(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1da8e0;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 0);
    v0 = 1179189248;
    v0 = v0 + 17999;
    local_10 = gp;
    local_24 = ra;
    local_20 = s1;
    local_1c = s0;

    /* fragment 2: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32720);
    if (v1 != v0) { goto fifo_clear0xd4; }

    /* fragment 3: MemoryAccess */
    s1 = *(uint32_t *)((char *)a0 + 16);

    /* fragment 4: Branch */
    s0 = a0;
    if (s1 != 0) { goto fifo_clear0x70; }

    /* fragment 5: Branch */
    v0 = 0;
    goto fifo_clear0xcc;

fifo_clear0x48:
    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 28);

    /* fragment 7: Branch */
    if (v0 == 0) { goto fifo_clear0x90; }

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = s1;
    v0 = *(uint32_t *)((char *)s0 + 8);
    *(uint32_t *)((char *)s0 + 28) = s1;
    s1 = *(uint32_t *)((char *)s1 + 0);
    v0 = v0 - 1;

    /* fragment 9: Branch */
    *(uint32_t *)((char *)s0 + 8) = v0;
    if (s1 == 0) { goto fifo_clear0xac; }

fifo_clear0x70:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)(*(uint32_t *)((char *)(s1) + 4)), 0, *(uint32_t *)((char *)(s0) + 12)); /* jalr target resolved by relocation */

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 24);

    /* fragment 12: Branch */
    gp = local_10;
    if (v0 != 0) { goto fifo_clear0x48; }

fifo_clear0x90:
    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    *(uint32_t *)((char *)s0 + 24) = s1;
    *(uint32_t *)((char *)s0 + 28) = s1;
    s1 = *(uint32_t *)((char *)s1 + 0);
    v0 = v0 - 1;

    /* fragment 14: Branch */
    *(uint32_t *)((char *)s0 + 8) = v0;
    if (s1 != 0) { goto fifo_clear0x70; }

fifo_clear0xac:
    /* fragment 15: MemoryAccess */
    *(uint32_t *)((char *)s0 + 16) = 0;
    *(uint32_t *)((char *)s0 + 20) = 0;
    v0 = 0;

fifo_clear0xb8:
    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

fifo_clear0xbc:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

fifo_clear0xcc:
    /* fragment 18: Branch */
    goto fifo_clear0xbc;

fifo_clear0xd4:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 31208, a1 + 31432, 148); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    v0 = -1;
    goto fifo_clear0xb8;

    return (int32_t)v0;
}
