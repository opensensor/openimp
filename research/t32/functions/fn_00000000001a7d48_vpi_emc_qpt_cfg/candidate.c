int32_t vpi_emc_qpt_cfg(void* arg1, void* arg2)
{
    int i = 0;
    uint32_t width = *(uint16_t *)((char *)arg2 + 6);
    uint32_t height = *(uint16_t *)((char *)arg2 + 8);
    int32_t s4 = ((int32_t)(width + 31)) >> 5;
    int32_t s8 = ((int32_t)(height + 31)) >> 5;
    int32_t s5 = s4 << 1;
    int32_t fp_1 = s8 << 1;
    int32_t v0_1 = ((int32_t)(width + 63)) >> 6;
    int32_t s3 = ((int32_t)(width + 15)) >> 4;
    int32_t s6 = ((int32_t)(height + 15)) >> 4;
    int32_t s7 = ((int32_t)(height + 63)) >> 6;
    void *pad = malloc(s5 * fp_1);
    if (!pad) {
        puts("malloc maproi_pad failed!");
        exit(1);
    }
    void *t0 = *(void **)((char *)arg1 + 4);
    pad_maproi(*(void **)((char *)t0 + 0x2b0), pad, s3, s6, s5, fp_1);
    void *t1 = *(void **)((char *)arg1 + 4);
    uint8_t flag = *(uint8_t *)((char *)t1 + 0x2d4);
    if (flag != 0) {
        uint8_t flag2 = *(uint8_t *)((char *)t1 + 0x2e1);
        if (flag2 != 0) {
            void *filename = *(void **)((char *)t1 + 0x2e8);
            if (filename != 0) {
                FILE *fp = fopen(filename, "rb");
                if (fp == 0) {
                    puts("fopen qp table file failed!");
                } else if (s7 != 0) {
                    int32_t i = 0;
                    int32_t s5_2 = 32;
                    int32_t s1_3 = 0;
                    int32_t t6_2 = v0_1 << 6;
                    do {
                        int32_t fp_2 = 0;
                        if (v0_1 != 0) {
                            uint32_t t9_1 = *(uint16_t *)((char *)arg2 + 6);
                            while (1) {
                                int32_t s6_3 = fp_2 + 32;
                                int32_t ra_3;
                                if (fp_2 >= (int32_t)t9_1) {
                                    ra_3 = (s6_3 < (int32_t)t9_1) ? 1 : 0;
                                } else {
                                    ra_3 = (s6_3 < (int32_t)t9_1) ? 1 : 0;
                                    if (i < (int32_t)*(uint16_t *)((char *)arg2 + 8)) {
                                        fseeko(fp, s1_3, 0);
                                        char buf[4];
                                        fread(buf, 1, 4, fp);
                                        uint32_t t6_3 = (uint32_t)(uint8_t)buf[1] << 8 | (uint32_t)(uint8_t)buf[0] | ((uint32_t)(uint8_t)buf[2] << 16) | ((uint32_t)(uint8_t)buf[3] << 24);
                                        *(uint32_t *)((char *)*(void **)((char *)arg2 + 0x2c4) + (s1_3 << 2)) = t6_3;
                                        t9_1 = *(uint16_t *)((char *)arg2 + 6);
                                        s1_3 += 1;
                                        s6_3 = fp_2 + 32;
                                        ra_3 = (s6_3 < (int32_t)t9_1) ? 1 : 0;
                                    }
                                }
                                int32_t ra_4 = (fp_2 < (int32_t)t9_1) ? 1 : 0;
                                if (ra_3 != 0 && i < (int32_t)*(uint16_t *)((char *)arg2 + 8)) {
                                    fseeko(fp, s1_3, 0);
                                    char buf[4];
                                    fread(buf, 1, 4, fp);
                                    uint32_t t8_4 = (uint32_t)(uint8_t)buf[1] << 8 | (uint32_t)(uint8_t)buf[0] | ((uint32_t)(uint8_t)buf[2] << 16) | ((uint32_t)(uint8_t)buf[3] << 24);
                                    *(uint32_t *)((char *)*(void **)((char *)arg2 + 0x2c4) + (s1_3 << 2)) = t8_4;
                                    t9_1 = *(uint16_t *)((char *)arg2 + 6);
                                    s1_3 += 1;
                                    ra_4 = (fp_2 < (int32_t)t9_1) ? 1 : 0;
                                }
                                int32_t s6_5;
                                if (ra_4 == 0) {
                                    s6_5 = (s6_3 < (int32_t)t9_1) ? 1 : 0;
                                } else if (s5_2 >= (int32_t)*(uint16_t *)((char *)arg2 + 8)) {
                                    s6_5 = (s6_3 < (int32_t)t9_1) ? 1 : 0;
                                } else {
                                    fseeko(fp, s1_3, 0);
                                    char buf[4];
                                    fread(buf, 1, 4, fp);
                                    uint32_t t8_5 = (uint32_t)(uint8_t)buf[1] << 8 | (uint32_t)(uint8_t)buf[0] | ((uint32_t)(uint8_t)buf[2] << 16) | ((uint32_t)(uint8_t)buf[3] << 24);
                                    *(uint32_t *)((char *)*(void **)((char *)arg2 + 0x2c4) + (s1_3 << 2)) = t8_5;
                                    s1_3 += 1;
                                    s6_5 = (s6_3 < (int32_t)*(uint16_t *)((char *)arg2 + 6)) ? 1 : 0;
                                }
                                int32_t t6_6 = t6_2;
                                if (s6_5 == 0) {
                                    fp_2 += 64;
                                } else if (s5_2 >= (int32_t)*(uint16_t *)((char *)arg2 + 8)) {
                                    fp_2 += 64;
                                } else {
                                    fseeko(fp, s1_3, 0);
                                    char buf[4];
                                    fread(buf, 1, 4, fp);
                                    uint32_t t7_5 = (uint32_t)(uint8_t)buf[1] << 8 | (uint32_t)(uint8_t)buf[0] | ((uint32_t)(uint8_t)buf[2] << 16) | ((uint32_t)(uint8_t)buf[3] << 24);
                                    uint32_t *t8_6 = (uint32_t *)((char *)*(void **)((char *)arg2 + 0x2c4) + (s1_3 << 2));
                                    *t8_6 = t7_5;
                                    s1_3 += 1;
                                    t6_6 = t6_2;
                                    fp_2 += 64;
                                }
                                if (fp_2 == t6_6) break;
                                t9_1 = *(uint16_t *)((char *)arg2 + 6);
                            }
                        }
                        i += 64;
                        s5_2 += 64;
                    } while (s7 << 6 != i);
                    fclose(fp);
                }
            }
        }
    } else if (s7 != 0) {
        int32_t t7_1 = s5 + 3;
        int32_t i_1 = 0;
        int32_t s6_1 = 32;
        int32_t a0_3 = 0;
        int32_t t4_1 = ~s5;
        int32_t s7_2 = -3 - s5;
        int32_t t8_1 = s7 << 6;
        int32_t ra_1 = s4 << 3;
        int32_t s1_1 = s4 << 2;
        int32_t t6_1 = v0_1 << 6;
        do {
            if (v0_1 == 0) {
                i_1 += 64;
            } else {
                int32_t s5_1 = s1_1 + t7_1;
                int32_t t0_1 = t7_1;
                int32_t j = 0;
                do {
                    uint32_t a3_4 = *(uint16_t *)((char *)arg2 + 6);
                    int32_t t3_2 = j + 32;
                    int32_t t5_1;
                    if (j >= (int32_t)a3_4) {
                        t5_1 = (t3_2 < (int32_t)a3_4) ? 1 : 0;
                    } else {
                        t5_1 = (t3_2 < (int32_t)a3_4) ? 1 : 0;
                        if (i_1 < (int32_t)*(uint16_t *)((char *)arg2 + 8)) {
                            char *v0_3 = (char *)pad + s7_2 + t0_1;
                            char *t2_1 = (char *)pad + t0_1;
                            uint32_t t2_2 = (uint32_t)(uint8_t)v0_3[1] << 8 | (uint32_t)(uint8_t)v0_3[0] | ((uint32_t)(uint8_t)t2_1[-3] << 16) | ((uint32_t)(uint8_t)t2_1[-2] << 24);
                            *(uint32_t *)((char *)*(void **)((char *)arg2 + 0x2c4) + (a0_3 << 2)) = t2_2;
                            a3_4 = *(uint16_t *)((char *)arg2 + 6);
                            a0_3 += 1;
                            t3_2 = j + 32;
                            t5_1 = (t3_2 < (int32_t)a3_4) ? 1 : 0;
                        }
                    }
                    int32_t s3_4 = (j < (int32_t)a3_4) ? 1 : 0;
                    if (t5_1 != 0 && i_1 < (int32_t)*(uint16_t *)((char *)arg2 + 8)) {
                        char *a2_4 = (char *)pad + t4_1 + t0_1;
                        char *t1_3 = (char *)pad + t0_1;
                        uint32_t t1_4 = (uint32_t)(uint8_t)a2_4[1] << 8 | (uint32_t)(uint8_t)a2_4[0] | ((uint32_t)(uint8_t)t1_3[-1] << 16) | ((uint32_t)(uint8_t)t1_3[0] << 24);
                        *(uint32_t *)((char *)*(void **)((char *)arg2 + 0x2c4) + (a0_3 << 2)) = t1_4;
                        a3_4 = *(uint16_t *)((char *)arg2 + 6);
                        a0_3 += 1;
                        s3_4 = (j < (int32_t)a3_4) ? 1 : 0;
                    }
                    int32_t t3_4;
                    if (s3_4 == 0) {
                        t3_4 = (t3_2 < (int32_t)a3_4) ? 1 : 0;
                    } else if (s6_1 >= (int32_t)*(uint16_t *)((char *)arg2 + 8)) {
                        t3_4 = (t3_2 < (int32_t)a3_4) ? 1 : 0;
                    } else {
                        char *a2_6 = (char *)pad + s7_2 + s5_1;
                        char *v0_7 = (char *)pad + s5_1;
                        uint32_t t2_6 = (uint32_t)(uint8_t)a2_6[1] << 8 | (uint32_t)(uint8_t)a2_6[0] | ((uint32_t)(uint8_t)v0_7[-3] << 16) | ((uint32_t)(uint8_t)v0_7[-2] << 24);
                        *(uint32_t *)((char *)*(void **)((char *)arg2 + 0x2c4) + (a0_3 << 2)) = t2_6;
                        a0_3 += 1;
                        t3_4 = (t3_2 < (int32_t)*(uint16_t *)((char *)arg2 + 6)) ? 1 : 0;
                    }
                    j += 64;
                    if (t3_4 != 0 && s6_1 < (int32_t)*(uint16_t *)((char *)arg2 + 8)) {
                        char *s4_7 = (char *)pad + t4_1 + s5_1;
                        char *t1_7 = (char *)pad + s5_1;
                        uint32_t t1_8 = (uint32_t)(uint8_t)s4_7[1] << 8 | (uint32_t)(uint8_t)s4_7[0] | ((uint32_t)(uint8_t)t1_7[-1] << 16) | ((uint32_t)(uint8_t)t1_7[0] << 24);
                        uint32_t *t2_8 = (uint32_t *)((char *)*(void **)((char *)arg2 + 0x2c4) + (a0_3 << 2));
                        *t2_8 = t1_8;
                        a0_3 += 1;
                    }
                    s5_1 += 4;
                    t0_1 += 4;
                } while (t6_1 != j);
                i_1 += 64;
            }
            s6_1 += 64;
            t7_1 += ra_1;
        } while (i_1 != t8_1);
    }
    free(pad);
    return 0;
}
