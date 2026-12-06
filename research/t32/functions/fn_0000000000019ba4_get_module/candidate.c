int32_t get_module(uint32_t arg1, uint32_t arg2)
{
    uint32_t v0 = arg1 << 2;
    uint32_t a0 = arg1 << 4;
    a0 = a0 - v0;
    uint32_t a1 = a0 + arg2;
    a1 = a1 << 2;
    uintptr_t base = *(uint32_t *)((char *)0x1efefc + -32740);
    base = base + 12976;
    uintptr_t addr = a1 + base;
    return *(uint32_t *)addr;
}
