/* IMPISP_API_setMaxNum - reconstructed from trace evidence */

typedef struct {
    uint32_t field_0;
    void *name;
    /* ... */
} api_entry_t;

extern uint32_t api_list_max;
extern api_entry_t *api_list_t;


int32_t IMPISP_API_setMaxNum(uint32_t arg1)
{
    if (api_list_max != 0) {
        IMPISP_API_Strat();
        strncpy((char *)(*(uint32_t *)((uintptr_t)api_list_t + 4)) - 0x44,
                "IMPISP_API_setMaxNum", 64);
    } else {
        if (arg1 >= 501)
            return 0;
        api_list_max = arg1;
    }

    if (api_list_t != 0) {
        uint32_t s0_1 = *(uint32_t *)((uintptr_t)api_list_t + 4);
        if (strcmp((char *)(s0_1 - 0x44), "IMPISP_API_setMaxNum") == 0)
            gettimeofday((void *)(s0_1 - 0x4c), 0);
    }

    return 0;
}
