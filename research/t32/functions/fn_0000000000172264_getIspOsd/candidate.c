
uint32_t getIspOsd(void)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x9783c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -27232);

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    return (uint32_t)v0;
}
