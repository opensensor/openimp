int32_t IMP_AI_PollingFrame(int32_t arg1, int32_t arg2, uint32_t arg3)
{
    uint32_t ((char *)entry_gp);
    uint32_t ra;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t t0;
    uint32_t t9;
    uint32_t var_10;
    uint32_t var_14;
    uint32_t var_18;
    uint32_t var_1c;
    uint32_t var_20;
    uint32_t var_24;
    uint32_t option;
    uint32_t line;
    uint32_t msg;
    uint32_t func;
    uint32_t file;
    uint32_t data;
    uint32_t aiDev;
    uint32_t polling_time;
    uint32_t wait_fn;
    uint32_t log_fn;
    uint32_t log_opt_fn;
    uint32_t device_base;
    uint32_t channel_base;
    uint32_t channel_ptr;
    uint32_t device_flag;
    uint32_t channel_flag;

    ((char *)entry_gp) = (uint32_t)__builtin_mips_get_gp();
    ra = (uint32_t)__builtin_mips_get_ra();
    a0 = (uint32_t)arg1;
    a1 = (uint32_t)arg2;
    a2 = arg3;

    v0 = (a0 < 2u) ? 1u : 0u;
    if (v0 == 0u) {
        t9 = *(uint32_t *)((char *)((char *)entry_gp) - 31104);
        if (a1 > 0) {
            a3 = *(uint32_t *)((char *)((char *)entry_gp) - 28856);
            goto invalid_channel;
        }

        v0 = a0 << 4;
        a0 = a0 << 7;
        a0 = a0 - v0;
        v0 = a0 << 3;
        a0 = v0 - a0;

        v1 = a1 << 7;
        a3 = *(uint32_t *)((char *)((char *)entry_gp) - 28856);
        t0 = a3 + a0;
        a1 = a1 << 9;
        v0 = v1 + a1;

        device_flag = *(uint32_t *)((char *)t0 + 4);
        a1 = v0 + a0;
        a0 = a1 + 56;

        if (device_flag == 0u) {
            a0 = a3 + a0;
            goto device_not_enabled;
        }

        a0 = a3 + a0;
        a1 = a3 + a1;
        v0 = *(uint32_t *)((char *)a1 + 60);

        if (v0 == 0u) {
            goto channel_not_enabled;
        }

        polling_time = *(uint32_t *)((char *)((char *)entry_gp) - 32740);
        ra = *(uint32_t *)((char *)((char *)entry_gp) + 52);
        t9 = *(uint32_t *)((char *)((char *)entry_gp) - 30060);
        a1 = a2;
        *(uint32_t *)((char *)polling_time + 2584) = a2;
        return ((int32_t (*)(uint32_t, uint32_t))t9)(a0, a1);
    }

    t9 = *(uint32_t *)((char *)((char *)entry_gp) - 31104);
    if (a1 > 0) {
        a3 = *(uint32_t *)((char *)((char *)entry_gp) - 28856);
        goto invalid_channel;
    }

    v0 = a0 << 4;
    a0 = a0 << 7;
    a0 = a0 - v0;
    v0 = a0 << 3;
    a0 = v0 - a0;

    v1 = a1 << 7;
}
