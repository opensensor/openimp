int32_t c_kfree(void)
{
    uint32_t *gp_base;
    uint32_t *ctx;
    int32_t result;
    int32_t (*kmmc_deinit_ptr)(void);

    gp_base = (uint32_t *)((char *)entry_gp + -32740);
    ctx = (uint32_t *)((char *)*gp_base + -18976);
    result = *(int32_t *)((char *)ctx + 32);

    if (result > 0) {
        result -= 1;
        *(int32_t *)((char *)ctx + 32) = result;
    }

    if (result == 0) {
        kmmc_deinit_ptr = (int32_t (*)(void))(*(uint32_t *)((char *)entry_gp + -31768));
        return (int32_t)kmmc_deinit_ptr();
    }

    return result;
}
