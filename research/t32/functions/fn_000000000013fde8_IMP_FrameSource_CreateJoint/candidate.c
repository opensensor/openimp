int32_t IMP_FrameSource_CreateJoint(void *arg1)
{
    void *fs = get_framesource();
    void *joint = calloc(0x1b8, 1);
    if (!joint) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x8a6, "IMP_FrameSource_CreateJoint",
            "[%s][%d] malloc joint manage attr failed\n",
            "IMP_FrameSource_CreateJoint", 0x8a6, 0);
        return 0x80010100;
    }

    uint16_t *s5 = (uint16_t *)((char *)joint + 0xe);
    char *var_3c = (char *)arg1 + 1;
    *(uint16_t *)((char *)joint + 0x4a) = 0;
    char *var_30 = (char *)joint;
    uint32_t var_38 = 0;
    uint32_t var_48 = 0;
    uint32_t i = 0;
    uint32_t i_1 = 0;
    uint32_t v0_44 = 0;
    uint32_t v1_10 = 0;
    uint32_t v0_20 = 0;

    while (1) {
        i = (uint32_t)(*(uint8_t *)(var_3c - 1));
        i_1 = (uint32_t)(var_38 & 0xff);

        if (i == 0xff) {
            *(uint8_t *)((char *)joint + 0xc) = (uint8_t)i_1;
            *(uint16_t *)((char *)joint + 0x40) = 0;
            *(uint8_t *)((char *)joint + 0xd) = (uint8_t)var_48;
            if (i_1 == 0) {
                v0_44 = *(uint16_t *)((char *)joint + 0x3e);
                goto label_140138;
            }
            goto label_1400c0;
        }

        char *s3 = var_3c;
        uint32_t s6 = var_48;
        *s5 = 0;
        uint32_t s7 = 0;

        while (1) {
            uint32_t v1 = i << 2;
            uint32_t t4 = i << 4;
            void *s2 = (char *)fs + (((v1 + t4 - i) << 6));

            if (*(uint32_t *)((char *)s2 + 0x438) != 0) {
                free(joint);
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                    0x8b5, "IMP_FrameSource_CreateJoint",
                    "The channel already joint (%d).\n",
                    (uint32_t)(*(uint8_t *)((char *)arg1 + var_38 * 0xc + s7)));
                return 0x80010004;
            }

            *(void **)((char *)s2 + 0x438) = joint;
            uint32_t t5 = (uint32_t)(*(uint8_t *)(s3 - 1));
            uint32_t s1 = s6 << 4;
            void *v1_4 = (char *)joint + s1;
            *(uint16_t *)((char *)joint + 0x4a) |= (uint16_t)(1 << (t5 & 0x1f));
            *(uint8_t *)((char *)v1_4 + 0x5c) = (uint8_t)t5;

            uint32_t cpu_type = system_get_cpu_type();
            uint32_t cpu_type2 = 0;
            if (cpu_type != 0) {
                cpu_type2 = system_get_cpu_type();
            }

            if (cpu_type == 0 || cpu_type2 == 1) {
                void *v0_11 = (char *)fs + (((v1 + t4 - i) << 6));
                uint32_t v0_24 = 0;
                if ((uint32_t)(*(uint16_t *)((char *)v0_11 + 0x442)) == 1) {
                    v0_24 = *(uint32_t *)((char *)v0_11 + 0x48);
                }
                if ((uint32_t)(*(uint16_t *)((char *)v0_11 + 0x442)) == 1 && (v0_24 == 0x5a || v0_24 == 0x10e)) {
                    void *v1_16 = (char *)fs + (((v1 + t4 - i) << 6));
                    void *t0_2 = (char *)joint + s1;
                    *(uint16_t *)((char *)t0_2 + 0x5e) = *(uint16_t *)((char *)v1_16 + 0x448);
                    *(uint16_t *)((char *)t0_2 + 0x60) = *(uint16_t *)((char *)v1_16 + 0x44a);
                    *s5 += *(uint16_t *)((char *)v1_16 + 0x448);
                    v1_10 = (uint32_t)(*(uint16_t *)((char *)v1_16 + 0x44a));
                    if (s7 != 0 && (uint32_t)(s5[0xc]) >= v1_10) {
                        goto label_13ff88;
                    }
                    ((void **)s5)[0xc] = (uint16_t)v1_10;
                    goto label_14005c;
                } else {
                    void *v1_9 = (char *)fs + (((v1 + t4 - i) << 6));
                    void *t0_1 = (char *)joint + s1;
                    *(uint16_t *)((char *)t0_1 + 0x5e) = (uint16_t)(*(uint32_t *)((char *)v1_9 + 0x4c));
                    *(uint16_t *)((char *)t0_1 + 0x60) = (uint16_t)(*(uint32_t *)((char *)v1_9 + 0x50));
                    *s5 += (uint16_t)(*(uint32_t *)((char *)v1_9 + 0x4c));
                    v1_10 = *(uint32_t *)((char *)v1_9 + 0x50);
                    if (s7 != 0 && (int32_t)(uint16_t)s5[0xc] >= (int32_t)v1_10) {
                        goto label_13ff88;
                    }
                    ((void **)s5)[0xc] = (uint16_t)v1_10;
                    goto label_14005c;
                }
            } else {
                *(uint16_t *)((char *)v1_4 + 0x5e) = (uint16_t)(*(uint32_t *)((char *)s2 + 0x4c));
                *(uint16_t *)((char *)v1_4 + 0x60) = (uint16_t)(*(uint32_t *)((char *)s2 + 0x50));
                *s5 += (uint16_t)(*(uint32_t *)((char *)s2 + 0x4c));
                v1_10 = *(uint32_t *)((char *)s2 + 0x50);
                if (s7 != 0) {
                    if ((int32_t)(uint16_t)s5[0xc] < (int32_t)v1_10) {
                        ((void **)s5)[0xc] = (uint16_t)v1_10;
                        goto label_14005c;
                    }
                    goto label_13ff88;
                }
                ((void **)s5)[0xc] = (uint16_t)v1_10;
                goto label_14005c;
            }

        label_13ff88:
            s6 = (s6 + 1) & 0xff;
            v0_20 = (s6 - var_48) & 0xff;
                goto label_140138;
            goto label_13ff9c;

        label_14005c:
            s6 = (s6 + 1) & 0xff;
            v0_20 = (s6 - var_48) & 0xff;
            if (s7 == 0xb) {
                goto label_140138;
            }

        label_13ff9c:
            s3++;
            i = (uint32_t)(*(uint8_t *)(s3 - 1));
            s7++;
            if (i == 0xff) {
                break;
            }
        }

        s5++;
        *var_30 = (char)v0_20;
        var_30++;
        uint32_t v1_12 = var_38 + 1;
        var_38 = v1_12;
        var_3c += 0xc;
        if (v1_12 != 0xc) {
            var_48 = s6;
            continue;
        }

    label_1400b0:
        *(uint8_t *)((char *)joint + 0xd) = (uint8_t)s6;
        *(uint16_t *)((char *)joint + 0x40) = 0;
        *(uint8_t *)((char *)joint + 0xc) = (uint8_t)var_38;
        i_1 = 0xc;

    label_1400c0:
        uint32_t v1_19 = 0;
        uint32_t a0_8 = 0;
        uint16_t *var_40 = (uint16_t *)((char *)joint + 0xe);

        do {
            uint32_t v0_38 = 0;
            if (v1_19 != 0) {
                v0_38 = v1_19;
            }
            if (v1_19 == 0 || (uint32_t)(*(uint16_t *)((char *)joint + 0x3e)) < (uint32_t)(*var_40)) {
                *(uint16_t *)((char *)joint + 0x3e) = *(uint16_t *)((char *)joint + ((v0_38 + 4) << 1) + 6);
            }
            v1_19++;
            a0_8 = (a0_8 + (uint32_t)(*(uint16_t *)((char *)joint + ((v0_38 + 0x10) << 1) + 6))) & 0xffff;
            var_40++;
        } while ((v1_19 & 0xff) < i_1);

        *(uint16_t *)((char *)joint + 0x40) = (uint16_t)a0_8;
        v0_44 = *(uint16_t *)((char *)joint + 0x3e);
        break;
    }

