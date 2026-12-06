int32_t hwicodec_validate_common_parameters(void *arg1)
{
    uint32_t *p = (uint32_t *)arg1;
    void (*logfn)(void *, int, char *);
    char **tab;

    __asm__("lw %0, -30080($28)\n\tlw %1, -32704($28)"
            : "=r"(logfn), "=r"(tab));

    if (p[1] >= 5) {
        logfn(arg1, 0, tab[0]);
        return -1;
    }
    if (p[2] >= 8) {
        logfn(arg1, 0, tab[1]);
        return -1;
    }
    if ((uint32_t)(p[0x94 / 4] + 1) >= 5) {
        logfn(arg1, 1, tab[2]);
        return -1;
    }
    if (p[0x98 / 4] != 0 && p[0x9c / 4] != 0 &&
        p[0xa0 / 4] != 0 && p[0xa4 / 4] != 0)
        return 0;
    logfn(arg1, 1, tab[3]);
    return -1;
}
