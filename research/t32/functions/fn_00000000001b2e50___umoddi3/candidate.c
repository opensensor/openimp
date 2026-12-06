uint64_t __umoddi3(uint64_t u, uint64_t v) {
    uint32_t u_lo = (uint32_t)u;
    uint32_t u_hi = (uint32_t)(u >> 32);
    uint32_t v_lo = (uint32_t)v;
    uint32_t v_hi = (uint32_t)(v >> 32);
    uint32_t t5 = v_lo;
    uint32_t t0 = u_lo;
    uint32_t t1 = u_hi;
    uint32_t t6;
    uint32_t v0, v1;

    if (v_hi != 0) {
        if (u_hi < v_hi) {
            t6 = __builtin_clz(v_hi);
            v0 = u_lo;
            v1 = u_hi;
            return ((uint64_t)v1 << 32) | v0;
        }
        if (t6 != 0) {
            uint32_t t1_9 = 32 - t6;
            uint32_t t3_2 = v_lo >> (t1_9 & 0x1f);
            uint32_t a3_15 = v_hi << (t6 & 0x1f);
            uint32_t t9_1 = t3_2 | a3_15;
            uint32_t t7_2 = t9_1 >> 16;
            uint32_t t0_1 = v_lo << (t6 & 0x1f);
            uint32_t a2_11 = u_hi >> (t1_9 & 0x1f);
            uint32_t lo_14 = a2_11 / t7_2;
            uint32_t hi_14 = a2_11 % t7_2;
            uint32_t t3_3 = u_lo >> (t1_9 & 0x1f);
            uint32_t v0_17 = u_lo << (t6 & 0x1f);
            uint32_t t2_5 = t9_1 & 0xffff;
            uint32_t a3_16 = u_hi << (t6 & 0x1f);
            uint32_t t3_4 = t3_3 | a3_16;
            uint32_t t5_1 = t3_4 >> 16;
            uint32_t t4_7 = t5_1 | (hi_14 << 16);
            uint32_t v1_17 = t2_5 * lo_14;
            uint32_t t8_1 = lo_14;
            uint32_t t4_8;
            if (t4_7 >= v1_17) {
                t4_8 = t4_7 - v1_17;
            } else {
                t4_7 += t9_1;
                t8_1 = lo_14 - 1;
                if (t4_7 < t9_1) {
                    t4_8 = t4_7 - v1_17;
                } else if (t4_7 >= v1_17) {
                    t4_8 = t4_7 - v1_17;
                } else {
                    t8_1 = lo_14 - 2;
                    t4_8 = t4_7 + t9_1 - v1_17;
                }
            }
            uint32_t lo_16 = t4_8 / t7_2;
            uint32_t hi_16 = t4_8 % t7_2;
            uint32_t t3_5 = t3_4 & 0xffff;
            uint32_t t5_2 = t2_5 * lo_16;
            uint32_t t2_7 = t3_5 | (hi_16 << 16);
            uint32_t a3_17 = lo_16;
            uint32_t t4_9;
            if (t2_7 >= t5_2) {
                t4_9 = t8_1 << 16;
            } else {
                t2_7 += t9_1;
                a3_17 = lo_16 - 1;
                if (t2_7 < t9_1) {
                    t4_9 = t8_1 << 16;
                } else {
                    t4_9 = t8_1 << 16;
                    if (t2_7 < t5_2) {
                        a3_17 = lo_16 - 2;
                        t2_7 += t9_1;
                        t4_9 = t8_1 << 16;
                    }
                }
            }
            uint32_t t4_9_or_a3_17 = t4_9 | a3_17;
            uint64_t mulu_res = (uint64_t)t4_9_or_a3_17 * t0_1;
            uint32_t lo_18 = (uint32_t)mulu_res;
            uint32_t hi_18 = (uint32_t)(mulu_res >> 32);
            uint32_t t2_8 = t2_7 - t5_2;
            uint32_t t3_6 = hi_18;
            uint32_t a2_13;
            if (t2_8 < hi_18) {
                uint32_t a2_12 = lo_18 - t0_1;
                t3_6 = hi_18 - t9_1 - (lo_18 < a2_12 ? 1 : 0);
                a2_13 = v0_17 - a2_12;
            } else if (t2_8 != hi_18) {
                a2_13 = v0_17 - lo_18;
            } else {
                t3_6 = t2_8;
                if (v0_17 < lo_18) {
                    uint32_t a2_12 = lo_18 - t0_1;
                    t3_6 = hi_18 - t9_1 - (lo_18 < a2_12 ? 1 : 0);
                    a2_13 = v0_17 - a2_12;
                } else {
                    a2_13 = v0_17 - lo_18;
                }
            }
            uint32_t t2_10 = t2_8 - t3_6 - (v0_17 < a2_13 ? 1 : 0);
            v0 = t2_10 << ((32 - t6) & 0x1f) | a2_13 >> (t6 & 0x1f);
            v1 = t2_10 >> (t6 & 0x1f);
        } else {
            if (v_hi < u_hi) {
                uint32_t a2_10 = u_lo - v_lo;
                t1 = u_hi - v_hi - (u_lo < a2_10 ? 1 : 0);
                t0 = a2_10;
            } else {
                uint32_t a2_10 = u_lo - v_lo;
                if (u_lo >= v_lo) {
                    t1 = u_hi - v_hi - (u_lo < a2_10 ? 1 : 0);
                    t0 = a2_10;
                }
            }
            v0 = t0;
            v1 = t1;
        }
        return ((uint64_t)v1 << 32) | v0;
    }

    if (u_hi < v_lo) {
        uint32_t t2_1 = t5 >> 16;
        if (t6 != 0) {
            t5 = v_lo << (t6 & 0x1f);
            t1 = u_lo >> ((-t6) & 0x1f) | u_hi << (t6 & 0x1f);
            t0 = u_lo << (t6 & 0x1f);
            t2_1 = t5 >> 16;
        }
        uint32_t lo_1 = t1 / t2_1;
        uint32_t hi_1 = t1 % t2_1;
        uint32_t t3_1 = t5 & 0xffff;
        uint32_t v0_1 = t3_1 * lo_1;
        uint32_t a0_3 = (t0 >> 16) | (hi_1 << 16);
        uint32_t a0_4;
        if (a0_3 >= v0_1) {
            a0_4 = a0_3 - v0_1;
        } else {
            uint32_t a0_5 = a0_3 + t5;
            if (a0_5 < t5) {
                a0_4 = a0_5 - v0_1;
            } else {
                a0_4 = (a0_5 < v0_1 ? 1 : 0) * t5 + a0_5 - v0_1;
            }
        }
        uint32_t lo_2 = a0_4 / t2_1;
        uint32_t hi_2 = a0_4 % t2_1;
        uint32_t a1_4 = (t0 & 0xffff) | (hi_2 << 16);
        uint32_t v1_5 = t3_1 * lo_2;
        uint32_t v1_6;
        if (a1_4 >= v1_5) {
            v1_6 = a1_4 - v1_5;
        } else {
            uint32_t a1_5 = a1_4 + t5;
            if (a1_5 < t5) {
                v1_6 = a1_5 - v1_5;
            } else {
                v1_6 = (a1_5 < v1_5 ? 1 : 0) * t5 + a1_5 - v1_5;
            }
        }
        v0 = v1_6 >> (t6 & 0x1f);
        v1 = 0;
        return ((uint64_t)v1 << 32) | v0;
    }

    if (v_lo != 0) {
        t6 = __builtin_clz(t5);
    } else {
        t6 = __builtin_clz(t5);
        uint32_t v0_tmp = 1;
        uint32_t lo_tmp = v0_tmp / v_lo;
        t5 = lo_tmp;
        t6 = __builtin_clz(t5);
    }

    if (t6 != 0) {
        uint32_t a3_2 = u_hi - t5;
        uint32_t a2 = 32 - t6;
        t5 <<= (t6 & 0x1f);
        uint32_t t7_1 = u_hi >> (a2 & 0x1f);
        uint32_t v0_5 = t5 >> 16;
        uint32_t lo_3 = t7_1 / v0_5;
        uint32_t hi_3 = t7_1 % v0_5;
        uint32_t a2_2 = u_lo >> (a2 & 0x1f);
        t0 = u_lo << (t6 & 0x1f);
        uint32_t a0_8 = t5 & 0xffff;
        uint32_t a3_3 = u_hi << (t6 & 0x1f);
        uint32_t t4_3 = a2_2 | a3_3;
        uint32_t t2_2 = t4_3 >> 16;
        uint32_t v1_7 = a0_8 * lo_3;
        uint32_t t1_3 = t2_2 | (hi_3 << 16);
        uint32_t t1_4;
        if (t1_3 >= v1_7) {
            t1_4 = t1_3 - v1_7;
        } else {
            uint32_t t1_5 = t1_3 + t5;
            if (t1_5 < t5) {
                t1_4 = t1_5 - v1_7;
            } else {
                t1_4 = (t1_5 < v1_7 ? 1 : 0) * t5 + t1_5 - v1_7;
            }
        }
        uint32_t lo_4 = t1_4 / v0_5;
        uint32_t hi_4 = t1_4 % v0_5;
        uint32_t t4_4 = t4_3 & 0xffff;
        uint32_t v1_8 = a0_8 * lo_4;
        uint32_t a3_6 = t4_4 | (hi_4 << 16);
        if (a3_6 >= v1_8) {
            a3_2 = a3_6 - v1_8;
        } else {
            uint32_t a3_7 = a3_6 + t5;
            if (a3_7 < t5) {
                a3_2 = a3_7 - v1_8;
            } else {
                a3_2 = (a3_7 < v1_8 ? 1 : 0) * t5 + a3_7 - v1_8;
            }
        }
        uint32_t a2_8 = t5 >> 16;
        uint32_t t2_3 = t5 & 0xffff;
        uint32_t a3_10 = (t0 >> 16) | ((a3_2 % a2_8) << 16);
        uint32_t v0_10 = t2_3 * (a3_2 / a2_8);
        uint32_t a3_11;
        if (a3_10 >= v0_10) {
            a3_11 = a3_10 - v0_10;
        } else {
            uint32_t a3_12 = a3_10 + t5;
            if (a3_12 < t5) {
                a3_11 = a3_12 - v0_10;
            } else {
                a3_11 = (a3_12 < v0_10 ? 1 : 0) * t5 + a3_12 - v0_10;
            }
        }
        uint32_t v1_14 = (t0 & 0xffff) | ((a3_11 % a2_8) << 16);
        uint32_t v0_12 = t2_3 * (a3_11 / a2_8);
        uint32_t v1_6;
        if (v1_14 >= v0_12) {
            v1_6 = v1_14 - v0_12;
        } else {
            uint32_t v1_15 = v1_14 + t5;
            if (v1_15 < t5) {
                v1_6 = v1_15 - v0_12;
            } else {
                v1_6 = (v1_15 < v0_12 ? 1 : 0) * t5 + v1_15 - v0_12;
            }
        }
        v0 = v1_6 >> (t6 & 0x1f);
        v1 = 0;
    }
    return ((uint64_t)v1 << 32) | v0;
}
