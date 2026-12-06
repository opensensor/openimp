
int32_t fifo_pre_get(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1da7ec;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 0);
    v0 = 1179189248;
    v0 = v0 + 17999;
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (v1 != v0) { goto fifo_pre_get0x5c; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 16);

    /* fragment 4: Branch */
    a3 = a1;
    if (v0 == 0) { goto fifo_pre_get0x7c; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a3, (void *)(uintptr_t)(*(uint32_t *)((char *)(v0) + 4)), *(uint32_t *)((char *)(a0) + 12)); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = 0;

fifo_pre_get0x50:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

fifo_pre_get0x5c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 31208, (*(uint32_t *)((char *)(gp) + -32720)) + 31416, 180); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    v0 = -1;
    goto fifo_pre_get0x50;

fifo_pre_get0x7c:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 31272, (*(uint32_t *)((char *)(gp) + -32720)) + 31416, 184); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = -1;
    goto fifo_pre_get0x50;

    return (int32_t)v0;
}
