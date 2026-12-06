void init_inst_param(int32_t* arg1, void* arg2, void* arg3, char* arg4, int32_t arg5, int32_t arg6)
{
    void* result = *(void**)arg1;
    uint32_t a1 = *(uint8_t*)((char*)result + 0x18);
    if (a1 >= 0x34) {
        *(uint8_t*)((char*)result + 0x18) = 0x33;
        result = *(void**)arg1;
        a1 = *(uint8_t*)((char*)result + 0x18);
    }
    uint32_t a2 = *(uint8_t*)((char*)result + 0x19);
    if (a1 < a2) {
        *(uint8_t*)((char*)result + 0x19) = (uint8_t)a1;
    }
    if ((uint32_t)arg1[0xf] >= 0xc350001) {
        ((void **)arg1)[0xf] = 0xc350000;
    }
    if ((uint32_t)arg1[0x10] >= 0xc350001) {
        ((void **)arg1)[0x10] = 0xc350000;
    }
    uint32_t fp = *(uint8_t*)((char*)arg1 + 4);
    int32_t ra = (fp < 6) ? 1 : 0;
    uint32_t v1_2 = 0;
    uint32_t a0 = 0;
    uint32_t t0_2 = 0;
    uint32_t t2_3 = 0;
    uint32_t s7_2 = 0;
    uint32_t t9_2 = 0;
    uint32_t ra_2 = 0;
    uint32_t t7_1 = 0;
    uint32_t t3_2 = 0;
    uint32_t t5_1 = 0;
    uint32_t t7_2 = 0;
    uint32_t result_1 = 0;
    uint32_t a2_1 = 0;
    uint32_t a3_1 = 0;

    if (ra != 0) {
        switch (fp) {
            case 0:
                goto label_1a5a40;
            case 1:
                {
                    void* a0_1 = *(void**)arg1;
                    v1_2 = *(uint8_t*)((char*)arg1 + 0x23);
                    uint32_t a3_3 = *(uint8_t*)((char*)a0_1 + 0x19);
                    if (v1_2 >= a3_3) {
                        a3_3 = *(uint8_t*)((char*)a0_1 + 0x18);
                        if (a3_3 >= v1_2) {
                            t0_2 = *(uint8_t*)((char*)arg1 + 0x22);
                        } else {
                            *(uint8_t*)((char*)arg1 + 0x23) = (uint8_t)a3_3;
                            v1_2 = a3_3;
                            t0_2 = *(uint8_t*)((char*)arg1 + 0x22);
                        }
                    } else {
                        *(uint8_t*)((char*)arg1 + 0x23) = (uint8_t)a3_3;
                        v1_2 = a3_3;
                        t0_2 = *(uint8_t*)((char*)arg1 + 0x22);
                    }
                    if (t0_2 < v1_2) {
                        *(uint8_t*)((char*)arg1 + 0x22) = (uint8_t)v1_2;
                        goto label_1a5afc;
                    }
                    t2_3 = *(uint8_t*)((char*)a0_1 + 0x18);
                    if (t2_3 < t0_2) {
                        *(uint8_t*)((char*)arg1 + 0x22) = (uint8_t)t2_3;
                    }
                    goto label_1a5afc;
                }
            case 2:
                {
                    void* s5_2 = *(void**)arg1;
                    a0 = *(uint8_t*)((char*)arg1 + 0x27);
                    s7_2 = *(uint8_t*)((char*)s5_2 + 0x19);
                    if (a0 >= s7_2) {
                        s7_2 = *(uint8_t*)((char*)s5_2 + 0x18);
                        if (s7_2 >= a0) {
                            t9_2 = *(uint8_t*)((char*)arg1 + 0x26);
                        } else {
                            *(uint8_t*)((char*)arg1 + 0x27) = (uint8_t)s7_2;
                            a0 = s7_2;
                            t9_2 = *(uint8_t*)((char*)arg1 + 0x26);
                        }
                    } else {
                        *(uint8_t*)((char*)arg1 + 0x27) = (uint8_t)s7_2;
                        a0 = s7_2;
                        t9_2 = *(uint8_t*)((char*)arg1 + 0x26);
                    }
                    if (t9_2 < a0) {
                        *(uint8_t*)((char*)arg1 + 0x26) = (uint8_t)a0;
                        goto label_1a5aa4;
                    }
                    ra_2 = *(uint8_t*)((char*)s5_2 + 0x18);
                    if (ra_2 < t9_2) {
                        *(uint8_t*)((char*)arg1 + 0x26) = (uint8_t)ra_2;
                    }
                    goto label_1a5aa4;
                }
            case 3:
            case 5:
                {
                    void* t1_2 = *(void**)arg1;
                    t7_1 = *(uint8_t*)((char*)arg1 + 0x29);
                    t3_2 = *(uint8_t*)((char*)t1_2 + 0x19);
                    if (t7_1 >= t3_2) {
                        t3_2 = *(uint8_t*)((char*)t1_2 + 0x18);
                        if (t3_2 >= t7_1) {
                            t5_1 = *(uint8_t*)((char*)arg1 + 0x28);
                        } else {
                            *(uint8_t*)((char*)arg1 + 0x29) = (uint8_t)t3_2;
                            t7_1 = t3_2;
                            t5_1 = *(uint8_t*)((char*)arg1 + 0x28);
                        }
                    } else {
                        *(uint8_t*)((char*)arg1 + 0x29) = (uint8_t)t3_2;
                        t7_1 = t3_2;
                        t5_1 = *(uint8_t*)((char*)arg1 + 0x28);
                    }
                    if (t5_1 < t7_1) {
                        *(uint8_t*)((char*)arg1 + 0x28) = (uint8_t)t7_1;
                    } else {
                        t7_2 = *(uint8_t*)((char*)t1_2 + 0x18);
                        if (t7_2 < t5_1) {
                            *(uint8_t*)((char*)arg1 + 0x28) = (uint8_t)t7_2;
                        }
                    }
                }
                break;
            case 4:
                {
                    void* fp_1 = *(void**)arg1;
                    result = (void*)(uintptr_t)*(uint8_t*)((char*)arg1 + 0x2b);
                    result_1 = *(uint8_t*)((char*)fp_1 + 0x19);
                    if ((uint32_t)result >= result_1) {
                        result_1 = *(uint8_t*)((char*)fp_1 + 0x18);
                        if (result_1 >= (uint32_t)result) {
                            a2_1 = *(uint8_t*)((char*)arg1 + 0x2a);
                        } else {
                            *(uint8_t*)((char*)arg1 + 0x2b) = (uint8_t)result_1;
                            result = (void*)(uintptr_t)result_1;
                            a2_1 = *(uint8_t*)((char*)arg1 + 0x2a);
                        }
                    } else {
                        *(uint8_t*)((char*)arg1 + 0x2b) = (uint8_t)result_1;
                        result = (void*)(uintptr_t)result_1;
                        a2_1 = *(uint8_t*)((char*)arg1 + 0x2a);
                    }
                    if (a2_1 < (uint32_t)result) {
                        *(uint8_t*)((char*)arg1 + 0x2a) = (uint8_t)(uint32_t)result;
                        goto label_1a59c8;
                    }
                    a3_1 = *(uint8_t*)((char*)fp_1 + 0x18);
                    if (a3_1 < a2_1) {
                        *(uint8_t*)((char*)arg1 + 0x2a) = (uint8_t)a3_1;
                    }
                    goto label_1a59c8;
                }
        }
    }

label_1a5a40:
    if (ra == 0) {
        *(uint8_t*)((char*)arg3 + 0x95) = 0;
    } else {
        switch (fp) {
            case 0:
                goto label_1a59dc;
            case 1:
                v1_2 = *(uint8_t*)((char*)arg1 + 0x23);
                goto label_1a5afc;
            case 2:
                a0 = *(uint8_t*)((char*)arg1 + 0x27);
                goto label_1a5aa4;
            case 3:
            case 5:
                *(uint8_t*)(arg4 + 1) = *(uint8_t*)((char*)arg1 + 0x29);
                *(uint8_t*)(arg4 + 0) = *(uint8_t*)((char*)arg1 + 0x28);
                fp = *(uint8_t*)((char*)arg1 + 4);
                ra = (fp < 6) ? 1 : 0;
                goto label_1a59dc;
        }
    }

label_1a5afc:
    *(uint8_t*)(arg4 + 1) = (uint8_t)v1_2;
    *(uint8_t*)(arg4 + 0) = *(uint8_t*)((char*)arg1 + 0x22);
    fp = *(uint8_t*)((char*)arg1 + 4);
    ra = (fp < 6) ? 1 : 0;
    goto label_1a59dc;

label_1a5aa4:
    *(uint8_t*)(arg4 + 1) = (uint8_t)a0;
    *(uint8_t*)(arg4 + 0) = *(uint8_t*)((char*)arg1 + 0x26);
    fp = *(uint8_t*)((char*)arg1 + 4);
    ra = (fp < 6) ? 1 : 0;
    goto label_1a59dc;

label_1a59c8:
    *(uint8_t*)(arg4 + 1) = (uint8_t)(uint32_t)result;
    *(uint8_t*)(arg4 + 0) = *(uint8_t*)((char*)arg1 + 0x2a);
    fp = *(uint8_t*)((char*)arg1 + 4);
    ra = (fp < 6) ? 1 : 0;

label_1a59dc:
    if (ra == 0) {
        *(uint8_t*)((char*)arg3 + 0x95) = 0;
    } else {
        switch (fp) {
            case 0:
                *(uint8_t*)((char*)arg3 + 0x95) = 0;
                break;
            case 1:
                {
                    int32_t a0_18;
                    int32_t a1_21;
                    int32_t t0_17;
                    int32_t t1_12;
                    int32_t t2_14;
                    int32_t t3_10;
                    int32_t t4_13;
                    int32_t t5_14;
                    int32_t t7_15;
                    int32_t t8_13;
                    int32_t t9_24;
                    int32_t fp_10;
                    int32_t a3_22;
                    if (*(int32_t*)((char*)arg3 + 0x14) != 0) {
                        int32_t s2_4 = *(int32_t*)((char*)arg3 + 0x344);
                        if (s2_4 == 0) {
                            t2_14 = *(int32_t*)((char*)arg3 + 0x2f4);
                            goto label_1a634c;
                        }
                        int32_t t2_15 = *(int32_t*)((char*)arg3 + 0x430);
                        int32_t t6_12 = *(int32_t*)((char*)arg3 + 0x420);
                        int64_t u_4 = (int64_t)(*(int32_t*)((char*)arg3 + 0x424) * t2_15);
                        int64_t v_2 = 0xffffff9c;
                        int64_t retvar_7 = __divdi3(u_4, v_2);
                        int32_t v0_7 = (int32_t)retvar_7;
                        int32_t a2_19 = s2_4 * *(int32_t*)((char*)arg3 + 0x358);
                        int32_t a0_17 = v0_7 + *(int32_t*)((char*)arg3 + 0x428);
                        int64_t u_5 = (int64_t)a0_17;
                        int64_t v_3 = (int64_t)a2_19;
                        int64_t retvar_9 = __divdi3(u_5, v_3);
                        int32_t v0_8 = (int32_t)retvar_9;
                        int32_t v1_14 = (int32_t)(retvar_9 >> 32);
                        t3_10 = *(int32_t*)((char*)arg3 + 0x2f0);
                        int32_t s6_11 = *(int32_t*)((char*)arg3 + 0x2e0);
                        t1_12 = *(int32_t*)((char*)arg3 + 0x2f8);
                        t2_14 = *(int32_t*)((char*)arg3 + 0x2f4);
                        a0_18 = *(int32_t*)((char*)arg3 + 0x2fc);
                        int32_t s4_8 = t3_10 - v0_8;
                        int32_t fp_9 = s6_11 - v0_8;
                        t9_24 = t1_12 - v0_8;
                        int32_t s1_4 = (t3_10 < s4_8) ? 1 : 0;
                        result = (void*)(uintptr_t)(t2_14 - v1_14);
                        void* a3_21 = (void*)(uintptr_t)((int32_t)result - s1_4);
                        t7_15 = *(int32_t*)((char*)arg3 + 0x2e4) - v1_14 - ((s6_11 < fp_9) ? 1 : 0);
                        t5_14 = a0_18 - v1_14 - ((t1_12 < t9_24) ? 1 : 0);
                        t8_13 = fp_9;
                        *(int32_t*)((char*)arg3 + 0x360) = fp_9;
                        *(int32_t*)((char*)arg3 + 0x364) = t7_15;
                        *(int32_t*)((char*)arg3 + 0x370) = s4_8;
                        *(int32_t*)((char*)arg3 + 0x374) = (int32_t)a3_21;
                        *(int32_t*)((char*)arg3 + 0x378) = t9_24;
                        *(int32_t*)((char*)arg3 + 0x37c) = t5_14;
                        if ((int32_t)a3_21 < a0_18) {
                            goto label_1a6388;
                        }
                        int32_t s5_6;
                        if (a0_18 == (int32_t)a3_21) {
                            s5_6 = (t2_14 < (int32_t)a3_21) ? 1 : 0;
                            if ((uint32_t)s4_8 < (uint32_t)t1_12) {
                                t8_13 = *(int32_t*)((char*)arg3 + 0x360);
                                goto label_1a638c;
                            }
                        } else {
                            s5_6 = (t2_14 < (int32_t)a3_21) ? 1 : 0;
                        }
                        if (s5_6 != 0) {
                            *(int32_t*)((char*)arg3 + 0x370) = t3_10;
                            *(int32_t*)((char*)arg3 + 0x374) = t2_14;
                            goto label_1a6398;
                        }
                        a1_21 = (t5_14 < a0_18) ? 1 : 0;
                        if ((int32_t)a3_21 == t2_14 && s1_4 != 0) {
                            *(int32_t*)((char*)arg3 + 0x370) = t3_10;
                            *(int32_t*)((char*)arg3 + 0x374) = t2_14;
                        }
label_1a634c:
                        a0_18 = *(int32_t*)((char*)arg3 + 0x2fc);
                        t8_13 = *(int32_t*)((char*)arg3 + 0x2e0);
                        t7_15 = *(int32_t*)((char*)arg3 + 0x2e4);
                        t3_10 = *(int32_t*)((char*)arg3 + 0x2f0);
                        t1_12 = *(int32_t*)((char*)arg3 + 0x2f8);
                        *(int32_t*)((char*)arg3 + 0x360) = t8_13;
                        *(int32_t*)((char*)arg3 + 0x364) = t7_15;
                        *(int32_t*)((char*)arg3 + 0x370) = t3_10;
                        *(int32_t*)((char*)arg3 + 0x374) = t2_14;
                        *(int32_t*)((char*)arg3 + 0x378) = t1_12;
                        *(int32_t*)((char*)arg3 + 0x37c) = a0_18;
                        if (t2_14 >= a0_18) {
                            if (a0_18 == t2_14) {
                                if (t3_10 >= t1_12) {
                                    goto label_1a6454;
                                }
                                t9_24 = t1_12;
                                goto label_1a6384;
                            }
                            t0_17 = (t2_14 < a0_18) ? 1 : 0;
label_1a6458:
                            if (t0_17 != 0) {
                                *(int32_t*)((char*)arg3 + 0x378) = t3_10;
label_1a6478:
                                *(int32_t*)((char*)arg3 + 0x37c) = t2_14;
                                t1_12 = t3_10;
                                a0_18 = t2_14;
                                fp_10 = (t7_15 < a0_18) ? 1 : 0;
                            } else {
                                fp_10 = (t7_15 < a0_18) ? 1 : 0;
                                if (a0_18 == t2_14 && t3_10 < t1_12) {
                                    *(int32_t*)((char*)arg3 + 0x378) = t3_10;
                                    goto label_1a6478;
                                }
                            }
                        } else {
                            t9_24 = t1_12;
label_1a6384:
                            t5_14 = a0_18;
                        }
label_1a6388:
                        t8_13 = *(int32_t*)((char*)arg3 + 0x360);
label_1a638c:
                        t7_15 = *(int32_t*)((char*)arg3 + 0x364);
                        *(int32_t*)((char*)arg3 + 0x370) = t1_12;
                        *(int32_t*)((char*)arg3 + 0x374) = a0_18;
label_1a6398:
                        a1_21 = (t5_14 < a0_18) ? 1 : 0;
label_1a639c:
                        if (a1_21 == 0) {
                            if (a0_18 != t5_14) {
                                t1_12 = t9_24;
label_1a64a4:
                                a0_18 = t5_14;
label_1a6454:
                                t0_17 = (t2_14 < a0_18) ? 1 : 0;
                                goto label_1a6458;
                            }
                            if (t9_24 >= t1_12) {
                                t1_12 = t9_24;
                                goto label_1a64a4;
                            }
                            *(int32_t*)((char*)arg3 + 0x378) = t1_12;
                            *(int32_t*)((char*)arg3 + 0x37c) = a0_18;
                            fp_10 = (t7_15 < a0_18) ? 1 : 0;
                        } else {
                            *(int32_t*)((char*)arg3 + 0x378) = t1_12;
                            *(int32_t*)((char*)arg3 + 0x37c) = a0_18;
                            fp_10 = (t7_15 < a0_18) ? 1 : 0;
                        }
                        if (fp_10 != 0) {
                            *(int32_t*)((char*)arg3 + 0x360) = t1_12;
                            *(int32_t*)((char*)arg3 + 0x364) = a0_18;
                            *(uint8_t*)((char*)arg3 + 0x95) = 0;
                        } else if (a0_18 == t7_15) {
                            if (t8_13 >= t1_12) {
                                a3_22 = *(int32_t*)((char*)arg3 + 0x374);
                                goto label_1a63c4;
                            }
                            *(int32_t*)((char*)arg3 + 0x360) = t1_12;
                            *(int32_t*)((char*)arg3 + 0x364) = a0_18;
                            *(uint8_t*)((char*)arg3 + 0x95) = 0;
                        } else {
                            a3_22 = *(int32_t*)((char*)arg3 + 0x374);
label_1a63c4:
                            result = (void*)(uintptr_t)((a3_22 < t7_15) ? 1 : 0);
                            t4_13 = *(int32_t*)((char*)arg3 + 0x370);
                            if ((int32_t)result != 0) {
                                *(int32_t*)((char*)arg3 + 0x360) = t4_13;
                                *(int32_t*)((char*)arg3 + 0x364) = a3_22;
                                *(uint8_t*)((char*)arg3 + 0x95) = 0;
                            } else if (t7_15 != a3_22) {
                                *(uint8_t*)((char*)arg3 + 0x95) = 0;
                            } else if (t4_13 >= t8_13) {
                                *(uint8_t*)((char*)arg3 + 0x95) = 0;
                            } else {
                                *(int32_t*)((char*)arg3 + 0x360) = t4_13;
                                *(int32_t*)((char*)arg3 + 0x364) = a3_22;
                                *(uint8_t*)((char*)arg3 + 0x95) = 0;
                            }
                        }
                    }
                }
                break;
        }
    }
}
