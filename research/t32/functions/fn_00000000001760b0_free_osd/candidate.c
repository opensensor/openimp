int32_t free_osd(int32_t arg1)
{
    uintptr_t s0;
    uintptr_t s1;
    uintptr_t ((char *)entry_gp);
    uintptr_t ra;
    uintptr_t t9;
    uintptr_t a0;
    uintptr_t a1;
    uintptr_t a2;
    uintptr_t v0;

    ((char *)entry_gp) = 0;
    ra = 0;
    t9 = 0;
    s0 = 0;
    s1 = 0;
    a0 = 0;
    a1 = 0;
    a2 = 0;
    v0 = 0;

    ((char *)entry_gp) = (uintptr_t)&__got_alloc_ipu;
    s0 = (uintptr_t)arg1 + 0x20000;

    t9 = *(uintptr_t *)((char *)((char *)entry_gp) + -32144);
    a0 = *(uint32_t *)((char *)s0 + 0x4554);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))t9)(a0);

    ((char *)entry_gp) = (uintptr_t)&__got_alloc_ipu;
    t9 = *(uintptr_t *)((char *)((char *)entry_gp) + -29464);
    a0 = *(uint32_t *)((char *)s0 + 0x4550);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))t9)(a0);

    ((char *)entry_gp) = (uintptr_t)&__got_alloc_ipu;
    s1 = *(uintptr_t *)((char *)((char *)entry_gp) + -28816);
    a1 = *(uint32_t *)((char *)s1 + 0x80);
    t9 = *(uintptr_t *)((char *)((char *)entry_gp) + -31592);
    a0 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))t9)(a0, a1);

    ((char *)entry_gp) = (uintptr_t)&__got_alloc_ipu;
    a0 = s1;
    t9 = *(uintptr_t *)((char *)((char *)entry_gp) + -27872);
    a1 = 0;
    a2 = 148;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))t9)(a0, a1, a2);

    return (int32_t)v0;
}
