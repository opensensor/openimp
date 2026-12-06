int32_t I265e_rcEnd(uint32_t a0)
{
    uintptr_t entry_gp = 0;
    uint32_t t9 = 0;
    int32_t (*fn)(uint32_t);

    entry_gp = 0x189bc4;
    t9 = *(uint32_t *)((char *)entry_gp + -32488);
    fn = (int32_t (*)(uint32_t))t9;
    return fn(a0 + 0x2030);
}
