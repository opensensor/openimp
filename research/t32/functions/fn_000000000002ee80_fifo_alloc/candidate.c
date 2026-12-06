
int32_t fifo_alloc(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 21472;
    gp = gp + t9;
    s0 = a0;
    local_10 = gp;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(((a1 + 8) * s0) + 32, 1); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 == 0) { goto fifo_alloc0xd0; }

    /* fragment 2: Arithmetic */
    a3 = s0 + 4;
    a3 = a3 << 3;
    v1 = 1179189248;
    a0 = v0 + 32;
    a2 = v0 + a3;
    v1 = v1 + 17999;
    a1 = s0 < 2;

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = v1;
    *(uint32_t *)((char *)v0 + 4) = s0;
    *(uint32_t *)((char *)v0 + 8) = 0;
    *(uint32_t *)((char *)v0 + 36) = a2;
    *(uint32_t *)((char *)v0 + 24) = a0;

    /* fragment 4: Branch */
    *(uint32_t *)((char *)v0 + 28) = a0;
    if (a1 != 0) { goto fifo_alloc0xb8; }

    /* fragment 5: Arithmetic */
    a1 = a3 + s1;
    v1 = v0 + 40;
    a1 = v0 + a1;
    a2 = 1;

fifo_alloc0x90:
    /* fragment 6: Arithmetic */
    a0 = a0 + 8;
    a2 = a2 + 1;

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)v1 + 4) = a1;
    *(uint32_t *)((char *)a0 + -8) = v1;
    a1 = a1 + s1;

    /* fragment 8: Branch */
    v1 = v1 + 8;
    if (s0 != a2) { goto fifo_alloc0x90; }

    /* fragment 9: Arithmetic */
    a3 = a3 - 8;
    a3 = v0 + a3;

    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)v0 + 28) = a3;

fifo_alloc0xb8:
    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)v0 + 12) = s1;

fifo_alloc0xbc:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

fifo_alloc0xd0:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 31184, (*(uint32_t *)((char *)(gp) + -32720)) + 31480, 39); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    v0 = 0;
    goto fifo_alloc0xbc;

    return (int32_t)v0;
}
