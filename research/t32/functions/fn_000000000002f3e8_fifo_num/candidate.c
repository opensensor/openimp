
int32_t fifo_num(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1da6b8;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 0);
    v0 = 1179189248;
    v0 = v0 + 17999;

    /* fragment 2: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32720);
    if (v1 != v0) { goto fifo_num0x28; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: CallSetup */
    v0 = *(uint32_t *)((char *)a0 + 8);

fifo_num0x28:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 31208, a1 + 31384, 228); /* jalr target resolved by relocation */

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = -1;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
