int32_t sub_197ebc(int32_t arg1, void* arg2, int32_t arg3, int32_t arg4, int32_t* arg5, char* arg6, int32_t arg7, int32_t arg8, void* arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, void* arg14, int32_t arg15, int32_t arg16, int32_t arg17, int32_t arg18, int32_t arg19, int32_t arg20, int32_t arg21, int32_t arg22, int32_t arg23, int32_t arg24, int64_t arg25) {
    int32_t a2_val = *(int32_t *)((char *)arg6 + 0x28);
    if (a2_val == 0) {
        return eprc_default_set_H264_T33(((int32_t(*)(void*,void*,int32_t,void*))(*(void**)((char*)arg10 - 0x7a70)))(*(void**)((char*)arg10 - 0x7fd4) - 0x6a50, *(void**)((char*)arg10 - 0x7fd4) - 0x6c68, 0x8b, *(void**)((char*)arg10 - 0x7fd4) - 0x673c));
    }

    uint64_t u = (uint64_t)*(uint32_t *)((char *)arg6 + 0x20) | ((uint64_t)*(uint32_t *)((char *)arg6 + 0x24) << 32);
    uint64_t v = (uint64_t)a2_val | ((uint64_t)((int32_t)a2_val >> 31) << 32);
    uint64_t div_res = __divdi3(u, v);
    int32_t t1_val = (int8_t)(uint32_t)div_res;
    int32_t t2_val = (t1_val < 10) ? 1 : 0;
    *(char *)((char *)arg6 + 0x1d) = (char)t1_val;

    int32_t a3_val = 0;
    if (t2_val != 0) {
        int32_t t0_val = *(char *)((char *)arg6 + 0x1c);
        if (t0_val >= 15) {
            a3_val = 1;
        }
    }

    int32_t s6_val = arg7;
    int32_t s7_val = arg8;
    int32_t v1_val = arg1 - arg7;

    if (arg8 < arg3) {
        int32_t borrow = (arg1 < v1_val) ? 1 : 0;
        int32_t diff = arg3 - arg8 - borrow;
        s7_val = ((uint32_t)v1_val >> 31) | (diff << 1);
        s6_val = v1_val << 1;
    } else {
        int32_t t4_val = arg7 - arg1;
        if (arg3 != arg8) {
            int32_t borrow = (arg7 < t4_val) ? 1 : 0;
            int32_t diff = arg8 - arg3 - borrow;
            s7_val = ((uint32_t)t4_val >> 31) | (diff << 1);
            s6_val = t4_val << 1;
        } else if ((uint32_t)arg7 < (uint32_t)arg1) {
            int32_t borrow = (arg1 < v1_val) ? 1 : 0;
            int32_t diff = arg3 - arg8 - borrow;
            s7_val = ((uint32_t)v1_val >> 31) | (diff << 1);
            s6_val = v1_val << 1;
        } else {
            int32_t borrow = (arg7 < t4_val) ? 1 : 0;
            int32_t diff = arg8 - arg3 - borrow;
            s7_val = ((uint32_t)t4_val >> 31) | (diff << 1);
            s6_val = t4_val << 1;
        }
    }

    uint64_t u1 = (uint64_t)arg1 | ((uint64_t)arg3 << 32);
    uint64_t v1 = 10;
    uint64_t div_res1 = __divdi3(u1, v1);
    int32_t v1_hi = (int32_t)(div_res1 >> 32);
    int32_t v1_lo = (int32_t)div_res1;

    if (v1_hi < s7_val) {
        a3_val = 0;
    } else if (v1_hi == s7_val) {
        if ((uint32_t)v1_lo < (uint32_t)s6_val) {
            a3_val = 0;
        } else {
            a3_val = 1;
        }
    } else {
        a3_val = 1;
    }
    *(char *)((char *)arg6 + 0xaa) = (char)a3_val;

    if (arg4 == 0) {
        return eprc_default_set_H264_T33(((int32_t(*)(void*,void*,int32_t,void*))(*(void**)((char*)arg10 - 0x7a70)))(*(void**)((char*)arg10 - 0x7fd4) - 0x6a50, *(void**)((char*)arg10 - 0x7fd4) - 0x6c68, 0x8b, *(void**)((char*)arg10 - 0x7fd4) - 0x673c));
    }

    int32_t t3_val = *(int32_t *)((char *)arg6 + 0x38);
    float f21 = (float)arg11 / (float)arg4;
    int32_t s3_val = *(int32_t *)((char *)arg6 + 0x3c);
    
    uint64_t u2 = (uint64_t)((s3_val << 22) | ((uint32_t)t3_val >> 10)) | ((uint64_t)((int32_t)s3_val >> 10) << 32);
    float f0 = __floatdisf(u2);
    uint64_t fix_res = __fixsfdi(f21 * f0);
    int32_t v0_val = (int32_t)fix_res;
    int32_t v1_val2 = (int32_t)(fix_res >> 32);

    int32_t s3_val2 = *(int32_t *)((char *)arg6 + 0x358);
    int32_t t5_val = *(int32_t *)((char *)arg6 + 0x360);
    int32_t t7_val = *(int32_t *)((char *)arg6 + 0x364);
    int32_t s7_val2 = (int32_t)s3_val2 >> 31;

    int32_t t1_val2 = v0_val << 2;
    int32_t v1_val3 = (v0_val >> 30) | (v1_val2 << 2);
    int32_t t0_val2 = t1_val2 + (v0_val << 4);
    int32_t t9_val = (t0_val2 < t1_val2 ? 1 : 0) + v1_val3 + ((t1_val2 >> 30) | (v1_val3 << 2));
    
    int64_t madd_res = (int64_t)s7_val2 * t5_val + (int64_t)t7_val * s3_val2;
    int32_t lo1 = (int32_t)madd_res;
    int32_t hi1 = (int32_t)(madd_res >> 32);

    int32_t s6_val2 = t0_val2 * 5;
    int32_t t2_val2 = *(int32_t *)((char *)arg9 + 8);
    int32_t t0_val3 = *(int32_t *)((char *)arg9 + 12);

    uint64_t multu_res = (uint64_t)t5_val * s3_val2;
    int32_t lo2 = (int32_t)multu_res;
    int32_t hi2 = (int32_t)(multu_res >> 32);

    int32_t s2_val2 = (s6_val2 < t0_val2 ? 1 : 0) + t9_val + ((t0_val2 >> 30) | (t9_val << 2));
    int32_t s7_val3 = s2_val2;
    int32_t t9_val2 = lo1 + hi2;
    int32_t v1_val5 = (t9_val2 << 22) | ((uint32_t)lo2 >> 10);
    int32_t t6_val = (int32_t)t9_val2 >> 10;

    int32_t v0_val6 = get_refer_qp_mode0_isra_60(*arg5, (int *)((char *)arg2 + 8), t6_val);
    
    int32_t t1_val4;
    if (t6_val > 0) {
        t1_val4 = *(char *)((char *)arg2 + 0x7c);
    } else if (t6_val == 0 && v1_val5 != 0) {
        t1_val4 = *(char *)((char *)arg2 + 0x7c);
    } else {
        v1_val5 = 1;
        t6_val = 0;
        t1_val4 = *(char *)((char *)arg2 + 0x7c);
    }

    int32_t arg_50, arg_54;
    char s6_val12;
    int32_t arg_44;

    if (t1_val4 == 0 || *(uint8_t *)((char *)arg14 + 8) != 0 || *(char *)((char *)arg6 + 0x98) == 0) {
        *(char *)((char *)arg6 + 0x99) = 0;
        if (a3_val == 0) {
            void (*memset_ptr)(void*, int, int) = *(void (**)(void*, int, int))((char*)arg10 - 0x6ce0);
            *(char *)((char *)arg6 + 0x111) = 0x34;
            *(char *)((char *)arg6 + 0x110) = 0;
            memset_ptr((char *)arg6 + 0x1d0, 0, 0x50);
            *(char *)((char *)arg6 + 0x22a) = 0;
            *(char *)((char *)arg6 + 0x22b) = 0;
            *(char *)((char *)arg6 + 0x22c) = 0;
            *(char *)((char *)arg6 + 0x22d) = 0;
            *(char *)((char *)arg6 + 0x22e) = 0;
            *(char *)((char *)arg6 + 0x22f) = 0;
            *(char *)((char *)arg6 + 0x230) = 0;
            *(char *)((char *)arg6 + 0x231) = 0;
            *(char *)((char *)arg6 + 0x232) = 0;
            *(char *)((char *)arg6 + 0x233) = 0;
            
            int32_t s7_val13 = *(int32_t *)((char *)(*arg5) + 0xc);
            int32_t t4_val13;
            if ((uint32_t)s7_val13 < 30) {
                t4_val13 = arg12;
            } else {
                int32_t denom = ((s7_val13 - 30) >> 1) + 30;
                t4_val13 = (arg12 * s7_val13) / denom;
            }
            
            if (t4_val13 < 20) {
                s6_val12 = (char)arg13;
                arg_50 = arg12;
                arg_54 = (int32_t)arg12 >> 31;
            } else {
                uint64_t u7 = (uint64_t)s6_val2 | ((uint64_t)s2_val2 << 32);
                uint64_t v6 = (uint64_t)v1_val5 | ((uint64_t)t6_val << 32);
                uint64_t div_res12 = __divdi3(u7, v6);
                int32_t v0_val30 = get_iratio_idqp_isra_24((int32_t *)((char *)arg6 + 0xa0), (int32_t)div_res12, arg12, 0, 0, (int32_t)(div_res12 >> 32));
                char t1_val16 = *(char *)((char *)arg6 + 0x58) + 2 + (char)v0_val30;
                int32_t t0_val7 = (int8_t)t1_val16;
                if (t0_val7 == 39) {
                    if (v0_val30 <= 0) {
                        t0_val7 = (int8_t)(t1_val16 + (0 < (uint32_t)v0_val30 ? 1 : 0));
                    } else {
                        t0_val7 = (int8_t)(t1_val16 + 1);
                    }
                }
                int32_t s7_val14 = *(char *)((char *)arg6 + 0xdc);
                int32_t t3_val19 = *(int32_t *)((char *)arg2 + 0x28);
                if (arg15 < s7_val14) s7_val14 = arg15;
                int32_t t2_val17 = t0_val7;
                if (t3_val19 < s7_val14 - t0_val7) {
                    t2_val17 = (int8_t)((char)s7_val14 - (char)t3_val19);
                }
                if (t2_val17 >= arg13) t2_val17 = arg13;
                int32_t t5_val14 = (int8_t)t2_val17;
                if (*(char *)((char *)arg2 + 0x18) >= 6) {
                    s6_val12 = (char)t2_val17;
                    arg_50 = arg12;
                    arg_54 = (int32_t)arg12 >> 31;
                } else {
                    if ((uint32_t)arg13 < 33) {
                        s6_val12 = (char)arg13;
                        arg_50 = arg12;
                        arg_54 = (int32_t)arg12 >> 31;
                    } else {
                        if (t5_val14 < 33) t5_val14 = 33;
                        s6_val12 = (char)t5_val14;
                        arg_50 = arg12;
                        arg_54 = (int32_t)arg12 >> 31;
                    }
                }
            }
        } else {
            arg_44 = 0;
            arg_50 = arg12;
            arg_54 = (int32_t)arg12 >> 31;
            arg11 = arg12;
        }
    } else {
        uint64_t multu_res2 = (uint64_t)s3_val2 * t2_val2;
        int32_t lo3 = (int32_t)multu_res2;
        int32_t hi3 = (int32_t)(multu_res2 >> 32);
        int32_t t8_val5 = s7_val2 * t2_val2 + t0_val3 * s3_val2 + hi3;
        int32_t t3_val7 = (int32_t)t8_val5 >> 10;
        int32_t v1_val7 = (t8_val5 << 22) | ((uint32_t)lo3 >> 10);
        int32_t arg_6c;
        
        if (t3_val7 > 0) {
            arg_6c = s3_val;
        } else if (t3_val7 != 0) {
            v1_val7 = 1;
            t3_val7 = 0;
            arg_6c = s3_val;
        } else if (v1_val7 != 0) {
            arg_6c = s3_val;
        } else {
            v1_val7 = 1;
            t3_val7 = 0;
            arg_6c = s3_val;
        }

        int32_t t2_val5 = *(int32_t *)((char *)arg6 + 0x58);
        uint64_t u3 = (uint64_t)s6_val2 | ((uint64_t)s7_val3 << 32);
        uint64_t v2 = (uint64_t)v1_val7 | ((uint64_t)t3_val7 << 32);
        uint64_t div_res6 = __divdi3(u3, v2);
        int32_t v0_val9 = (int32_t)div_res6;
        int32_t s6_val4 = *(int32_t *)((char *)arg2 + 0x14);
        int32_t (*t9_fn9)(void*, int32_t, int32_t) = (int32_t (*)(void*, int32_t, int32_t))(((char *)arg10 - 0x7f54) - 0x16c4);
        char v0_val10 = get_iratio_idqp_isra_24((int32_t *)((char *)arg6 + 0xa0), v0_val9, s6_val4, 0, 0, (int32_t)(div_res6 >> 32));
        int32_t t1_val5 = *(int32_t *)((char *)arg2 + 0x10);
        char v0_val11 = t9_fn9((char *)arg6 + 0xa0, v0_val9, t1_val5);
        
        uint64_t madd_res2 = (int64_t)t3_val7 * s6_val4 + (int64_t)((int32_t)s6_val4 >> 31) * v1_val7;
        int32_t lo5 = (int32_t)madd_res2;
        int32_t hi5 = (int32_t)(madd_res2 >> 32);
        uint64_t multu_res3 = (uint64_t)s6_val4 * v1_val7;
        int32_t lo6 = (int32_t)multu_res3;
        int32_t hi6 = (int32_t)(multu_res3 >> 32);
        int32_t t0_val7 = lo5 + hi6;
        int32_t arg_5c;
        int32_t ra_val;
        int32_t v1_val9;

        if (s7_val3 < t0_val7) {
            ra_val = *(int32_t *)((char *)arg6 + 8);
            v1_val9 = *(int32_t *)((char *)arg6 + 0xc);
            *(char *)((char *)arg6 + 0x111) = (char)t2_val5;
            if ((ra_val | v1_val9) != 0) {
                if (arg_6c < v1_val9) {
                    arg_5c = *(char *)((char *)arg6 + 0x110);
                } else if (v1_val9 == arg_6c) {
                    int32_t t1_val7 = (int8_t)t2_val5;
                    if ((uint32_t)t3_val >= (uint32_t)ra_val) {
                        arg_5c = t1_val7;
                        *(char *)((char *)arg6 + 0x110) = (char)t1_val7;
                    } else {
                        arg_5c = *(char *)((char *)arg6 + 0x110);
                    }
                } else {
                    int32_t t1_val7 = (int8_t)t2_val5;
                    arg_5c = t1_val7;
                    *(char *)((char *)arg6 + 0x110) = (char)t1_val7;
                }
            } else {
                arg_5c = *(char *)((char *)arg6 + 0x110);
            }
        } else {
            if (t0_val7 == s7_val3 && (uint32_t)s6_val2 < (uint32_t)lo6) {
                ra_val = *(int32_t *)((char *)arg6 + 8);
                v1_val9 = *(int32_t *)((char *)arg6 + 0xc);
                *(char *)((char *)arg6 + 0x111) = (char)t2_val5;
                if ((ra_val | v1_val9) != 0) {
                    if (arg_6c < v1_val9) {
                        arg_5c = *(char *)((char *)arg6 + 0x110);
                    } else if (v1_val9 == arg_6c) {
                        int32_t t1_val7 = (int8_t)t2_val5;
                        if ((uint32_t)t3_val >= (uint32_t)ra_val) {
                            arg_5c = t1_val7;
                            *(char *)((char *)arg6 + 0x110) = (char)t1_val7;
                        } else {
                            arg_5c = *(char *)((char *)arg6 + 0x110);
                        }
                    } else {
                        int32_t t1_val7 = (int8_t)t2_val5;
                        arg_5c = t1_val7;
                        *(char *)((char *)arg6 + 0x110) = (char)t1_val7;
                    }
                } else {
                    arg_5c = *(char *)((char *)arg6 + 0x110);
                }
            } else {
                uint64_t multu_res4 = (uint64_t)t1_val5 * v1_val7;
                int32_t lo7 = (int32_t)multu_res4;
                int32_t hi7 = (int32_t)(multu_res4 >> 32);
                int32_t a2_val10 = ((int32_t)t1_val5 >> 31) * v1_val7 + t3_val7 * t1_val5 + hi7;
                if (a2_val10 < s7_val3) {
                    arg_5c = *(char *)((char *)arg6 + 0x110);
                } else if (a2_val10 == s7_val3 && (uint32_t)s6_val2 < (uint32_t)lo7) {
                    arg_5c = *(char *)((char *)arg6 + 0x110);
                } else {
                    ra_val = *(int32_t *)((char *)arg6 + 8);
                    v1_val9 = *(int32_t *)((char *)arg6 + 0xc);
                    *(char *)((char *)arg6 + 0x111) = (char)t2_val5;
                    if ((ra_val | v1_val9) != 0) {
                        if (arg_6c < v1_val9) {
                            arg_5c = *(char *)((char *)arg6 + 0x110);
                        } else if (v1_val9 == arg_6c) {
                            int32_t t1_val7 = (int8_t)t2_val5;
                            if ((uint32_t)t3_val >= (uint32_t)ra_val) {
                                arg_5c = t1_val7;
                                *(char *)((char *)arg6 + 0x110) = (char)t1_val7;
                            } else {
                                arg_5c = *(char *)((char *)arg6 + 0x110);
                            }
                        } else {
                            int32_t t1_val7 = (int8_t)t2_val5;
                            arg_5c = t1_val7;
                            *(char *)((char *)arg6 + 0x110) = (char)t1_val7;
                        }
                    } else {
                        arg_5c = *(char *)((char *)arg6 + 0x110);
                    }
                }
            }
        }
        
        uint64_t div_res_final = __divdi3((uint64_t)s6_val2 | ((uint64_t)s7_val3 << 32), (uint64_t)arg_5c | ((uint64_t)0 << 32));
        int32_t v0_final = (int32_t)div_res_final;
        int32_t s7_final = *(int32_t *)((char *)arg6 + 0x24);
        if (s7_final < 11) {
             v0_final = get_iratio_idqp_isra_24((int32_t *)((char *)arg6 + 0xa0), v0_final, 0, 0, 0, (int32_t)(div_res_final >> 32));
        } else {
             v0_final = get_iratio_idqp_isra_24((int32_t *)((char *)arg6 + 0xa0), v0_final, arg12 - 10, 0, 0, (int32_t)(div_res_final >> 32));
        }
        
        int32_t t4_final = *(int32_t *)((char *)arg6 + 0x34);
        int32_t t0_final = t4_final + v0_final;
        int32_t v1_final = (int8_t)t0_final;
        
        if (s7_final < 90) {
             v0_final = get_iratio_idqp_isra_24((int32_t *)((char *)arg6 + 0xa0), v0_final, 100, 0, 0, (int32_t)(div_res_final >> 32));
        } else {
             v0_final = get_iratio_idqp_isra_24((int32_t *)((char *)arg6 + 0xa0), v0_final, 100, 0, 0, (int32_t)(div_res_final >> 32));
        }
        
        int32_t t3_final = *(int32_t *)((char *)arg6 + 0x34) + v0_final;
        int32_t s6_final = (int8_t)t3_final;
        
        int32_t t2_final = *(int32_t *)((char *)arg6 + 0x2c);
        int32_t t6_final = *(int32_t *)((char *)arg6 + 0x30);
        int32_t t9_final = v0_final + t2_final;
        
        int32_t t3_res = 0;
        if (t6_final < t9_final) {
             int32_t a2_check = *(int32_t *)((char *)arg6 + 0x44);
             if (a2_check != 0) {
                 v0_final = get_iratio_idqp_isra_24((int32_t *)((char *)arg6 + 0xa0), v0_final, *(int32_t *)((char *)arg6 + 0x64), 0, 0, (int32_t)(div_res_final >> 32));
                 int32_t t0_check = *(int32_t *)((char *)arg6 + 0x2c);
                 int32_t t8_check = *(int32_t *)((char *)arg6 + 0x30);
                 v0_final = v0_final + t0_check;
                 if (t8_check < v0_final) {
                     // continue
                 } else {
                     int32_t t3_check = *(int32_t *)((char *)arg6 + 0x6c);
                     int32_t s6_check = *(int32_t *)((char *)arg6 + 0x34);
                     int32_t v1_check = t8_check - s6_check;
                     t3_res = (int8_t)v1_check;
                     s6_final = t8_check;
                 }
             } else {
                 int32_t a2_val2 = *(int32_t *)((char *)arg6 + 0x20);
                 v0_final = get_iratio_idqp_isra_24((int32_t *)((char *)arg6 + 0xa0), v0_final, *(int32_t *)((char *)arg6 + 0x64), 0, 0, (int32_t)(div_res_final >> 32));
                 int32_t t0_check2 = *(int32_t *)((char *)arg6 + 0x2c);
                 int32_t t8_check2 = *(int32_t *)((char *)arg6 + 0x30);
                 v0_final = v0_final + t0_check2;
                 if (t8_check2 < v0_final) {
                     // continue
                 } else {
                     int32_t t3_check2 = *(int32_t *)((char *)arg6 + 0x6c);
                     int32_t s6_check2 = *(int32_t *)((char *)arg6 + 0x34);
                     int32_t v1_check2 = t8_check2 - s6_check2;
                     t3_res = (int8_t)v1_check2;
                     s6_final = t8_check2;
                 }
             }
        }
        
        int32_t ra_check = *(int32_t *)((char *)arg6 + 0x60);
        int32_t a3_check = t0_val7;
        if (ra_check == 0) {
             int32_t t2_check = *(char *)((char *)arg6 + 0x1c);
             int32_t t6_check = t2_check < 15;
             if (t6_check == 0) {
                 int32_t t1_check = *(int32_t *)((char *)arg6 + 0x2c);
                 int32_t t9_check = t3_res + t1_check;
                 int32_t s2_check = t9_check < 27;
                 if (s2_check != 0) {
                     int32_t a1_check = *(int32_t *)((char *)arg6 + 0x44);
                     if (a1_check != 0) {
                         // goto 198a9c
                     } else {
                         a3_check = t0_val7;
                     }
                 } else {
                     int32_t a1_check2 = *(int32_t *)((char *)arg6 + 0x44);
                     if (a1_check2 != 0) {
                         // goto 198a9c
                     } else {
                         a3_check = t0_val7;
                     }
                 }
             } else {
                 int32_t t3_check3 = a3_check < s6_final;
                 if (t3_check3 != 0) {
                     // goto 198a08
                 } else {
                     int32_t ra_check2 = *(int32_t *)((char *)arg6 + 0x48);
                     int32_t t6_check2 = ra_check2 < 27;
                     if (t6_check2 == 0) {
                         // goto 198b68
                     } else {
                         s6_final = a3_check;
                     }
                 }
             }
        } else {
             int32_t t3_check4 = a3_check < s6_final;
             if (t3_check4 != 0) {
                 // goto 198a08
             } else {
                 int32_t ra_check3 = *(int32_t *)((char *)arg6 + 0x48);
                 int32_t t6_check3 = ra_check3 < 27;
                 if (t6_check3 == 0) {
                     // goto 198b68
                 } else {
                     s6_final = a3_check;
                 }
             }
        }

        int32_t t9_hist4 = 0;
        int32_t s8_hist2 = 0;
        if (s7_val3 == 0) {
             int32_t a1_check3 = 100;
             int32_t s2_check3 = *(int32_t *)((char *)arg6 + 0x20);
             int32_t a3_check4 = *(int32_t *)((char *)arg6 + 0x38);
             int32_t a2_check3 = 0;
             if (a3_check4 == 0) {
                 // goto 198a3c
             } else {
                 a1_check3 = s2_check3 + 10;
                 int32_t (*get_hist)(void*, int, int, int, int) = (int32_t (*)(void*, int, int, int, int))((char*)arg10 - 0x7f54);
                 int32_t v0_hist = get_hist(arg6, a1_check3, a2_check3, s6_final, *(int32_t *)((char *)arg6 + 0x3c));
                 int32_t a1_hist = *(int32_t *)((char *)arg6 + 0x30);
                 int32_t t4_hist = a1_hist < v0_hist;
                 if (t4_hist == 0) {
                     // goto 198638
                 } else {
                     int32_t t9_hist = v0_hist;
                     int32_t t0_hist = *(int32_t *)((char *)arg6 + 0x44);
                     if (t0_hist != 0) {
                         // goto 19863c
                     } else {
                         int32_t ra_hist = *(int32_t *)((char *)arg5 + 0);
                         if (s7_val3 == 0) {
                             // goto 198b5c
                         } else {
                             int32_t a1_hist2 = 100;
                             int32_t s7_hist = *(int32_t *)((char *)arg6 + 0x20);
                             int32_t v0_hist2 = *(int32_t *)((char *)arg6 + 0x38);
                             int32_t a2_hist2 = 0;
                             if (v0_hist2 == 0) {
                                 // goto 198b5c
                             } else {
                                 a1_hist2 = s7_hist + 10;
                                 int32_t s8_hist = *(int32_t *)((char *)arg9 + 8);
                                 int32_t v0_hist3 = get_hist(arg6, a1_hist2, a2_hist2, s6_final, s8_hist);
                                 int32_t s6_hist = *(int32_t *)((char *)arg6 + 0x30);
                                 int32_t a0_hist = s6_hist < v0_hist3;
                                 if (a0_hist == 0) {
                                     // goto 198cf8
                                 } else {
                                     int32_t v1_hist = *(int32_t *)((char *)arg6 + 0x28);
                                     int32_t t3_hist = v0_hist3 < v1_hist;
                                     if (t3_hist != 0) {
                                         v1_hist = v0_hist3;
                                     }
                                     int32_t t9_hist2 = (int8_t)v1_hist;
                                 }
                             }
                         }
                     }
                 }
             }
        } else {
             int32_t a1_check4 = 100;
             int32_t s2_check4 = *(int32_t *)((char *)arg6 + 0x20);
             int32_t a3_check5 = *(int32_t *)((char *)arg6 + 0x38);
             int32_t a2_check4 = 0;
             if (a3_check5 == 0) {
                 // goto 198a3c
             } else {
                 a1_check4 = s2_check4 + 10;
                 int32_t (*get_hist2)(void*, int, int, int, int) = (int32_t (*)(void*, int, int, int, int))((char*)arg10 - 0x7f54);
                 int32_t v0_hist4 = get_hist2(arg6, a1_check4, a2_check4, s6_final, *(int32_t *)((char *)arg6 + 0x3c));
                 int32_t a1_hist3 = *(int32_t *)((char *)arg6 + 0x30);
                 int32_t t4_hist2 = a1_hist3 < v0_hist4;
                 if (t4_hist2 == 0) {
                     // goto 198638
                 } else {
                     int32_t t9_hist3 = v0_hist4;
                     int32_t t0_hist2 = *(int32_t *)((char *)arg6 + 0x44);
                     if (t0_hist2 != 0) {
                         // goto 19863c
                     } else {
                         int32_t ra_hist2 = *(int32_t *)((char *)arg5 + 0);
                         if (s7_val3 == 0) {
                             // goto 198b5c
                         } else {
                             int32_t a1_hist4 = 100;
                             int32_t s7_hist2 = *(int32_t *)((char *)arg6 + 0x20);
                             int32_t v0_hist5 = *(int32_t *)((char *)arg6 + 0x38);
                             int32_t a2_hist3 = 0;
                             if (v0_hist5 == 0) {
                                 // goto 198b5c
                             } else {
                                 a1_hist4 = s7_hist2 + 10;
                                 int32_t s8_hist2 = *(int32_t *)((char *)arg9 + 8);
                                 int32_t v0_hist6 = get_hist2(arg6, a1_hist4, a2_hist3, s6_final, s8_hist2);
                                 int32_t s6_hist2 = *(int32_t *)((char *)arg6 + 0x30);
                                 int32_t a0_hist2 = s6_hist2 < v0_hist6;
                                 if (a0_hist2 == 0) {
                                     // goto 198cf8
                                 } else {
                                     int32_t v1_hist2 = *(int32_t *)((char *)arg6 + 0x28);
                                     int32_t t3_hist2 = v0_hist6 < v1_hist2;
                                     if (t3_hist2 != 0) {
                                         v1_hist2 = v0_hist6;
                                     }
                                     int32_t t9_hist4 = (int8_t)v1_hist2;
                                 }
                             }
                         }
                     }
                 }
             }
        }
        
        int32_t ra_final = *(int32_t *)((char *)arg5 + 0);
        int32_t t2_final2 = *(int32_t *)((char *)ra_final + 12);
        int32_t t6_final2 = t2_final2 < 30;
        int32_t a1_final = *(int32_t *)((char *)arg6 + 0x20);
        if (t6_final2 != 0) {
            // goto 198674
        } else {
            int32_t t1_final2 = *(int32_t *)((char *)arg6 + 0x24);
            int32_t a2_final2 = t2_final2 - 30;
            int32_t t5_final2 = a2_final2 >> 1;
            int32_t a3_final2 = t1_final2 * t2_final2;
            int32_t t7_final2 = t5_final2 + 30;
            int32_t s2_final2 = a3_final2 / t7_final2;
            a1_final = s2_final2;
        }
        
        int32_t t4_final2 = a1_final < 20;
        if (t4_final2 != 0) {
            // goto 1986a4
        } else {
            int32_t t0_final2 = *(char *)((char *)arg2 + 0x18);
            int32_t s7_final2 = t0_final2 < 6;
            if (s7_final2 == 0) {
                // goto 1986a0
            } else {
                int32_t v0_final2 = s6_final & 255;
                int32_t t8_final = v0_final2 < 33;
                if (t8_final == 0) {
                    // goto 198c54
                } else {
                    s6_final = t9_hist4 < 33;
                }
            }
        }
        
        int32_t v1_final2 = *(int32_t *)((char *)arg6 + 0x68);
        if (s8_hist2 != 0) {
            // goto 198c00
        } else {
            int32_t s6_final3 = *(char *)((char *)arg6 + 0xdc);
            int32_t t3_final2 = *(int32_t *)((char *)arg2 + 0x28);
            int32_t a0_final2 = v1_final2 < s6_final3;
            int32_t ra_final2 = v1_final2 - s6_final;
            int32_t t2_final3 = t3_final2 < ra_final2;
            int32_t t1_final3 = *(int32_t *)((char *)arg6 + 0x58);
            if (t2_final3 == 0) {
                // goto 198b5c
            } else {
                int32_t t6_final3 = v1_final2 - t3_final2;
                int32_t s0_final2 = (int8_t)t6_final3;
            }
        }
        
        return 0;
    }
}
