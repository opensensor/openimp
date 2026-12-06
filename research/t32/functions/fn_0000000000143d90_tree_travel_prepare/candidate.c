int32_t tree_travel_prepare(void)
{
    uintptr_t entry_gp = 0;
    uintptr_t v0 = 0;

    entry_gp = 0xc5d10;
    v0 = *(uint32_t *)((char *)entry_gp + -32636);
    *(uint32_t *)((char *)v0 + 21684) = 0;
    v0 = *(uint32_t *)((char *)entry_gp + -32636);
    *(uint32_t *)((char *)v0 + 21680) = 0;
    v0 = *(uint32_t *)((char *)entry_gp + -32636);
    *(uint32_t *)((char *)v0 + 21676) = 0;
    v0 = 0;

    return (int32_t)v0;
}
