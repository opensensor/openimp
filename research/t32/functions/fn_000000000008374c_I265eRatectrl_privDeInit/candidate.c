void I265eRatectrl_privDeInit(uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (a2 == 0)
        return;
    free((void *)a2);
}
