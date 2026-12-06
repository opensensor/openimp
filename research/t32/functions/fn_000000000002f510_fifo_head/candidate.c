
int32_t fifo_head(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1da590;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 0);
    v0 = 1179189248;
    v0 = v0 + 17999;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (v1 != v0) { goto fifo_head0x44; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 16);

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 == 0;
    *(uint32_t *)((char *)a1 + 0) = v0;
    if (_bc_v0_4) { goto fifo_head0x3c; }

    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 4);
    v0 = 0;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)a2 + 0) = v1;

fifo_head0x3c:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: CallSetup */
    v0 = 0;

fifo_head0x44:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 31208, (*(uint32_t *)((char *)(gp) + -32720)) + 31360, 256); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = -1;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
