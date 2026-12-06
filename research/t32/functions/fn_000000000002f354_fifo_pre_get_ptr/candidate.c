
int32_t fifo_pre_get_ptr(uintptr_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1da74c;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 0);
    v0 = 1179189248;
    v0 = v0 + 17999;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (v1 != v0) { goto fifo_pre_get_ptr0x60; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 16);

    /* fragment 4: Branch */
    if (v0 == 0) { goto fifo_pre_get_ptr0x58; }

    /* fragment 5: Branch */
    v1 = 0;
    if (a1 != 0) { goto fifo_pre_get_ptr0x4c; }

fifo_pre_get_ptr0x34:
    /* fragment 6: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 4);
    v0 = 0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)a2 + 0) = v1;

fifo_pre_get_ptr0x44:
    /* fragment 9: Branch */
    if (v1 == a1) { goto fifo_pre_get_ptr0x34; }

fifo_pre_get_ptr0x4c:
    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 11: Branch */
    v1 = v1 + 1;
    if (v0 != 0) { goto fifo_pre_get_ptr0x44; }

fifo_pre_get_ptr0x58:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: CallSetup */
    v0 = -1;

fifo_pre_get_ptr0x60:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 31208, (*(uint32_t *)((char *)(gp) + -32720)) + 31396, 199); /* jalr target resolved by relocation */

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = -1;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
