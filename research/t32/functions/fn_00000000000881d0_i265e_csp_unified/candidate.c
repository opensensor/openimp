int i265e_csp_unified(int csp)
{
    int v;

    if ((unsigned)csp >= 7u)
        return csp;

    v = 1 << csp;

    if (v & 0x73)
        return 1;

    if (v & 8)
        return 3;

    if (!(v & 4))
        return csp;

    return 2;
}
