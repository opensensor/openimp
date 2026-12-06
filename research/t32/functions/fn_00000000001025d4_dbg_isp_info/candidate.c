int32_t dbg_isp_info(void *arg1)
{
    uint32_t *gISPdev = *(uint32_t **)0x2252d4;
    if (gISPdev == 0) {
        *(uint32_t *)((char *)arg1 + 0xc) = 0xffffffff;
        return 0xffffffff;
    }

    int32_t num_vin = gISPdev[0xab];
    char *s7 = (char *)arg1 + 0x18;
    int32_t var_48;
    int32_t v0_25;

    if (num_vin != 0) {
        var_48 = num_vin;
        if (num_vin <= 0) {
            v0_25 = 1;
            goto label_1029d0;
        }
    } else {
        var_48 = 1;
    }

    int32_t var_68 = 0;
    int32_t fp = 0;

    while (1) {
        int32_t s6 = fp << 2;
        int32_t s3 = fp << 4;
        int32_t s5 = ((s6 + s3) * 0xf + fp) << 2;
        int32_t idx = (s6 + s3) * 0xf + fp;

        if (gISPdev[idx + 0xc7] != 0) {
            int32_t v0_9;
            char *var_80;
            char *var_7c;
            char *var_78;
            char *var_74;

            if (gISPdev[0] != 1) {
                void *s4 = (char *)gISPdev + idx * 4;
                char *s2 = "NULL";
                int32_t v0_1 = get_mode_string(*(uint32_t *)((char *)s4 + 0x31c));

                if (get_mode(*(uint32_t *)((char *)s4 + 0x31c)) != 0xffffffff) {
                    s2 = (char *)gISPdev + (get_mode(*(uint32_t *)((char *)s4 + 0x31c)) << 7) + s5 + 0x5b8;
                }

                int32_t t1 = idx << 2;
                void *a2 = (char *)gISPdev + t1 + 0x530;
                void *a3 = (char *)gISPdev + t1 + 0x4b0;
                void *a1 = (char *)gISPdev + t1 + 0x5b0;
                void *t0 = (char *)gISPdev + t1 + 0x430;
                void *a0 = (char *)gISPdev + t1 + 0x630;
                char *t3 = "NULL";
                char *t4 = "NULL";

                if (*(int8_t *)((char *)t0 + 8) != 0) {
                    t4 = (char *)t0 + 8;
                }

                void *v1 = (char *)gISPdev + t1 + 0x6b0;
                char *t5 = "NULL";

                if (*(int8_t *)((char *)a3 + 8) != 0) {
                    t5 = (char *)a3 + 8;
                }

                void *v0_7 = (char *)gISPdev + t1 + 0x730;
                char *t6 = "NULL";

                if (*(int8_t *)((char *)a2 + 8) != 0) {
                    t6 = (char *)a2 + 8;
                }

                char *a1_4 = (char *)a1 + 8;
                if (*(int8_t *)((char *)a1 + 8) == 0) {
                    a1_4 = "NULL";
                }

                char *a0_6 = (char *)a0 + 8;
                if (*(int8_t *)((char *)a0 + 8) == 0) {
                    a0_6 = "NULL";
                }

                void *t1_6 = (char *)gISPdev + t1 + 0x3b0;
                char *v1_4 = (char *)v1 + 8;
                if (*(int8_t *)((char *)v1 + 8) == 0) {
                    v1_4 = "NULL";
                }

                char *t2 = "Disable";
                char *v0_8 = (char *)v0_7 + 8;

                if (gISPdev[idx + 0xc8] != 0) {
                    t2 = "Enable";
                }

                if (*(int8_t *)((char *)t1_6 + 8) != 0) {
                    t3 = (char *)t1_6 + 8;
                }

                if (*(int8_t *)((char *)v0_7 + 8) == 0) {
                    v0_8 = "NULL";
                }

                var_74 = v0_8;
                var_78 = v1_4;
                var_7c = a0_6;
                var_80 = a1_4;

                v0_9 = sprintf(s7,
                    "VINUM(%d)\n\t Cur Living Mode:\t %s \n\t Cur Living Bin:\t %s \n\t Start Night En:\t %s \n\t Default Day Bin:\t %s \n\t Default Night Bin:\t %s \n\t Default WDR Day Bin:\t %s \n\t Default WDR Night Bin:\t %s \n\t Active Day Bin:\t %s \n\t Active Night Bin:\t %s \n\t Active WDR Day Bin:\t %s \n\t Active WDR Night Bin:\t %s \n",
                    fp, v0_1, s2, t2, t3, t4, t5, t6, var_80, var_7c, var_78, var_74);
            } else {
                void *s2 = (char *)gISPdev + idx * 4;
                int32_t v0_17 = get_mode_string(*(uint32_t *)((char *)s2 + 0x31c));
                char *a0_10 = "NULL";

                if (get_mode(*(uint32_t *)((char *)s2 + 0x31c)) != 0xffffffff) {
                    a0_10 = (char *)gISPdev + (get_mode(*(uint32_t *)((char *)s2 + 0x31c)) << 7) + s5 + 0x5b8;
                }

                int32_t a2_12 = idx << 2;
                void *a2_14 = (char *)gISPdev + a2_12 + 0x3b0;
                void *a1_7 = (char *)gISPdev + a2_12 + 0x430;
                void *v1_8 = (char *)gISPdev + a2_12 + 0x5b0;
                void *v0_23 = (char *)gISPdev + a2_12 + 0x630;

                char *a1_8 = (char *)a1_7 + 8;
                if (*(int8_t *)((char *)a1_7 + 8) == 0) {
                    a1_8 = "NULL";
                }

                char *a2_15 = (char *)a2_14 + 8;
                char *v1_9 = (char *)v1_8 + 8;
                char *v0_24 = (char *)v0_23 + 8;
                char *a3_8 = "Disable";

                if (gISPdev[idx + 0xc8] != 0) {
                    a3_8 = "Enable";
                }

                if (*(int8_t *)((char *)a2_14 + 8) == 0) {
                    a2_15 = "NULL";
                }

                if (*(int8_t *)((char *)v1_8 + 8) == 0) {
                    v1_9 = "NULL";
                }

                if (*(int8_t *)((char *)v0_23 + 8) == 0) {
                    v0_24 = "NULL";
                }

                v0_9 = sprintf(s7,
                    "VINUM(%d)\n\t Cur Living Mode:\t %s \n\t Cur Living Bin:\t %s \n\t Start Night En:\t %s \n\t Default Day Bin:\t %s \n\t Default Night Bin:\t %s \n\t Active Day Bin:\t %s \n\t Active Night Bin:\t %s \n",
                    fp, v0_17, a0_10, a3_8, a2_15, a1_8, v1_9, v0_24);
            }
            s7 += v0_9;
            var_68 += v0_9;
        }

        fp += 1;
        if (fp >= var_48) {
            break;
        }
    }

    v0_25 = var_68 + 1;

label_1029d0:
    uint32_t v1_10 = *(uint32_t *)((char *)arg1 + 8);
    *(uint32_t *)((char *)arg1 + 0x14) = v0_25;
    *(uint32_t *)((char *)arg1 + 0xc) = 0;
    *(uint32_t *)((char *)arg1 + 0x10) = 0;
    *(uint32_t *)((char *)arg1 + 8) = v1_10 | 0x100;
    return 0;
}
