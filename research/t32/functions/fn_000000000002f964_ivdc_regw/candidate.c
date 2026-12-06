typedef int (*imp_call_t)(...);

static volatile uint32_t *const mapbase_pp = (volatile uint32_t *)0x20244cUL;
static volatile int *const fd_pp = (volatile int *)0x202414UL;
static volatile uint32_t *const log_pp = (volatile uint32_t *)0x202380UL;
static volatile imp_call_t *const call_pp = (volatile imp_call_t *)0x202420UL;

int32_t ivdc_regw(void *arg1, int32_t arg2)
{
    uint32_t off = (uint32_t)((uintptr_t)arg1 - 0x13100000u);
    uint32_t mapbase;

    if (off >= 0x80001u) {
        int ret = (*call_pp)();
        (*call_pp)(6, ret, 2, 0, 0, 109, 0, 0, (void *)log_pp);
        return -1;
    }

    mapbase = *mapbase_pp;
    if (mapbase != 0) {
        if (*fd_pp != 0) {
            *(volatile uint32_t *)(mapbase + off) = (uint32_t)arg2;
            return 0;
        }
    }

    {
        int ret = (*call_pp)();
        (*call_pp)(6, ret, 2, 0, 0, 105, 0, 0, (void *)log_pp);
        return -1;
    }
}
