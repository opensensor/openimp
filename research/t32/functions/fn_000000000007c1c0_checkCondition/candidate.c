
int32_t checkCondition(uint32_t a0, uint32_t a1)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + -4);
    v0 = *(uint32_t *)((char *)v0 + 9028);
    v0 = v0 ^ a0;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: Arithmetic */
    v0 = v0 < 1;

    return (int32_t)v0;
}
