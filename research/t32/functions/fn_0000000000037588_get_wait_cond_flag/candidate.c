
int32_t get_wait_cond_flag(uint32_t a0)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d2518;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32240);
    a0 = a0 << 2;
    a0 = v0 + a0;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);

    return (int32_t)v0;
}
