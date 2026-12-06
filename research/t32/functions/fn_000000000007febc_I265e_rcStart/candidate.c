int32_t I265e_rcStart(uint32_t a0)
{
    uint32_t a1 = a0 + 0x390;
    uint32_t a2 = a0 + 0x378;
    a0 = a0 + 0x2030;

    return ((int32_t (*)(uint32_t, uint32_t, uint32_t))I265eRatectrl_rcStart)(a0, a1, a2);
}
