uint64_t __moddi3(uint64_t u, uint64_t v) {
    uint32_t u_lo = (uint32_t)u;
    uint32_t u_hi = (uint32_t)(u >> 32);
    uint32_t v_lo = (uint32_t)v;
    uint32_t v_hi = (uint32_t)(v >> 32);
    uint32_t t8 = v_lo;
    uint32_t t6 = v_hi;
    uint32_t t5 = 0;
    uint32_t t3;
    uint32_t entry_t7 = 0;
    uint32_t v0_16;
    uint32_t v1_12;

    if ((int32_t)u_hi < 0) {
        uint32_t v0 = -u_lo;
        uint32_t borrow = (0 < v0) ? 1 : 0;
        u_lo = v0;
        u_hi = -u_hi - borrow;
        t5 = 0xffffffff;
    }

    if ((int32_t)v_hi < 0) {
        uint32_t neg_v_lo = -v_lo;
        uint32_t borrow_v = (0 < neg_v_lo) ? 1 : 0;
        t8 = neg_v_lo;
        t6 = -v_hi - borrow_v;
        t3 = t8;
        entry_t7 = borrow_v;
    } else {
        t3 = t8;
    }

    uint32_t t0_2 = u_lo;
    uint32_t t1 = u_hi;

    if (t6 != 0) {
        uint32_t sltu_v0 = (u_hi < t6) ? 1 : 0;
        uint32_t clz_t7 = 0;
        while (((t6 << clz_t7) & 0x80000000) == 0) {
            clz_t7++;
        }

        if (sltu_v0 == 0) {
            v0_16 = u_lo;
            v1_12 = u_hi;
        } else {
            if (entry_t7 != 0) {
                uint32_t t1_shift = 32 - clz_t7;
                uint32_t a3 = (t8 >> t1_shift) | (t6 << clz_t7);
                uint32_t t6_new = a3;
                uint32_t t0 = u_hi >> t1_shift;
                uint32_t t9 = t6_new >> 16;
                uint32_t lo_14 = t0 / t9;
                uint32_t a3_low = t6_new & 0xffff;
                uint32_t a2_shift = u_hi << clz_t7;
                uint32_t t2 = (u_lo >> t1_shift) | a2_shift;
                uint32_t v0_19 = u_lo << clz_t7;
                uint32_t s0_1 = t8 << clz_t7;
                uint32_t hi_14 = t0 % t9;
                uint32_t t3_3 = (t2 >> 16) | (hi_14 << 16);
                uint32_t v1_20 = a3_low * lo_14;
                uint32_t a0_16 = lo_14;
                uint32_t t3_4;

                if (t3_3 >= v1_20) {
                    t3_4 = t3_3 - v1_20;
                } else {
                    uint32_t t3_temp = t3_3 + t6_new;
                    a0_16 = lo_14 - 1;
                    if (t3_temp < t6_new) {
                        t3_4 = t3_temp - v1_20;
                    } else if (t3_temp >= v1_20) {
                        t3_4 = t3_temp - v1_20;
                    } else {
                        a0_16 = lo_14 - 2;
                        t3_4 = t3_temp + t6_new - v1_20;
                    }
                }

                uint32_t lo_16 = t3_4 / t9;
                uint32_t hi_16 = t3_4 % t9;
                uint32_t t4_5 = a3_low * lo_16;
                uint32_t t2_low = t2 & 0xffff;
                uint32_t a3_15 = t2_low | (hi_16 << 16);
                uint32_t a2_22 = lo_16;
                uint32_t t2_5;

                if (a3_15 >= t4_5) {
                    t2_5 = a0_16 << 16;
                } else {
                    uint32_t a3_temp = a3_15 + t6_new;
                    a2_22 = lo_16 - 1;
                    if (a3_temp < t6_new) {
                        t2_5 = a0_16 << 16;
                    } else {
                        t2_5 = a0_16 << 16;
                        if (a3_temp < t4_5) {
                            a2_22 = lo_16 - 2;
                            a3_temp += t6_new;
                            t2_5 = a0_16 << 16;
                        }
                    }
                }

                uint64_t mul_res = (uint64_t)(t2_5 | a2_22) * (uint64_t)s0_1;
                uint32_t lo_18 = (uint32_t)mul_res;
                uint32_t hi_18 = (uint32_t)(mul_res >> 32);
                uint32_t a3_16 = a3_15 - t4_5;
                uint32_t a2_24 = hi_18;
                uint32_t t8_4;

                if (a3_16 < hi_18) {
                    uint32_t t8_3 = lo_18 - s0_1;
                    uint32_t borrow = (lo_18 < t8_3) ? 1 : 0;
                    a2_24 = hi_18 - t6_new - borrow;
                    t8_4 = v0_19 - t8_3;
                } else if (a3_16 != hi_18) {
                    t8_4 = v0_19 - lo_18;
                } else {
                    a2_24 = a3_16;
                    if (v0_19 < lo_18) {
                        uint32_t t8_3 = lo_18 - s0_1;
                        uint32_t borrow = (lo_18 < t8_3) ? 1 : 0;
                        a2_24 = hi_18 - t6_new - borrow;
                        t8_4 = v0_19 - t8_3;
                    } else {
                        t8_4 = v0_19 - lo_18;
                    }
                }

                uint32_t borrow_final = (v0_19 < t8_4) ? 1 : 0;
                uint32_t a3_18 = a3_16 - a2_24 - borrow_final;
                v0_16 = (a3_18 << (32 - clz_t7)) | (t8_4 >> clz_t7);
                v1_12 = a3_18 >> clz_t7;
            } else {
                uint32_t t8_2;
                if (t6 < u_hi) {
                    t8_2 = u_lo - t8;
                    uint32_t borrow = (u_lo < t8_2) ? 1 : 0;
                    t1 = u_hi - t6 - borrow;
                    v0_16 = t8_2;
                } else if (u_lo < t8) {
                    v0_16 = t0_2;
                } else {
                    t8_2 = u_lo - t8;
                    uint32_t borrow = (u_lo < t8_2) ? 1 : 0;
                    t1 = u_hi - t6 - borrow;
                    v0_16 = t8_2;
                }
                v1_12 = t1;
            }
        }
    } else {
        uint32_t v1_9;
        if (u_hi >= t8) {
            if (t8 != 0) {
                uint32_t clz_t6 = 0;
                while (((t3 << clz_t6) & 0x80000000) == 0) {
                    clz_t6++;
                }
                uint32_t a2_4 = u_hi - t3;
                if (clz_t6 != 0) {
                    uint32_t t3_shifted = t3 << clz_t6;
                    uint32_t t7 = 32 - clz_t6;
                    uint32_t t8_1 = u_hi >> t7;
                    uint32_t v0_7 = t3_shifted >> 16;
                    uint32_t t0_2_new = u_lo << clz_t6;
                    uint32_t a0_9 = t3_shifted & 0xffff;
                    uint32_t a2_shift = u_hi << clz_t6;
                    uint32_t t4_1 = (u_lo >> t7) | a2_shift;
                    uint32_t t1_shift = t4_1 >> 16;
                    uint32_t lo_1 = t8_1 / v0_7;
                    uint32_t hi_1 = t8_1 % v0_7;
                    uint32_t v1_10 = a0_9 * lo_1;
                    uint32_t a3_5 = t1_shift | (hi_1 << 16);
                    uint32_t a3_6;
                    if (a3_5 >= v1_10) {
                        a3_6 = a3_5 - v1_10;
                    } else {
                        uint32_t a3_7 = a3_5 + t3_shifted;
                        if (a3_7 < t3_shifted) {
                            a3_6 = a3_7 - v1_10;
                        } else {
                            uint32_t mul_a1 = (a3_7 < v1_10) ? 1 : 0;
                            a3_6 = mul_a1 * t3_shifted + a3_7 - v1_10;
                        }
                    }
                    uint32_t lo_2 = a3_6 / v0_7;
                    uint32_t hi_2 = a3_6 % v0_7;
                    uint32_t t4_low = t4_1 & 0xffff;
                    uint32_t a2_9 = t4_low | (hi_2 << 16);
                    uint32_t v1_11 = a0_9 * lo_2;
                    if (a2_9 >= v1_11) {
                        a2_4 = a2_9 - v1_11;
                    } else {
                        uint32_t a2_10 = a2_9 + t3_shifted;
                        if (a2_10 < t3_shifted) {
                            a2_4 = a2_10 - v1_11;
                        } else {
                            uint32_t mul_a2 = (a2_10 < v1_11) ? 1 : 0;
                            a2_4 = mul_a2 * t3_shifted + a2_10 - v1_11;
                        }
                    }
                    t3 = t3_shifted;
                }
                uint32_t t4_3 = t3 >> 16;
                uint32_t t7_3 = t3 & 0xffff;
                uint32_t t0_high = t0_2 >> 16;
                uint32_t lo_3 = a2_4 / t4_3;
                uint32_t hi_3 = a2_4 % t4_3;
                uint32_t a2_13 = t0_high | (hi_3 << 16);
                uint32_t v0_12 = t7_3 * lo_3;
                uint32_t a2_14;
                if (a2_13 >= v0_12) {
                    a2_14 = a2_13 - v0_12;
                } else {
                    uint32_t a2_15 = a2_13 + t3;
                    if (a2_15 < t3) {
                        a2_14 = a2_15 - v0_12;
                    } else {
                        uint32_t mul_a3 = (a2_15 < v0_12) ? 1 : 0;
                        a2_14 = mul_a3 * t3 + a2_15 - v0_12;
                    }
                }
                uint32_t lo_4 = a2_14 / t4_3;
                uint32_t hi_4 = a2_14 % t4_3;
                uint32_t t0_low = t0_2 & 0xffff;
                uint32_t v1_17 = t0_low | (hi_4 << 16);
                uint32_t v0_14 = t7_3 * lo_4;
                if (v1_17 >= v0_14) {
                    v1_9 = v1_17 - v0_14;
                } else {
                    uint32_t v1_18 = v1_17 + t3;
                    if (v1_18 < t3) {
                        v1_9 = v1_18 - v0_14;
                    } else {
                        uint32_t mul_a4 = (v1_18 < v0_14) ? 1 : 0;
                        v1_9 = mul_a4 * t3 + v1_18 - v0_14;
                    }
                }
            } else {
                if (t6 == 0) {
                    t3 = 1 / t6;
                } else {
                    t3 = 1 / t6;
                }
                uint32_t clz_t6 = 0;
                while (((t3 << clz_t6) & 0x80000000) == 0) {
                    clz_t6++;
                }
                uint32_t a2_4 = u_hi - t3;
                if (clz_t6 != 0) {
}
}
}
}
}
