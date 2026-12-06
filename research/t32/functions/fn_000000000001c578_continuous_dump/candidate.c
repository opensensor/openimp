int32_t continuous_dump(void)
{
    uint32_t v0 = *(uint32_t *)0x203730;
    uint32_t a0 = *(uint32_t *)((char *)v0 + 14128);
    if (a0 == 0)
        return 0x200000;
    uint32_t t9 = (uint32_t)continuous_dump_info;
    return ((int32_t (*)(uint32_t))t9)(a0);
}
