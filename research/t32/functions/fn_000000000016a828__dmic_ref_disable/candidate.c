int32_t _dmic_ref_disable(void)
{
    int32_t result;
    int32_t (*fn_disable)(void);
    int32_t (*fn_puts)(const char *);
    const char *err_str;
    uint32_t *got_base;

    fn_disable = (int32_t (*)(void))0;
    result = fn_disable();

    if (result != 0) {
        got_base = (uint32_t *)0;
        err_str = (const char *)(got_base[-32696 / 4] + 16416);
        fn_puts = (int32_t (*)(const char *))0;
        fn_puts(err_str);
    }

    return result;
}
