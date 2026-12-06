int32_t xvec_odma_frm_polling(void)
{
    volatile uint32_t *reg = (volatile uint32_t *)0x13210000;
    uint32_t i = *reg & 1;

    if (i == 0) {
        do {
            system("./waves_delete.sh");
            system("sleep 1s");
            i = *reg & 1;
        } while (i == 0);
    }

    return (int32_t)i;
}
