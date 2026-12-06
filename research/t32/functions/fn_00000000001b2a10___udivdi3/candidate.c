uint64_t __udivdi3(uint64_t n, uint64_t d) {
    int32_t a2_1 = 0;
    int32_t lo_15 = 0;
    uint32_t n_lo = (uint32_t)n;
    uint32_t n_hi = (uint32_t)(n >> 32);
    uint32_t d_lo = (uint32_t)d;
    uint32_t d_hi = (uint32_t)(d >> 32);
    uint32_t t1 = d_lo;
    uint32_t t2 = n_lo;
    uint32_t v1 = n_hi;
    uint32_t v0;
    uint32_t v1_4;
    uint32_t v0_9;
    uint32_t t0;
    uint32_t t3;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t lo;
    uint32_t hi;
    uint32_t temp0;
    uint32_t temp0_1;
    uint32_t temp0_2;
    uint32_t temp0_3;
    uint32_t v0_2;
    uint32_t v0_5;
    uint32_t v0_6;
    uint32_t v0_8;
    uint32_t v0_9_2;
    uint32_t v0_10;
    uint32_t v0_13;
    uint32_t v0_16;
    uint32_t v0_17;
    uint32_t v0_19;
    uint32_t v0_22;
    uint32_t v0_23;
    uint32_t v0_24;
    uint32_t v0_26;
    uint32_t v1_2;
    uint32_t v1_11;
    uint32_t v1_12;
    uint32_t v1_13;
    uint32_t v1_14;
    uint32_t t0_5;
    uint32_t t0_10;
    uint32_t t0_11;
    uint32_t t0_13;
    uint32_t t0_14;
    uint32_t t0_15;
    uint32_t t1_1;
    uint32_t t1_2;
    uint32_t t1_3;
    uint32_t t1_4;
    uint32_t t1_5;
    uint32_t t2_1;
    uint32_t t2_2;
    uint32_t t2_3;
    uint32_t t3_1;
    uint32_t t3_2;
    uint32_t t3_3;
    uint32_t t3_4;
    uint32_t t4_1;
    uint32_t t5;
    uint32_t a0_1;
    uint32_t a0_5;
    uint32_t a0_6;
    uint32_t a1_2;
    uint32_t a1_3;
    uint32_t a1_5;
    uint32_t a1_7;
    uint32_t a1_8;
    uint32_t a1_9;
    uint32_t a1_12;
    uint32_t a1_13;
    uint32_t a1_15;
    uint32_t a1_16;
    uint32_t a2_4;
    uint32_t a2_5;
    uint32_t a2_7;
    uint32_t a3_5;
    uint32_t a3_7;
    uint32_t a3_8;
    uint32_t lo_1;
    uint32_t lo_3;
    uint32_t lo_5;
    uint32_t lo_6;
    uint32_t lo_8;
    uint32_t lo_10;
    uint32_t lo_12;
    uint32_t lo_14;
    uint32_t lo_16;
    uint32_t lo_18;
    uint32_t hi_18;
    uint32_t mask = 0xffff;

    if (d_hi != 0) {
        if (n_hi < d_hi) {
            v1_4 = 0;
            v0_9 = 0;
            goto return_result;
        }
        
        temp0_3 = 0;
        while ((d_hi << temp0_3 & 0x80000000) == 0) {
            temp0_3++;
        }
        t3 = temp0_3;

        if (t3 == 0) {
            if (d_hi < n_hi) {
                v1_4 = 0;
                v0_9 = 1;
                goto return_result;
            } else {
                v1_4 = 0;
                v0_9 = (n_lo < d_lo ? 1 : 0) ^ 1;
                goto return_result;
            }
        }

        t0 = 32 - t3;
        v0_22 = d_lo >> (t0 & 0x1f);
        a3_7 = d_hi << (t3 & 0x1f);
        a3_8 = v0_22 | a3_7;
        t2_3 = a3_8 >> 16;
        v0_23 = n_hi >> (t0 & 0x1f);
        
        lo_14 = v0_23 / t2_3;
        hi = v0_23 % t2_3;
        
        a1_12 = n_hi << (t3 & 0x1f);
        t0_14 = n_lo >> (t0 & 0x1f);
        t0_15 = t0_14 | a1_12;
        a1_13 = a3_8 & mask;
        v1_12 = t0_15 >> 16;
        a2_7 = d_lo << (t3 & 0x1f);
        t4_1 = lo_14;
        t1_1 = hi;
        t1_2 = t1_1 << 16;
        t1_3 = v1_12 | t1_2;
        
        lo_18 = v0_23 / t2_3;
        hi = v0_23 % t2_3;
        
        v0_24 = a1_13 * lo_14;
        v1_13 = lo_14;
        
        if (t1_3 >= v0_24) {
            t1_4 = t1_3 - v0_24;
        } else {
            t1_3 += a3_8;
            v1_13 = lo_14 - 1;
            if (t1_3 < a3_8) {
                t1_4 = t1_3 - v0_24;
            } else if (t1_3 >= v0_24) {
                t1_4 = t1_3 - v0_24;
            } else {
                v1_13 = lo_14 - 2;
                t1_4 = t1_3 + a3_8 - v0_24;
            }
        }
        
        lo_16 = t1_4 / t2_3;
        hi = t1_4 % t2_3;
        
        t0_15 = t0_15 & mask;
        hi = hi << 16;
        a1_15 = t0_15 | hi;
        t1_5 = a1_13 * lo_16;
        v0_26 = lo_16;
        
        if (a1_15 >= t1_5) {
            v1_14 = v1_13 << 16;
        } else {
            a1_15 += a3_8;
            v0_26 = lo_16 - 1;
            if (a1_15 < a3_8) {
                v1_14 = v1_13 << 16;
            } else if (a1_15 >= t1_5) {
                v1_14 = v1_13 << 16;
            } else {
                v0_26 = lo_16 - 2;
                a1_15 += a3_8;
                v1_14 = v1_13 << 16;
            }
        }
        
        v0_9 = v1_14 | v0_26;
        
        uint64_t prod = (uint64_t)v0_9 * (uint64_t)(d_lo << (t3 & 0x1f));
        hi_18 = (uint32_t)(prod >> 32);
        lo_18 = (uint32_t)prod;
        
        a1_16 = a1_15 - t1_5;
        
        if (a1_16 < hi_18) {
            v0_9 -= 1;
            v1_4 = 0;
        } else {
            v1_4 = 0;
            if (a1_16 == hi_18 && (n_lo << (t3 & 0x1f)) < lo_18) {
                v0_9 -= 1;
                v1_4 = 0;
            }
        }
        goto return_result;
    }

    if (n_hi < d_lo) {
        temp0 = 0;
        while ((d_lo << temp0 & 0x80000000) == 0) {
            temp0++;
        }
        t0 = temp0;

        if (t0 == 0) {
            a0_1 = t1 >> 16;
        } else {
            t1 = d_lo << (t0 & 0x1f);
            v1 = n_lo >> ((-t0) & 0x1f) | n_hi << (t0 & 0x1f);
            t2 = n_lo << (t0 & 0x1f);
            a0_1 = t1 >> 16;
        }
        
        lo_1 = v1 / a0_1;
        hi = v1 % a0_1;
        
        a1_2 = t1 & mask;
        
        v0_5 = t2 >> 16 | hi << 16;
        a2_7 = a1_2 * lo_1;
        v1_2 = lo_1;
        
        if (v0_5 >= a2_7) {
            v0_6 = v0_5 - a2_7;
        } else {
            v0_5 += t1;
            v1_2 = lo_1 - 1;
            if (v0_5 < t1) {
                v0_6 = v0_5 - a2_7;
            } else if (v0_5 >= a2_7) {
                v0_6 = v0_5 - a2_7;
            } else {
                v1_2 = lo_1 - 2;
                v0_6 = v0_5 + t1 - a2_7;
            }
        }
        
        lo_3 = v0_6 / a0_1;
        hi = v0_6 % a0_1;
        
        t2_1 = (t2 & mask) | hi << 16;
        a1_3 = a1_2 * lo_3;
        v0_8 = lo_3;
        
        if (t2_1 < a1_3) {
            t2_2 = t1 + t2_1;
            v0_8 = lo_3 - 1;
            if (t2_2 >= t1 && t2_2 < a1_3) {
                v0_8 = lo_3 - 2;
            }
        }
        
        v0_9 = v1_2 << 16 | v0_8;
        v1_4 = 0;
        goto return_result;
    }

    if (d_lo != 0) {
        temp0_1 = 0;
        while ((t1 << temp0_1 & 0x80000000) == 0) {
            temp0_1++;
        }
        a2 = temp0_1;
    } else {
        lo_5 = 1 / d_lo;
        temp0_2 = 0;
        while ((lo_5 << temp0_2 & 0x80000000) == 0) {
            temp0_2++;
        }
        a2 = temp0_2;
        t1 = lo_5;
    }

    if (a2 != 0) {
        t1 <<= a2 & 0x1f;
        t3 = n_hi >> ((32 - a2) & 0x1f);
        t2 = n_lo << (a2 & 0x1f);
        a2_4 = t1 >> 16;
        lo_6 = t3 / a2_4;
        hi = t3 % a2_4;

        t0_5 = n_lo >> ((32 - a2) & 0x1f) | n_hi << (a2 & 0x1f);
        a1_7 = t1 & mask;
        a0_5 = t0_5 >> 16 | hi << 16;
        v0_10 = a1_7 * lo_6;
        t3_1 = lo_6;

        if (a0_5 >= v0_10) {
            a0_6 = a0_5 - v0_10;
        } else {
            a0_5 += t1;
            t3_1 = lo_6 - 1;
            if (a0_5 < t1) {
                a0_6 = a0_5 - v0_10;
            } else if (a0_5 >= v0_10) {
                a0_6 = a0_5 - v0_10;
            } else {
                t3_1 = lo_6 - 2;
                a0_6 = a0_5 + t1 - v0_10;
            }
        }

        lo_8 = a0_6 / a2_4;
        hi = a0_6 % a2_4;
        v0_13 = (t0_5 & mask) | hi << 16;
        a1_8 = a1_7 * lo_8;
        v1_11 = lo_8;

        if (v0_13 >= a1_8) {
            t3_2 = t3_1 << 16;
        } else {
            v0_13 += t1;
            v1_11 = lo_8 - 1;
            if (v0_13 < t1) {
                t3_2 = t3_1 << 16;
            } else if (v0_13 >= a1_8) {
                t3_2 = t3_1 << 16;
            } else {
                v1_11 = lo_8 - 2;
                v0_13 += t1;
                t3_2 = t3_1 << 16;
            }
        }

        a1_5 = v0_13 - a1_8;
        v1_4 = t3_2 | v1_11;
    } else {
        a1_5 = n_hi - t1;
        v1_4 = 1;
    }

    a2_5 = t1 >> 16;
    lo_10 = a1_5 / a2_5;
    hi = a1_5 % a2_5;
    t3_3 = t1 & mask;
    v0_16 = t2 >> 16 | hi << 16;
    a3_5 = t3_3 * lo_10;
    a1_9 = lo_10;

    if (v0_16 >= a3_5) {
        v0_17 = v0_16 - a3_5;
    } else {
        v0_16 += t1;
        a1_9 = lo_10 - 1;
        if (v0_16 < t1) {
            v0_17 = v0_16 - a3_5;
        } else if (v0_16 >= a3_5) {
            v0_17 = v0_16 - a3_5;
        } else {
            a1_9 = lo_10 - 2;
            v0_17 = v0_16 + t1 - a3_5;
        }
    }

    lo_12 = v0_17 / a2_5;
    hi = v0_17 % a2_5;
    t0_10 = (t2 & mask) | hi << 16;
    t3_4 = t3_3 * lo_12;
    v0_19 = lo_12;

    if (t0_10 < t3_4) {
        t0_11 = t1 + t0_10;
        v0_19 = lo_12 - 1;
        if (t0_11 >= t1 && t0_11 < t3_4) {
            v0_19 = lo_12 - 2;
        }
    }

    v0_9 = a1_9 << 16 | v0_19;

return_result:
    return ((uint64_t)v1_4 << 32) | v0_9;
}
