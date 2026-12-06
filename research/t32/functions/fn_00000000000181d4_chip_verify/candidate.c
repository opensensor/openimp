int32_t chip_verify(void)
{
    uint32_t ((char *)entry_gp);
    uint32_t ra;
    uint32_t s0;
    uint32_t s1;
    uint32_t s2;
    uint32_t t0;
    uint32_t t9;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t result;
    uint32_t soc_id;
    uint32_t subsoctype;
    uint32_t cpu_id;
    uint32_t id_reg;
    uint32_t sub_id;
    uint32_t key;
    uint32_t hash;
    uint32_t crc;
    uint32_t crc_table;
    uint32_t log_opt;
    uint32_t line;
    uint32_t buf[3];
    uint32_t *p;
    uint32_t *end;
    uint32_t *crc_ptr;
    uint32_t *gp_data;
    uint32_t *str_base;
    uint32_t *func_base;
    uint32_t *thread_func;
    uint32_t *er_base;
    uint32_t *gen_hash_ptr;
    uint32_t *get_cpuinfo_ptr;
    uint32_t *read_reg_ptr;
    uint32_t *get_cpu_id_ptr;
    uint32_t *check_ptr;
    uint32_t *log_opt_ptr;
    uint32_t *log_fun_ptr;
    uint32_t *pthread_ptr;

    ((char *)entry_gp) = 0x1f18cc;
    ((char *)entry_gp) = ((char *)entry_gp) + 6348;
    ((char *)entry_gp) = ((char *)entry_gp) + t9;

    gp_data = (uint32_t *)(((char *)entry_gp) - 32740);
    soc_id = *(uint32_t *)((char *)gp_data - 19312);

    if (soc_id == 0xffffffff) {
        get_cpuinfo_ptr = (uint32_t *)(((char *)entry_gp) - 26864);
        v0 = ((int32_t (*)(uint32_t, uintptr_t))(uintptr_t)get_cpuinfo_ptr)(0x1300002c, (uintptr_t)((char *)gp_data - 19312));
        ((char *)entry_gp) = *(uint32_t *)(((char *)entry_gp) + 40);
        if (v0 < 0) {
            log_opt_ptr = (uint32_t *)(((char *)entry_gp) - 31104);
            log_opt = ((int32_t (*)(void))(uintptr_t)log_opt_ptr)();
            ((char *)entry_gp) = *(uint32_t *)(((char *)entry_gp) + 40);
            line = 689;
            str_base = (uint32_t *)(((char *)entry_gp) - 32720);
            log_fun_ptr = (uint32_t *)(((char *)entry_gp) - 30712);
            ((int32_t (*)(int32_t, int32_t, int32_t, const char *, const char *, int32_t, const char *, const char *, const char *, int32_t, void *))(uintptr_t)log_fun_ptr)(
                6,
                log_opt,
                2,
                (const char *)(str_base + 15536),
                (const char *)(str_base + 15696),
                line,
                (const char *)(str_base + 16060),
                (const char *)(str_base + 15580),
                (const char *)(str_base + 16060),
                line,
                (void *)0x209aa0
            );
            return -1;
        }
        soc_id = *(uint32_t *)((char *)gp_data - 19312);
    }

    v1 = soc_id >> 28;
    if (v1 != 1) {
        log_opt_ptr = (uint32_t *)(((char *)entry_gp) - 31104);
        log_opt = ((int32_t (*)(void))(uintptr_t)log_opt_ptr)();
        ((char *)entry_gp) = *(uint32_t *)(((char *)entry_gp) + 40);
        line = 746;
        str_base = (uint32_t *)(((char *)entry_gp) - 32720);
        log_fun_ptr = (uint32_t *)(((char *)entry_gp) - 30712);
        ((int32_t (*)(int32_t, int32_t, int32_t, const char *, const char *, int32_t, const char *, const char *, int32_t))(uintptr_t)log_fun_ptr)(
            6,
            log_opt,
            2,
            (const char *)(str_base + 15536),
            (const char *)(str_base + 15844),
            line,
            (const char *)(str_base + 16060),
            (const char *)(str_base + 15580),
            line
        );
        return -1;
    }

    id_reg = (soc_id >> 12) & 0xffff;

    if (id_reg == 0x32) {
        gp_data = (uint32_t *)(((char *)entry_gp) - 32740);
        subsoctype = *(uint32_t *)((char *)gp_data - 19324);

        if (subsoctype == 0xffffffff) {
            read_reg_ptr = (uint32_t *)(((char *)entry_gp) - 27852);
            v0 = ((int32_t (*)(uint32_t, uintptr_t))(uintptr_t)read_reg_ptr)(0x13540238, (uintptr_t)((char *)gp_data - 19324));
            ((char *)entry_gp) = *(uint32_t *)(((char *)entry_gp) + 40);
            if (v0 < 0) {
                log_opt_ptr = (uint32_t *)(((char *)entry_gp) - 31104);
                log_opt = ((int32_t (*)(void))(uintptr_t)log_opt_ptr)();
                ((char *)entry_gp) = *(uint32_t *)(((char *)entry_gp) + 40);
                line = 207;
                str_base = (uint32_t *)(((char *)entry_gp) - 32720);
                log_fun_ptr = (uint32_t *)(((char *)entry_gp) - 30712);
                ((int32_t (*)(int32_t, int32_t, int32_t, const char *, const char *, int32_t, const char *, const char *, const char *, int32_t))(uintptr_t)log_fun_ptr)(
                    6,
                    log_opt,
                    2,
                    (const char *)(str_base + 15536),
                    (const char *)(str_base + 15696),
                    line,
                    (const char *)(str_base + 16016),
                    (const char *)(str_base + 15580),
                    (const char *)(str_base + 16016),
                    line
                );
                return 1;
            }
            subsoctype = *(uint32_t *)((char *)gp_data - 19324);
        }

        sub_id = subsoctype >> 16;

        if (sub_id == 0x7777) {
            goto zkey_path;
        }

        if (sub_id < 0x7778) {
            if (sub_id == 0x3333) {
                return 1;
            }

            if (sub_id < 0x3334) {
                if (sub_id != 0x1111) {
                    if (sub_id == 0x2222) {
                        return 1;
                    }

                    log_opt_ptr = (uint32_t *)(((char *)entry_gp) - 31104);
                    log_opt = ((int32_t (*)(void))(uintptr_t)log_opt_ptr)();
                    ((char *)entry_gp) = *(uint32_t *)(((char *)entry_gp) + 40);
                    str_base = (uint32_t *)(((char *)entry_gp) - 32720);
                    log_fun_ptr = (uint32_t *)(((char *)entry_gp) - 30712);
                    ((int32_t (*)(int32_t, int32_t, int32_t, const char *, const char *, int32_t, const char *, const char *))(uintptr_t)log_fun_ptr)(
                        5,
                        log_opt,
                        2,
                        (const char *)(str_base + 15536),
                        (const char *)(str_base + 15724),
                        241,
                        (const char *)(str_base + 16016),
                        (const char *)(str_base + 15580)
                    );
                    return 1;
                }

                goto dkey_path;
            }

            if (sub_id == 0x5555 || sub_id == 0x6666) {
                goto zkey_path;
            }

            if (sub_id == 0x4444) {
                return 1;
            }

            log_opt_ptr = (uint32_t *)(((char *)entry_gp) - 31104);
            log_opt = ((int32_t (*)(void))(uintptr_t)log_opt_ptr)();
            ((char *)entry_gp) = *(uint32_t *)(((char *)entry_gp) + 40);
            str_base = (uint32_t *)(((char *)entry_gp) - 32720);
            log_fun_ptr = (uint32_t *)(((char *)entry_gp) - 30712);
            ((int32_t (*)(int32_t, int32_t, int32_t, const char *, const char *, int32_t, const char *, const char *))(uintptr_t)log_fun_ptr)(
                5,
                log_opt,
                2,
                (const char *)(str_base + 15536),
                (const char *)(str_base + 15724),
                241,
                (const char *)(str_base + 16016),
                (const char *)(str_base + 15580)
            );
            return 1;
        }

        if (sub_id == 0xbbbb) {
            goto zkey_path;
        }

        if (sub_id < 0xbbbc) {
            if (sub_id == 0x9999 || sub_id == 0xaaaa || sub_id == 0x8888) {
                return 1;
            }

            log_opt_ptr = (uint32_t *)(((char *)entry_gp) - 31104);
            log_opt = ((int32_t (*)(void))(uintptr_t)log_opt_ptr)();
            ((char *)entry_gp) = *(uint32_t *)(((char *)entry_gp) + 40);
            str_base = (uint32_t *)(((char *)entry_gp) - 32720);
            log_fun_ptr = (int
}
}
}
