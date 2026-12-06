int32_t update(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7)
{
    int32_t v0_49 = 0;
    int i = 0;
    char *base = (char *)arg1;
    int32_t t5 = *(int32_t *)(base + 8);
    int32_t t7 = (int32_t)((uint32_t)t5 >> 15);
    int32_t t3 = arg5 & 0x7fff;
    int32_t t0 = (int16_t)t3;
    uint32_t t4 = (uint32_t)arg7 >> 31;
    int32_t v1 = 0x5d00;

    if (t7 < 10) {
        int32_t v0 = ((t5 >> 10) & 0x1f) + 32;
        v1 = (int16_t)(v0 << (t7 & 0x1f));
        v1 = ((v1 >> 1) + v1) >> 1;
    }

    int32_t v0 = (int16_t)(((arg3 - arg2) >> 5) + arg2);
    int32_t v1_5 = (v1 < t0) ? 1 : 0;
    if (*(int32_t *)(base + 0x38) == 0) {
        v1_5 = 0;
    }

    if (v0 < 0x220) {
        *(int16_t *)(base + 0xc) = 0x220;
        v0 = 0x220;
    } else if (v0 < 0x1401) {
        *(int16_t *)(base + 0xc) = (int16_t)v0;
    } else {
        *(int16_t *)(base + 0xc) = 0x1400;
        v0 = 0x1400;
    }

    *(int32_t *)(base + 8) = ((-t5) >> 6) + v0 + t5;

    int32_t t5_val = 0;
    int16_t *v0_10;
    char *t3_1;

    if (v1_5 == 0) {
        int32_t v0_25 = (int16_t)*(int16_t *)(base + 0x16);
        int32_t t5_2 = (v0_25 - (v0_25 >> 7)) & 0xffff;
        
        int32_t v0_28;
        int32_t v0_29;
        int32_t t6_2;
        int32_t t9_1;
        int32_t v1_21;
        int32_t t8_2;
        int32_t v1_29;
        int32_t t6_9;
        int32_t v1_31;
        int32_t t7_6;
        int32_t v0_47;

        if (arg7 != 0) {
            t7_6 = (int16_t)(t4 ^ *(int16_t *)(base + 0x24));
            
            if (t7_6 != 0) {
                v1_29 = (int16_t)*(int16_t *)(base + 0x14);
                v0_47 = v1_29 & 0xffff;
                t8_2 = v1_29;
                
                if (v1_29 < 0xffffe001) {
                    v1_31 = (int16_t)(t5_2 - 0x100);
                } else {
                    t6_9 = (v1_29 < 0x2000) ? 1 : 0;
                    if (t6_9 != 0) {
                        v1_31 = (int16_t)(t5_2 + (v1_29 >> 5));
                    } else {
                        v1_31 = (int16_t)(t5_2 + 0xff);
                    }
                }
            } else {
                t8_2 = (int16_t)*(int16_t *)(base + 0x14);
                v0_47 = t8_2 & 0xffff;
                v1_29 = (int16_t)(-v0_47);
                t6_9 = (v1_29 < 0x2000) ? 1 : 0;
                
                if (v1_29 >= 0xffffe001) {
                    if (t6_9 != 0) {
                        v1_31 = (int16_t)(t5_2 + (v1_29 >> 5));
                    } else {
                        v1_31 = (int16_t)(t5_2 + 0xff);
                    }
                } else {
                    v1_31 = (int16_t)(t5_2 - 0x100);
                }
            }

            int32_t t5_9;
            if ((int16_t)*(int16_t *)(base + 0x26) != (int16_t)t4) {
                if (v1_31 < 0xffffd081) {
                    t5 = 0xffffd000;
                    v0_49 = (v0_47 - (t8_2 >> 8)) & 0xffff;
                    t6_2 = 0xffff9400;
                    t9_1 = 0x6c00;
                    v1_21 = 0x6c00;
                    *(int16_t *)(base + 0x16) = 0xd000;
                    *(int16_t *)(base + 0x14) = (int16_t)v0_49;

                    if (t7_6 != 0) {
                        v0_28 = (int16_t)(v0_49 - 0xc0);
                        *(int16_t *)(base + 0x14) = (int16_t)v0_28;
                        goto label_14dbfc;
                    }
                } else if (v1_31 >= 0x3080) {
                    t6_2 = 0xfffff400;
                    t9_1 = 0xc00;
                    v1_21 = 0xc00;
                    t5 = 0x3000;

                    v0_49 = (v0_47 - (t8_2 >> 8)) & 0xffff;
                    *(int16_t *)(base + 0x16) = (int16_t)t5;
                    *(int16_t *)(base + 0x14) = (int16_t)v0_49;

                    if (t7_6 != 0) {
                        goto label_14dfb8;
                    }
                } else {
                    t5_9 = (v1_31 - 0x80) & 0xffff;
                    v1_21 = (0x3c00 - t5_9) & 0xffff;
                    t5 = (int16_t)t5_9;
                    t9_1 = (int16_t)v1_21;
                    t6_2 = -v1_21;

                    v0_49 = (v0_47 - (t8_2 >> 8)) & 0xffff;
                    *(int16_t *)(base + 0x16) = (int16_t)t5;
                    *(int16_t *)(base + 0x14) = (int16_t)v0_49;

                    if (t7_6 != 0) {
                        goto label_14dfb8;
                    }
                }
            } else {
                if (v1_31 >= 0xffffcf81) {
                    if (v1_31 >= 0x2f80) {
                        t6_2 = 0xfffff400;
                        t9_1 = 0xc00;
                        v1_21 = 0xc00;
                        t5 = 0x3000;
                    } else {
                        t5_9 = (v1_31 + 0x80) & 0xffff;
                        v1_21 = (0x3c00 - t5_9) & 0xffff;
                        t5 = (int16_t)t5_9;
                        t9_1 = (int16_t)v1_21;
                        t6_2 = -v1_21;
                    }

                    v0_49 = (v0_47 - (t8_2 >> 8)) & 0xffff;
                    *(int16_t *)(base + 0x16) = (int16_t)t5;
                    *(int16_t *)(base + 0x14) = (int16_t)v0_49;

                    if (t7_6 != 0) {
label_14dfb8:
                        v0_28 = (int16_t)(v0_49 - 0xc0);
                        *(int16_t *)(base + 0x14) = (int16_t)v0_28;
                        goto label_14dbfc;
                    }
                } else {
                    t5 = 0xffffd000;
                    v0_49 = (v0_47 - (t8_2 >> 8)) & 0xffff;
                    t6_2 = 0xffff9400;
                    t9_1 = 0x6c00;
                    v1_21 = 0x6c00;
                    *(int16_t *)(base + 0x16) = 0xd000;
                    *(int16_t *)(base + 0x14) = (int16_t)v0_49;

                    if (t7_6 != 0) {
                        goto label_14dfb8;
                    }
                }
            }
            int32_t v0_51 = (int16_t)(v0_49 + 0xc0);
            *(int16_t *)(base + 0x14) = (int16_t)v0_51;

            if (v0_51 < t6_2) {
                *(int16_t *)(base + 0x14) = (int16_t)(-v1_21);
            } else {
                v0_29 = (t9_1 < v0_51) ? 1 : 0;
                if (v0_29 != 0) {
                    *(int16_t *)(base + 0x14) = (int16_t)t9_1;
                }
            }
        } else {
            int32_t v0_26 = (int16_t)*(int16_t *)(base + 0x14);
            v1_21 = (0x3c00 - t5_2) & 0xffff;
            t5 = (int16_t)t5_2;
            v0_28 = (int16_t)(v0_26 - (v0_26 >> 8));
            t9_1 = (int16_t)v1_21;
            *(int16_t *)(base + 0x16) = (int16_t)t5;
            *(int16_t *)(base + 0x14) = (int16_t)v0_28;
            t6_2 = -t9_1;
label_14dbfc:
            v0_29 = (t9_1 < v0_28) ? 1 : 0;
            if (v0_28 >= t6_2) {
                if (v0_29 != 0) {
                    *(int16_t *)(base + 0x14) = (int16_t)t9_1;
                }
            } else {
                *(int16_t *)(base + 0x14) = (int16_t)(-v1_21);
            }
        }

        int32_t t7_3 = (*(int32_t *)(base + 4) != 5) ? 8 : 9;
        int16_t *i = (int16_t *)(base + 0x18);

        do {
            int32_t v0_31 = (int16_t)*i;
            int16_t v0_33 = (v0_31 - (v0_31 >> (t7_3 & 0x1f))) & 0xffff;
            *i = v0_33;

            if (t3 != 0) {
                if ((int16_t)(i[8] ^ arg5) < 0) {
                    *i = v0_33 - 0x80;
                } else {
                    *i = v0_33 + 0x80;
                }
            }
            i++;
        } while ((char *)i != base + 0x24);

        t3_1 = base + 0x26;
    }

    do {
        int16_t v1_8 = *v0_10;
        v0_10--;
        *(int16_t *)((char *)v0_10 + 4) = v1_8;
    } while (t3_1 != (char *)v0_10);

    int32_t v1_9 = t0 & 0x7f00;
    if (t0 != 0) {
        int32_t v0_40 = 8;
        if (v1_9 == 0) {
            v1_9 = t0;
            v0_40 = 0;
        }
        int32_t t3_2 = v1_9 & 0xf0f0f0f0;
        if (t3_2 != 0) {
            v0_40 += 4;
            v1_9 = t3_2;
        }
        int32_t t3_3 = v1_9 & 0xcccccccc;
        if (t3_3 != 0) {
            v0_40 += 2;
            v1_9 = t3_3;
        }
        int32_t v0_43 = (v0_40 + ((0u < (v1_9 & 0xaaaaaaaa)) ? 1 : 0) + 1) & 0xffff;
        int32_t t0_5 = t0 << 6;
        if (arg5 < 0) {
            *(int16_t *)(base + 0x28) = (int16_t)((t0_5 >> (v0_43 & 0x1f)) + (v0_43 << 6) - 0x400);
        } else {
            *(int16_t *)(base + 0x28) = (int16_t)((t0_5 >> (v0_43 & 0x1f)) + (v0_43 << 6));
        }
    } else {
        int16_t t1_1 = (arg5 >= 0) ? 0x20 : -0x3e0;
        *(int16_t *)(base + 0x28) = t1_1;
    }

    *(int16_t *)(base + 0x36) = *(int16_t *)(base + 0x34);
    if (arg6 == 0) {
        *(int16_t *)(base + 0x34) = 0x20;
    } else if (arg6 > 0) {
        int32_t v1_24 = arg6 & 0xffff0000;
        int32_t v0_34 = 0x10;
        int32_t t0_2;
        if (v1_24 == 0) {
            v1_24 = arg6;
            t0_2 = v1_24 & 0xff00ff00;
            v0_34 = 0;
            if (t0_2 != 0) {
                v0_34 = 8;
                v1_24 = t0_2;
            }
        } else {
            t0_2 = v1_24 & 0xff00ff00;
            if (t0_2 != 0) {
                v0_34 = 0x18;
                v1_24 = t0_2;
            }
        }
        int32_t t0_3 = v1_24 & 0xf0f0f0f0;
        if (t0_3 != 0) {
            v0_34 += 4;
            v1_24 = t0_3;
        }
        int32_t t0_4 = v1_24 & 0xcccccccc;
        if (t0_4 != 0) {
            v0_34 += 2;
            v1_24 = t0_4;
        }
        int32_t v0_37 = (v0_34 + ((0u < (v1_24 & 0xaaaaaaaa)) ? 1 : 0) + 1) & 0xffff;
        *(int16_t *)(base + 0x34) = (int16_t)(((arg6 << 6) >> (v0_37 & 0x1f)) + (v0_37 << 6));
    } else if (arg6 < 0xffff8001) {
        *(int16_t *)(base + 0x34) = 0xfc20;
    } else {
        int32_t v1_34 = (-arg6) & 0xffff;
        int32_t v0_57 = v1_34 & 0xff00;
        int32_t t0_7 = (v0_57 == 0) ? v1_34 : v0_57;
        int32_t t2_3 = (v0_57 == 0) ? 0 : 8;
        int32_t t1_2 = t0_7 & 0xf0f0f0f0;
        int32_t v0_58 = t2_3;
        if (t1_2 != 0) {
            v0_58 = t2_3 + 4;
            t0_7 = t1_2;
        }
        int32_t t1_3 = t0_7 & 0xcccccccc;
        if (t1_3 != 0) {
            v0_58 += 2;
            t0_7 = t1_3;
        }
        int32_t v0_61 = (v0_58 + ((0u < (t0_7 & 0xaaaaaaaa)) ? 1 : 0) + 1) & 0xffff;
        *(int16_t *)(base + 0x34) = (int16_t)(((v1_34 << 6) >> (v0_61 & 0x1f)) + (v0_61 << 6) - 0x400);
    }

    int16_t v0_13 = *(int16_t *)(base + 0x24);
    *(int16_t *)(base + 0x24) = (int16_t)t4;
    *(int16_t *)(base + 0x26) = v0_13;

    if (v1_5 != 0 || t5 >= 0xffffd200) {
        *(int32_t *)(base + 0x38) = 0;
    } else {
        *(int32_t *)(base + 0x38) = 1;
    }

    int32_t v1_10 = (int16_t)*(int16_t *)(base + 0xe);
    int32_t t0_1 = (int16_t)*(int16_t *)(base + 0x10);
    int32_t v1_12 = (int16_t)((((int16_t)arg4) - v1_10 >> 5) + v1_10);
    int32_t v0_19 = (int16_t)((((int16_t)(arg4 << 2)) - t0_1 >> 7) + t0_1);
    *(int16_t *)(base + 0xe) = (int16_t)v1_12;
    *(int16_t *)(base + 0x10) = (int16_t)v0_19;

    if (v1_5 != 0) {
        *(int16_t *)(base + 0x12) = 0x100;
        return 0x100;
    }

    if (arg2 >= 0x600 && *(int32_t *)(base + 0x38) == 0) {
        int32_t v1_14 = (v1_12 << 2) - v0_19;
        int32_t a1_2 = v1_14 >> 31;
        if (((a1_2 ^ v1_14) - a1_2) < (v0_19 >> 3)) {
            int32_t v1_17 = (int16_t)*(int16_t *)(base + 0x12);
            int16_t v0_24 = ((-v1_17 >> 4) + v1_17) & 0xffff;
            *(int16_t *)(base + 0x12) = v0_24;
            return v0_24;
        }
    }

    int32_t v1_32 = (int16_t)*(int16_t *)(base + 0x12);
    int16_t v0_54 = (((0x200 - v1_32) >> 4) + v1_32) & 0xffff;
    *(int16_t *)(base + 0x12) = v0_54;
    return v0_54;
}
