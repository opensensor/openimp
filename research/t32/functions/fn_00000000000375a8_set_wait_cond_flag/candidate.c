
int32_t set_wait_cond_flag(uint32_t a0, uint32_t a1)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d24f8;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32240);
    a0 = a0 << 2;
    v0 = 0;
    a0 = v1 + a0;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = a1;

    return (int32_t)v0;
}
