int32_t decide_Iqp_proportion_isra_34(int32_t* arg1, void* arg2, void* arg3, void* arg4)
{
    int32_t* s3 = *(int32_t**)arg1;
    int32_t* s4 = arg1;
    void* s1 = arg2;
    void* s0 = arg3;
    void* s5 = arg4;
    
    uint32_t v0 = *(uint32_t*)((char*)s3 + 0x14);
    uint32_t a0 = *(uint32_t*)((char*)s3 + 0x10);
    
    if (a0 == 0) {
        return 0; 
    }
    
    uint32_t lo = v0 / a0;
    uint64_t mul_res = (uint64_t)lo * 0xaaaaaaabULL;
    uint32_t hi = (uint32_t)(mul_res >> 32);
    uint32_t t0 = hi >> 1;
    
    int32_t t2 = 10;
    if (t0 < 11) {
        t2 = t0;
    }
    
    int32_t t6 = 0;
    
    if (t2 != 0) {
        int32_t v1 = (int8_t)((char*)s0)[0x234];
        int32_t t7 = 0;
        int32_t ra_flag = 0;
        
        if (v1 != -1) {
            t7 = 1;
            ra_flag = 1;
            if (t2 == 1) {
                goto label_1a0810;
            }
        } else {
            t7 = 0;
            if (t2 == 1) {
                goto label_1a0af0;
            }
        }
        
        int32_t s2_val = (int8_t)((char*)s0)[0x235];
        int32_t ra_val = 0;
        
        if (s2_val == -1) {
            if (t2 < 3) {
                goto label_1a0778;
            }
            ra_val = (int8_t)((char*)s0)[0x236];
        } else {
            if (t2 >= 3) {
                t7 += 1;
                ra_val = (int8_t)((char*)s0)[0x236];
            } else {
                goto label_1a0778;
            }
        }
        
        int32_t a2_val = 0;
        if (ra_val == -1) {
            if (t2 == 3) {
                goto label_1a0778;
            }
            a2_val = (int8_t)((char*)s0)[0x237];
        } else {
            t7 += 1;
            if (t2 == 3) {
                goto label_1a0780;
            }
            a2_val = (int8_t)((char*)s0)[0x237];
        }
        
        if (a2_val != -1) {
            t7 += 1;
            if (t2 == 4) {
                goto label_1a0780;
            }
            if ((int8_t)((char*)s0)[0x238] == -1) {
                goto label_1a0b10;
            }
            goto label_1a06f0;
        } else {
            if (t2 == 4) {
                goto label_1a0778;
            }
            if ((int8_t)((char*)s0)[0x238] == -1) {
                goto label_1a0b10;
            }
            goto label_1a06f0;
        }
        
        label_1a0b10:
        if (t2 == 5) {
            goto label_1a0778;
        }
        if ((int8_t)((char*)s0)[0x239] != -1) {
            goto label_1a070c;
        }
        goto label_1a0b28;
        
        label_1a06f0:
        t7 += 1;
        if (t2 == 5) {
            goto label_1a0780;
        }
        if ((int8_t)((char*)s0)[0x239] != -1) {
            goto label_1a070c;
        }
        goto label_1a0b28;
        
        label_1a070c:
        t7 += 1;
        if (t2 == 6) {
            goto label_1a0780;
        }
        if ((int8_t)((char*)s0)[0x23a] == -1) {
            goto label_1a0b40;
        }
        goto label_1a0728;
        
        label_1a0b28:
        if (t2 == 6) {
            goto label_1a0778;
        }
        if ((int8_t)((char*)s0)[0x23a] == -1) {
            goto label_1a0b40;
        }
        goto label_1a0728;
        
        label_1a0b40:
        if (t2 == 7) {
            goto label_1a0778;
        }
        if ((int8_t)((char*)s0)[0x23b] != -1) {
            goto label_1a0744;
        }
        goto label_1a0b58;
        
        label_1a0728:
        t7 += 1;
        if (t2 == 7) {
            goto label_1a0780;
        }
        if ((int8_t)((char*)s0)[0x23b] == -1) {
            goto label_1a0b58;
        }
        goto label_1a0744;
        
        label_1a0744:
        t7 += 1;
        if (t2 == 8) {
            goto label_1a0780;
        }
        if ((int8_t)((char*)s0)[0x23c] == -1) {
            goto label_1a0b70;
        }
        goto label_1a0760;
        
        label_1a0b58:
        if (t2 == 8) {
            goto label_1a0778;
        }
        if ((int8_t)((char*)s0)[0x23c] == -1) {
            goto label_1a0b70;
        }
        goto label_1a0760;
        
        label_1a0b70:
        if (t2 != 10) {
            goto label_1a0778;
        }
        int32_t t3_val = (int8_t)((char*)s0)[0x23d];
        goto label_1a0770;
        
        label_1a0760:
        t7 += 1;
        if (t2 != 10) {
            goto label_1a0780;
        }
        t3_val = (int8_t)((char*)s0)[0x23d];
        
        label_1a0770:
        t7 += (t3_val != 0) ? 1 : 0;
        
        label_1a0778:
        t6 = 0;
        if (t7 == 0) {
            goto label_1a0820;
        }
        
        label_1a0780:
        if (t7 != 1) {
            v1 += s2_val;
            if (t7 != 2) {
                v1 += (int8_t)((char*)s0)[0x236];
                if (t7 != 3) {
                    v1 += (int8_t)((char*)s0)[0x237];
                    if (t7 != 4) {
                        v1 += (int8_t)((char*)s0)[0x238];
                        if (t7 != 5) {
                            v1 += (int8_t)((char*)s0)[0x239];
                            if (t7 != 6) {
                                v1 += (int8_t)((char*)s0)[0x23a];
                                if (t7 != 7) {
                                    v1 += (int8_t)((char*)s0)[0x23b];
                                    if (t7 != 8) {
                                        v1 += (int8_t)((char*)s0)[0x23c];
                                        if (t7 != 9) {
                                            v1 += (int8_t)((char*)s0)[0x23d];
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        ra_flag = (t7 > 0) ? 1 : 0;
        
        label_1a0810:
        if (ra_flag == 0) {
            t7 = 1;
        }
        if (t7 == 0) {
            return 0;
        }
        t6 = v1 / t7;
    } else {
        label_1a0af0:
        t6 = 0;
    }
    
    label_1a0820:
    int32_t t7_2 = (int8_t)((char*)s5 + 0x1c);
    int32_t s2_3 = t7_2 + t6;
    int32_t v1_2 = (s2_3 + (s2_3 >> 31)) >> 1;
    
    if (v1_2 >= t7_2) {
        t7_2 = v1_2;
    }
    
    uint64_t u = *(uint64_t*)((char*)s0 + 0xa0);
    uint64_t v = 10000;
    int32_t v0_2 = (int32_t)__divdi3(u, v);
    
    int32_t ra_3 = 0;
    int32_t s2_4 = 0;
    int32_t t8_2 = 0;
    int32_t t9_5 = 0;
    int32_t a3_5 = 0;
    
    if (v0_2 >= 8001) {
        t9_5 = 0;
        s2_4 = 90;
        ra_3 = 0;
        a3_5 = 90;
        t8_2 = 0;
    } else if (v0_2 >= 6001) {
        ra_3 = 1;
        s2_4 = 85;
        t8_2 = 0;
        t9_5 = 1;
    } else if (v0_2 >= 4001) {
        ra_3 = 2;
        s2_4 = 80;
        t8_2 = 1;
        t9_5 = 2;
    } else if (v0_2 >= 2001) {
        ra_3 = 3;
        s2_4 = 70;
        t8_2 = 2;
        t9_5 = 3;
    } else {
        ra_3 = 3;
        t9_5 = 0;
        s2_4 = 70;
        t8_2 = 3;
    }
    
    if (t9_5 != 0) {
        int32_t thr, step;

        if (t7_2 >= 0x33) {
            step = 0;
            thr = 0x32;
        } else if (t7_2 >= 0x15) {
            step = 1;
            thr = 0x14;
        } else if (t7_2 >= 0xb) {
            step = 2;
            thr = 0xa;
        } else if (t7_2 >= 6) {
            step = 3;
            thr = 5;
        } else {
            step = 4;
            thr = 0;
            if (t7_2 <= 0)
                goto skip_interp;
        }
        {
            char* rowA = (char*)0x1ea540 + ra_3 * 0xa + step;
            char* rowB = (char*)0x1ea540 + t8_2 * 0xa + step;
            int32_t span = t7_2 - thr;
            int32_t denom = *(int8_t*)((char*)0x1ea530 + step) - thr;
            if (denom == 0) {
                return 0;
            }
            s2_4 = *(int8_t*)rowA - (*(int8_t*)(rowA + 5) * span) / denom;
            if (denom == 0) {
                return 0;
            }
            a3_5 = *(int8_t*)rowB - (*(int8_t*)(rowB + 5) * span) / denom;
        }
    }
skip_interp:
    if (t9_5 != 0) {
        int32_t* frm_smd_lvl_thrd = (int32_t*)0x1ea52c;
        int32_t s6_3 = frm_smd_lvl_thrd[ra_3];
        int32_t a0_4 = frm_smd_lvl_thrd[t8_2] - s6_3;
        if (a0_4 == 0) {
            return 0;
        }
        s2_4 += (a3_5 - s2_4) * (v0_2 - s6_3) / a0_4;
    }

    int32_t t1_3 = (int8_t)((char*)s0 + 0xdc);
    int32_t s3_1 = *(int32_t*)((char*)s3 + 0xc);

    if (s3_1 >= 30) {
        if (s3_1 == 0) {
            return 0;
        }
        s2_4 = (((s3_1 - 30) >> 1) + 30) * s2_4 / s3_1;
    }

    int32_t s4_1 = 0;

    if (t1_3 == -1 || t1_3 >= 37) {
        if (s2_4 < 21) {
            s4_1 = arg1[15];
        } else {
            int32_t t4_6 = (int8_t)((char*)s1 + 0x7d);
            if (t4_6 == 0) {
                s4_1 = arg1[15];
            } else if ((((uint8_t*)((char*)arg1 + 4))[0] - 3) & 0xfd) {
                s4_1 = arg1[15];
            } else {
                int32_t v0_8 = (t1_3 + *(int32_t*)((char*)s0 + 0x58)) >> 1;
                int32_t a3_8 = 0;

                if (v0_8 < 11) {
                    a3_8 = 0;
                } else if (v0_8 < 21) {
                    a3_8 = 1;
                } else if (v0_8 < 33) {
                    a3_8 = 2;
                } else if (v0_8 < 46) {
                    a3_8 = 3;
                } else if (v0_8 < 52) {
                    a3_8 = 4;
                } else {
                    a3_8 = 5;
                }

                if (t4_6 == 1) {
                    int8_t s1_val = (int8_t)((char*)s1 + 0x7e);
                    int32_t* dec_ibs_ratio = (int32_t*)0x1ea540;
                    int32_t t5_val = a3_8 * 8 + s1_val;
                    int32_t t0_val = *(int32_t*)((char*)dec_ibs_ratio + t5_val);
                    int32_t s5_val = (int8_t)((char*)s5 + 0x1d);
                    int32_t t6_val = s5_val * t0_val;
                    int32_t t3_val = t6_val >> 31;
                    int32_t v0_val = v0_8 >> 5;
                    int32_t t1_val = t3_val - v0_val;
                    int32_t t2_val = t1_val + 100;
                    s2_4 = t2_val * s2_4;
                    int32_t s6_val = s2_4 >> 31;
                    int32_t a0_val = a3_8 >> 5;
                    s2_4 = a0_val - s6_val;
                }

                int32_t t8_val = (int8_t)s2_4;
                if (t8_val < 20) {
                    s4_1 = t8_val;
                } else {
                    s4_1 = 20;
                }
            }
        }
    } else {
        int32_t t6_val = (s2_4 < 6) ? 1 : 0;
        if (t6_val != 0) {
             int32_t t3_val = 37 - t1_3;
             int32_t s6_val = (t3_val < 31) ? t3_val : 30;
             int32_t t8_val = s2_4 - 5;
             int32_t v0_val = s6_val * t8_val;
             int32_t a3_val = 0x88888889;
             int64_t mul_val = (int64_t)v0_val * a3_val;
             int32_t s3_val = (int32_t)(mul_val >> 32);
             int32_t v1_val = (int32_t)mul_val + s3_val;
             int32_t a1_val = v1_val >> 4;
             int32_t t5_val = s3_val - a1_val;
             s2_4 += t5_val;
        }

        if (s2_4 < 21) {
            s4_1 = arg1[15];
        } else {
            int32_t t4_6 = (int8_t)((char*)s1 + 0x7d);
            if (t4_6 == 0) {
                s4_1 = arg1[15];
            } else if ((((uint8_t*)((char*)arg1 + 4))[0] - 3) & 0xfd) {
                s4_1 = arg1[15];
            } else {
                int32_t v0_8 = (t1_3 + *(int32_t*)((char*)s0 + 0x58)) >> 1;
                int32_t a3_8 = 0;

                if (v0_8 < 11) {
                    a3_8 = 0;
                } else if (v0_8 < 21) {
                    a3_8 = 1;
                } else if (v0_8 < 33) {
                    a3_8 = 2;
                } else if (v0_8 < 46) {
                    a3_8 = 3;
                } else if (v0_8 < 52) {
                    a3_8 = 4;
                } else {
                    a3_8 = 5;
                }

                if (t4_6 == 1) {
                    int8_t s1_val = (int8_t)((char*)s1 + 0x7e);
                    int32_t* dec_ibs_ratio = (int32_t*)0x1ea540;
                    int32_t t5_val = a3_8 * 8 + s1_val;
                    int32_t t0_val = *(int32_t*)((char*)dec_ibs_ratio + t5_val);
                    int32_t s5_val = (int8_t)((char*)s5 + 0x1d);
                    int32_t t6_val = s5_val * t0_val;
                    int32_t t3_val = t6_val >> 31;
                    int32_t v0_val = v0_8 >> 5;
                    int32_t t1_val = t3_val - v0_val;
                    int32_t t2_val = t1_val + 100;
                    s2_4 = t2_val * s2_4;
                    int32_t s6_val = s2_4 >> 31;
                    int32_t a0_val = a3_8 >> 5;
                    s2_4 = a0_val - s6_val;
                }

                int32_t t8_val = (int8_t)s2_4;
                if (t8_val < 20) {
                    s4_1 = t8_val;
                } else {
                    s4_1 = 20;
                }
            }
        }
    }

    if (s2_4 < 0) {
        return 0;
    }

    int32_t v0_ret = s4_1;
    if (v0_ret < s2_4) {
        v0_ret = s2_4;
    }

    return (int8_t)v0_ret;
}
