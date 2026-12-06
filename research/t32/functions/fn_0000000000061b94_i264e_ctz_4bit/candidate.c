
uint32_t i264e_ctz_4bit(uint32_t a0)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1a7f0c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);
    v0 = v0 + 12576;
    a0 = v0 + a0;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 0);

    return (uint32_t)v0;
}
