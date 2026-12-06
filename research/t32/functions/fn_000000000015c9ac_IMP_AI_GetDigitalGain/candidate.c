typedef int (*get_opt_t)();
typedef void (*log_fun_t)(int, int, int, void *, const char *, int,
                          const char *, const char *, ...);

static inline void *gp_slot(int off)
{
    void *p;
    __asm__ volatile("move %0, $zero" : "=r"(p));
    return p;
}

int IMP_AI_GetDigitalGain(int aiDevId, int channel, int *pGain)
{
    get_opt_t get_opt;
    log_fun_t log_fun;
    int *aiDev_base;
    void *mod;
    int gain;

    __asm__ volatile("lw %0, -31104($28)" : "=r"(get_opt));
    __asm__ volatile("lw %0, -30712($28)" : "=r"(log_fun));
    __asm__ volatile("lw %0, -28856($28)" : "=r"(aiDev_base));
    __asm__ volatile("lw %0, -32696($28)" : "=r"(mod));

    if (aiDevId >= 2) {
        log_fun(6, get_opt(), 2, (char *)mod + 7376,
            (const char *)gp_slot(0), 3939,
            (const char *)gp_slot(0), (const char *)gp_slot(0));
        return -1;
    }

    if (channel > 0) {
        gain = aiDev_base[channel * 640 + aiDevId * 784 + 392];
        *pGain = gain;
        log_fun(4, get_opt(), 2, (char *)mod + 7376,
            (const char *)gp_slot(0), 3948,
            (const char *)gp_slot(0), (const char *)gp_slot(0), gain);
        return 0;
    }

    log_fun(6, get_opt(), 2, (char *)mod + 7376,
        (const char *)gp_slot(0), 3943,
        (const char *)gp_slot(0), (const char *)gp_slot(0));
    return -1;
}