label_140138:
    uint32_t a2_3 = 0;
    uint32_t i_2 = 0;
    uint16_t v0_46 = (v0_44 + 0xf) & 0xfff0;
    *(uint16_t *)((char *)joint + 0x3e) = v0_46;
    *(uint16_t *)((char *)joint + 0x48) = v0_46;

    char *var_34 = (char *)arg1 + 1;

    while (1) {
    label_14015c:
        uint32_t v1_20 = (uint32_t)(*(uint8_t *)(var_34 - 1));
        if (v1_20 == 0xff) {
            break;
        }

        char *t0_4 = var_34;
        a2_3++;
        uint32_t a1_12 = 1;

        while (1) {
            uint32_t v0_49 = (a2_3 - 1) & 0xff;
            if (v1_20 == 0xff) {
                a2_3 = v0_49;
                i_2 = (i_2 + 1) & 0xff;
                var_34 += 0xc;
                if (i_2 != 0xc) {
                    goto label_14015c;
                }
                goto label_140228;
            }

            if (a1_12 == 1) {
                uint16_t *j = (uint16_t *)((char *)joint + 0x26);
                uint32_t a0_21 = 0;
                if (i_2 != 0) {
                    uint16_t *end = (uint16_t *)((char *)joint + (((i_2 - 1) + 0x14) << 1));
                    do {
                        uint32_t t7_3 = (uint32_t)(*j);
                        j++;
                        a0_21 = (a0_21 + t7_3) & 0xffff;
                    } while (j != end);
                }
                uint32_t a0_23 = (uint32_t)(*(uint16_t *)((char *)joint + 0x3e)) * a0_21;
                void *v0_72 = (char *)joint + (v0_49 << 4);
                void *v1_32 = (char *)joint + (v1_20 << 3);
                int32_t t6_4 = (int32_t)a0_23 >> 1;
                *(uint32_t *)((char *)v0_72 + 0x64) = a0_23;
                *(uint32_t *)((char *)v0_72 + 0x68) = (uint32_t)t6_4;
                *(uint32_t *)((char *)v1_32 + 0x11c) = a0_23;
                *(uint32_t *)((char *)v1_32 + 0x120) = (uint32_t)t6_4;
            } else {
                void *v0_51 = (char *)joint + (v0_49 << 4);
                uint32_t t6_2 = (uint32_t)(*(uint16_t *)((char *)joint + ((v0_49 - 1) << 4) + 0x5e));
                void *v1_22 = (char *)joint + (v1_20 << 3);
                uint32_t a0_14 = t6_2 + *(uint32_t *)((char *)v0_51 + 0x54);
                uint32_t t7_2 = *(uint32_t *)((char *)v0_51 + 0x58) + t6_2;
                *(uint32_t *)((char *)v0_51 + 0x64) = a0_14;
                *(uint32_t *)((char *)v0_51 + 0x68) = t7_2;
                *(uint32_t *)((char *)v1_22 + 0x11c) = a0_14;
                *(uint32_t *)((char *)v1_22 + 0x120) = *(uint32_t *)((char *)v0_51 + 0x58) + t6_2;
                if (a1_12 == 0xc) {
                    break;
                }
            }

            v1_20 = (uint32_t)(*(uint8_t *)t0_4);
            a1_12 = (a1_12 + 1) & 0xff;
            t0_4++;
            a2_3++;
        }

        i_2 = (i_2 + 1) & 0xff;
        var_34 += 0xc;
        if (i_2 == 0xc) {
            break;
        }
    }

label_140228:
    sem_init((void *)((char *)joint + 0x4c), 1, 0);
    uint16_t v1_23 = *(uint16_t *)((char *)joint + 0x3e);
    uint16_t v0_56 = *(uint16_t *)((char *)joint + 0x40);
    *(void **)((char *)arg1 + 0x94) = joint;
    *(uint16_t *)((char *)arg1 + 0x90) = v1_23;
    *(uint16_t *)((char *)arg1 + 0x92) = v0_56;

    int32_t *v1_24 = (int32_t *)((char *)fs + 0x39bc);
    for (int32_t i_3 = 0; i_3 != 0xc; i_3++) {
        int32_t a0_17 = *v1_24;
        v1_24++;
        if (a0_17 == 0) {
            *(void **)((char *)fs + ((i_3 + 0xe6e) << 2) + 4) = joint;
            return 0;
        }
    }

    return 0;
}
